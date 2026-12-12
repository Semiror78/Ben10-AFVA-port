#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b63630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b63644u; sub_08b62988(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b63654u; sub_08b63164(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b63660(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08b636a4; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-12284); ctx.r[31] = 0x08b636a4u; sub_08b341a8(ctx); }
L_08b636a4:;
    { /* nop */ ctx.r[31] = 0x08b636acu; sub_08b63630(ctx); }
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08b63744; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b636c0u; sub_08b63178(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b636d8u; sub_08b62664(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08b636f0u; sub_08b61500(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63700u; sub_08b61668(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b63708u; sub_08b6265c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b63724u; sub_08b61648(ctx); }
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[16] = ctx.r[19] + ctx.r[16];
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[19]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08b63744:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b63764(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b63778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6378cu; sub_08b615f0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b63798u; sub_08b62948(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b637a8u; sub_08b63764(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b637b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b637d8u; sub_08b63778(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b61718(ctx); return; }
}

void sub_08b637f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[16] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08b63830u; sub_08b637b8(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x08b63840u; sub_08b62258(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[17] == 0u); ctx.r[18] = ctx.r[17] + 0u; if (_take) { goto L_08b638d4; } }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b63888; }
L_08b63854:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0)); if (_take) { goto L_08b63880; } }
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[6]); ctx.r[31] = 0x08b63868u; sub_08b62a58(ctx); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); goto L_08b63888; }
L_08b63880:;
    ctx.r[18] = ctx.r[3] + 0u;
    ctx.r[3] = ctx.r[6] + 0u;
L_08b63888:;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[7] = g_mem->read32(ctx.r[22] + uint32_t(0)); if (_take) { goto L_08b63854; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (ctx.r[2] != ctx.r[7]); ctx.r[2] = ctx.r[20] + 0u; if (_take) { goto L_08b638d8; } }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b638b0u; sub_08b62258(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08b638c4u; sub_08b62a58(ctx); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
L_08b638d4:;
    ctx.r[2] = ctx.r[20] + 0u;
L_08b638d8:;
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

void sub_08b63900(PspCpuContext& ctx) {
    { /* nop */ sub_08b637f8(ctx); return; }
}

void sub_08b63908(PspCpuContext& ctx) {
    { /* nop */ sub_08b637b8(ctx); return; }
}

void sub_08b63910(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08b6394cu; sub_08b63908(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6395cu; sub_08b62258(ctx); }
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[19] + 0u; goto L_08b63984; }
L_08b63968:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b63984; }
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[4]);
    { g_mem->write8(ctx.r[18] + uint32_t(8), uint8_t(0u)); goto L_08b639cc; }
L_08b63984:;
    if (ctx.r[4] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08b63968; }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63998u; sub_08b62aa4(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[19]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b639acu; sub_08b62258(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    g_mem->write8(ctx.r[18] + uint32_t(8), uint8_t(ctx.r[2]));
L_08b639cc:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b639f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); goto L_08b63a4c; }
L_08b63a1c:;
    { /* nop */ ctx.r[31] = 0x08b63a24u; sub_08b62950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == 0u) { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b63a4c; }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b63a3cu; sub_08b62950(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); goto L_08b63a80; }
L_08b63a4c:;
    ctx.r[16] = ctx.r[17] + uint32_t(4);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b63a58u; sub_08b63778(ctx); }
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08b63a1c; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63a70u; sub_08b62e7c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
L_08b63a80:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[2] = ctx.r[20] + 0u;
    ctx.r[3] = ctx.r[21] + 0u;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08b63ab0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x08b63ac4u; sub_08b639f4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b63ad8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_08b63b34; }
L_08b63afc:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b63b04u; sub_08b62258(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08b63b14; }
L_08b63b0c:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08b63b14u; sub_08b62a58(ctx); }
L_08b63b14:;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b63b0c; } }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63b2cu; sub_08b62258(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08b63b34:;
    ctx.r[17] = ctx.r[18] + uint32_t(4);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63b40u; sub_08b63778(ctx); }
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_08b63afc; }
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b63b6c(PspCpuContext& ctx) {
    { /* nop */ sub_08b63ad8(ctx); return; }
}

void sub_08b63b74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b63b88u; sub_08b63ad8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08b63b90u; sub_08b625f0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b61368(ctx); return; }
}

void sub_08b63ba4(PspCpuContext& ctx) {
    { /* nop */ sub_08b63b74(ctx); return; }
}

void sub_08b63bac(PspCpuContext& ctx) {
    { /* nop */ sub_08b63ba4(ctx); return; }
}

void sub_08b63bb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b63bc8u; sub_08b62948(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b63bd8u; sub_08b63764(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b63be4(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08b63c28; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-12284); ctx.r[31] = 0x08b63c28u; sub_08b341a8(ctx); }
L_08b63c28:;
    { /* nop */ ctx.r[31] = 0x08b63c30u; sub_08b63bb4(ctx); }
    ctx.r[2] = (ctx.r[2] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08b63cc8; } }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b63c44u; sub_08b63778(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b63c5cu; sub_08b62530(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08b63c74u; sub_08b614d0(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63c84u; sub_08b615e8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b63c8cu; sub_08b62528(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b63ca8u; sub_08b615c8(ctx); }
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[16] = ctx.r[19] + ctx.r[16];
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[19]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08b63cc8:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b63ce8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[20] = ctx.r[4] + 0u; if (_take) { goto L_08b63d5c; } }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = ctx.r[3] + uint32_t(-4); ctx.r[31] = 0x08b63d34u; sub_08b623d4(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    { ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0)); ctx.r[31] = 0x08b63d54u; sub_08b62140(ctx); }
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[16]); goto L_08b63e8c; }
L_08b63d5c:;
    { /* nop */ ctx.r[31] = 0x08b63d64u; sub_08b63000(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x3fff0000u;
    ctx.r[4] = ctx.r[2] | 0xffffu;
    { bool _take = (ctx.r[3] != ctx.r[4]); /* nop */ if (_take) { goto L_08b63d84; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-12268); ctx.r[31] = 0x08b63d84u; sub_08b341a8(ctx); }
L_08b63d84:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[22] = 0u + uint32_t(1); if (_take) { goto L_08b63d98; } }
    ctx.r[22] = ctx.r[3] << 1;
    ctx.r[2] = (ctx.r[22] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[22] = ctx.r[4]; }
L_08b63d98:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b63da4u; sub_08b61768(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[16] = ctx.r[29] + uint32_t(2);
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b63dbcu; sub_08b61208(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b63dd0u; sub_08b62108(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b63ddcu; sub_08b627dc(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b63decu; sub_08b623d4(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b63e00u; sub_08b61208(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(4);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b63e14u; sub_08b62108(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b63e20u; sub_08b627dc(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b63e28u; sub_08b61230(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b63e34u; sub_08b6215c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b63e44u; sub_08b61208(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b63e54u; sub_08b61710(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b63e5cu; sub_08b627dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b63e78u; sub_08b61560(ctx); }
    ctx.r[2] = ctx.r[22] << 2;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[19]);
L_08b63e8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_08b63eb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b63f0c; } }
    { /* nop */ ctx.r[31] = 0x08b63eecu; sub_08b623d4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b63f0c:;
    { /* nop */ ctx.r[31] = 0x08b63f14u; sub_08b6215c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b63ce8(ctx); return; }
}

void sub_08b63f34(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b63f3c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b63f44(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b63f4c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b63f54(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b63f68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b63f7cu; sub_08b61378(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b63f88u; sub_08b63040(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b63f98u; sub_08b63f54(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b63fa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[20] = ctx.r[4] + 0u; if (_take) { goto L_08b6401c; } }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = ctx.r[3] + uint32_t(-4); ctx.r[31] = 0x08b63ff4u; sub_08b6240c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    { ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0)); ctx.r[31] = 0x08b64014u; sub_08b6207c(ctx); }
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[16]); goto L_08b6414c; }
L_08b6401c:;
    { /* nop */ ctx.r[31] = 0x08b64024u; sub_08b63f68(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x3fff0000u;
    ctx.r[4] = ctx.r[2] | 0xffffu;
    { bool _take = (ctx.r[3] != ctx.r[4]); /* nop */ if (_take) { goto L_08b64044; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-12268); ctx.r[31] = 0x08b64044u; sub_08b341a8(ctx); }
L_08b64044:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[22] = 0u + uint32_t(1); if (_take) { goto L_08b64058; } }
    ctx.r[22] = ctx.r[3] << 1;
    ctx.r[2] = (ctx.r[22] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[22] = ctx.r[4]; }
L_08b64058:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b64064u; sub_08b617a0(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[16] = ctx.r[29] + uint32_t(2);
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b6407cu; sub_08b611d8(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b64090u; sub_08b61f9c(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6409cu; sub_08b624b4(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b640acu; sub_08b6240c(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b640c0u; sub_08b611d8(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(4);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b640d4u; sub_08b61f9c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b640e0u; sub_08b624b4(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b640e8u; sub_08b61f24(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b640f4u; sub_08b61240(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b64104u; sub_08b611d8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b64114u; sub_08b617b0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6411cu; sub_08b624b4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b64138u; sub_08b61530(ctx); }
    ctx.r[2] = ctx.r[22] << 2;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[19]);
L_08b6414c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_08b64178(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b641cc; } }
    { /* nop */ ctx.r[31] = 0x08b641acu; sub_08b6240c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b641cc:;
    { /* nop */ ctx.r[31] = 0x08b641d4u; sub_08b61240(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b63fa8(ctx); return; }
}

void sub_08b641f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b64204(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08b64220u; sub_08b641f4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6752);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b64258(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b64274u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b64284u; sub_08b64204(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6429c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b642ac(PspCpuContext& ctx) {
    { /* nop */ sub_08b6429c(ctx); return; }
}

void sub_08b642b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b642e0u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08b642f8u; sub_08b63078(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08b64304u; sub_08b614a8(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b64314u; sub_08b642ac(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b6431cu; sub_08b611a4(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b64324u; sub_08b611a4(ctx); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b64344(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_08b6435c; }
L_08b64354:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(4);
L_08b6435c:;
    if (ctx.r[3] != ctx.r[5]) { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); goto L_08b64354; }
    { /* nop */ return; }
}

void sub_08b6436c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b6437cu; sub_08b64344(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b64388(PspCpuContext& ctx) {
    { /* nop */ sub_08b6436c(ctx); return; }
}

void sub_08b64390(PspCpuContext& ctx) {
    { /* nop */ sub_08b64388(ctx); return; }
}

void sub_08b64398(PspCpuContext& ctx) {
    { /* nop */ sub_08b64390(ctx); return; }
}

void sub_08b643a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[6]); if (_take) { goto L_08b646bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2);
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[29] + uint32_t(20); if (_take) { goto L_08b64544; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[21] = ctx.r[29] + uint32_t(32);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08b64404u; sub_08b6223c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[21] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08b64414u; sub_08b61e40(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[17]); if (_take) { goto L_08b644b0; } }
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b6443cu; sub_08b614d0(ctx); }
    ctx.r[4] = ctx.r[18] << 2;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[17] - ctx.r[4]; ctx.r[31] = 0x08b64454u; sub_08b61b18(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6445cu; sub_08b62528(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[6]); ctx.r[31] = 0x08b64480u; sub_08b62228(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32)); ctx.r[31] = 0x08b64490u; sub_08b6220c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b644a4u; sub_08b62244(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08b64534; }
L_08b644b0:;
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b644c0u; sub_08b614d0(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[18] - ctx.r[19];
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b644d4u; sub_08b61a60(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b644dcu; sub_08b62528(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] - ctx.r[19];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[5] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08b64500u; sub_08b614d0(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b64514u; sub_08b61e38(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6451cu; sub_08b62528(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[3] = ctx.r[19] << 2;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
L_08b64534:;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08b6453cu; sub_08b62c7c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76)); goto L_08b646c0; }
L_08b64544:;
    { /* nop */ ctx.r[31] = 0x08b6454cu; sub_08b63778(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = 0x3fff0000u;
    ctx.r[6] = ctx.r[2] | 0xffffu;
    ctx.r[2] = ctx.r[6] - ctx.r[5];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b64578; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-12244); ctx.r[31] = 0x08b64578u; sub_08b341a8(ctx); }
L_08b64578:;
    ctx.r[4] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    ctx.r[2] = ctx.r[29] + uint32_t(36);
    ctx.r[3] = ctx.r[29] + uint32_t(20);
    if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[3]; }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(2);
    ctx.r[17] = ctx.r[5] + ctx.r[17];
    ctx.r[2] = (ctx.r[17] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[17] = ctx.r[6]; }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b645a8u; sub_08b61938(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08b645b4u; sub_08b615b8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b645c4u; sub_08b614d0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b645d8u; sub_08b621d4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08b645e4u; sub_08b62528(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = ctx.r[29] + uint32_t(3);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b645f8u; sub_08b614d0(ctx); }
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b6460cu; sub_08b64398(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64614u; sub_08b62528(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = ctx.r[29] + uint32_t(6);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[19] = ctx.r[19] + ctx.r[2]; ctx.r[31] = 0x08b6462cu; sub_08b6223c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6463cu; sub_08b614d0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b64650u; sub_08b621d4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6465cu; sub_08b62528(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[19] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(5);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b64674u; sub_08b614d0(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b64684u; sub_08b615e8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6468cu; sub_08b62528(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[17] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2);
    { ctx.r[17] = ctx.r[20] + ctx.r[17]; ctx.r[31] = 0x08b646b0u; sub_08b615c8(ctx); }
    g_mem->write32(ctx.r[22] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[21]);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[20]);
L_08b646bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
L_08b646c0:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08b646e4(PspCpuContext& ctx) {
    { /* nop */ sub_08b643a0(ctx); return; }
}

void sub_08b646ec(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_08b64704; }
L_08b646fc:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(4);
L_08b64704:;
    if (ctx.r[3] != ctx.r[5]) { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); goto L_08b646fc; }
    { /* nop */ return; }
}

void sub_08b64714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b64724u; sub_08b646ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b64730(PspCpuContext& ctx) {
    { /* nop */ sub_08b64714(ctx); return; }
}

void sub_08b64738(PspCpuContext& ctx) {
    { /* nop */ sub_08b64730(ctx); return; }
}

void sub_08b64740(PspCpuContext& ctx) {
    { /* nop */ sub_08b64738(ctx); return; }
}

void sub_08b64748(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[6]); if (_take) { goto L_08b64a64; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2);
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[29] + uint32_t(20); if (_take) { goto L_08b648ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[21] = ctx.r[29] + uint32_t(32);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08b647acu; sub_08b62368(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[21] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08b647bcu; sub_08b61e90(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[17]); if (_take) { goto L_08b64858; } }
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b647e4u; sub_08b61500(ctx); }
    ctx.r[4] = ctx.r[18] << 2;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[17] - ctx.r[4]; ctx.r[31] = 0x08b647fcu; sub_08b61b88(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64804u; sub_08b6265c(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[6]); ctx.r[31] = 0x08b64828u; sub_08b62354(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(24));
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32)); ctx.r[31] = 0x08b64838u; sub_08b62338(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b6484cu; sub_08b62370(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08b648dc; }
L_08b64858:;
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b64868u; sub_08b61500(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[18] - ctx.r[19];
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b6487cu; sub_08b61aa8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64884u; sub_08b6265c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] - ctx.r[19];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[5] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08b648a8u; sub_08b61500(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b648bcu; sub_08b61e88(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b648c4u; sub_08b6265c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[3] = ctx.r[19] << 2;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
L_08b648dc:;
    { ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08b648e4u; sub_08b62c24(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76)); goto L_08b64a68; }
L_08b648ec:;
    { /* nop */ ctx.r[31] = 0x08b648f4u; sub_08b63178(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = 0x3fff0000u;
    ctx.r[6] = ctx.r[2] | 0xffffu;
    ctx.r[2] = ctx.r[6] - ctx.r[5];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b64920; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-12244); ctx.r[31] = 0x08b64920u; sub_08b341a8(ctx); }
L_08b64920:;
    ctx.r[4] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    ctx.r[2] = ctx.r[29] + uint32_t(36);
    ctx.r[3] = ctx.r[29] + uint32_t(20);
    if (ctx.r[4] == 0) { ctx.r[2] = ctx.r[3]; }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(2);
    ctx.r[17] = ctx.r[5] + ctx.r[17];
    ctx.r[2] = (ctx.r[17] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[17] = ctx.r[6]; }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b64950u; sub_08b61980(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6495cu; sub_08b61638(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6496cu; sub_08b61500(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64980u; sub_08b62300(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6498cu; sub_08b6265c(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = ctx.r[29] + uint32_t(3);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b649a0u; sub_08b61500(ctx); }
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08b649b4u; sub_08b64740(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b649bcu; sub_08b6265c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = ctx.r[29] + uint32_t(6);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[19] = ctx.r[19] + ctx.r[2]; ctx.r[31] = 0x08b649d4u; sub_08b62368(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b649e4u; sub_08b61500(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b649f8u; sub_08b62300(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x08b64a04u; sub_08b6265c(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[19] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(5);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b64a1cu; sub_08b61500(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b64a2cu; sub_08b61668(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64a34u; sub_08b6265c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[17] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2);
    { ctx.r[17] = ctx.r[20] + ctx.r[17]; ctx.r[31] = 0x08b64a58u; sub_08b61648(ctx); }
    g_mem->write32(ctx.r[22] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[21]);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[20]);
L_08b64a64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
L_08b64a68:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08b64a8c(PspCpuContext& ctx) {
    { /* nop */ sub_08b64748(ctx); return; }
}

void sub_08b64a94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6480);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b64aa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[18] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { ctx.r[19] = g_mem->read32(ctx.r[6] + uint32_t(4)); ctx.r[31] = 0x08b64ad0u; sub_08b64a94(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-6752);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[19]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64b08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b64b3cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b64b50u; sub_08b64aa4(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64b6c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b64b80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x08b64ba4u; sub_08b61360(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08b64bdc; }
L_08b64bac:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x08b64bb4u; sub_08b64b6c(ctx); }
    ctx.r[3] = ctx.r[16] - ctx.r[17];
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_08b64bd8; } }
    { ctx.r[16] = ctx.r[17] + 0u; goto L_08b64bdc; }
L_08b64bd8:;
    ctx.r[18] = ctx.r[5] + uint32_t(4);
L_08b64bdc:;
    ctx.r[17] = uint32_t(int32_t(ctx.r[16]) >> 1);
    ctx.r[4] = ctx.r[29] + 0u;
    { bool _take = (int32_t(ctx.r[16]) > 0); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08b64bac; } }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b64c0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = 0x08bd0000u;
    ctx.r[5] = ctx.r[16] + uint32_t(19068);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = 0x08bd0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(18956);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[16] + uint32_t(19068); ctx.r[31] = 0x08b64c38u; sub_08b64b80(ctx); }
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[3] = 0u + uint32_t(-5); if (_take) { goto L_08b64c44; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08b64c44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64c58(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08b64c0c(ctx); return; }
}

void sub_08b64c60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]); ctx.r[31] = 0x08b64c9cu; sub_08b63178(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08b64d8c; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08b64cb8u; sub_08b64c58(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08b64d8c; } }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08b64cd8u; sub_08b61500(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08b64cecu; sub_08b62da0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b64cf4u; sub_08b6265c(ctx); }
    { ctx.r[19] = 0u + 0u; goto L_08b64d68; }
L_08b64cfc:;
    { /* nop */ ctx.r[31] = 0x08b64d04u; sub_08b61ef8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b64d14u; sub_08b62384(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08b64d28u; sub_08b62384(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b64d3cu; sub_08b62384(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
L_08b64d44:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b64d4cu; sub_08b62384(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[17] != 0u); ctx.r[23] = ctx.r[29] + uint32_t(8); if (_take) { goto L_08b64cfc; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08b64d68:;
    ctx.r[2] = (ctx.r[19] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b64d44; } }
    ctx.r[16] = ctx.r[29] + uint32_t(8);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64d80u; sub_08b62ce0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64d88u; sub_08b62724(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_08b64d8c:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08b64db4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(16));
    { ctx.r[5] = ctx.r[5] + uint32_t(1); ctx.r[31] = 0x08b64de4u; sub_08b64c60(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08b64df4u; sub_08b632b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(8)));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    g_mem->write8(ctx.r[17] + uint32_t(8), uint8_t(ctx.r[4]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64e28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b64e40u; sub_08b64db4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(8)));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[4]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64e6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b64e88u; sub_08b64c58(ctx); }
    ctx.r[16] = ctx.r[18] + uint32_t(4);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b64e9cu; sub_08b63660(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64ea4u; sub_08b62368(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08b64ebcu; sub_08b64a8c(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64ed8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08b64f00u; sub_08b63f34(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b64f0cu; sub_08b62654(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08b64f18u; sub_08b62e2c(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b64f20u; sub_08b6265c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b64f30u; sub_08b64e6c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64f48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b64f60u; sub_08b63f3c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    ctx.r[7] = ctx.r[29] + uint32_t(1);
    ctx.r[8] = ctx.r[29] + 0u;
    { ctx.r[5] = 0u + uint32_t(100); ctx.r[31] = 0x08b64f78u; sub_08b64ed8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b64f80u; sub_08b62b0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b64f90(PspCpuContext& ctx) {
    { /* nop */ sub_08b64f48(ctx); return; }
}

void sub_08b64f98(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08b64c0c(ctx); return; }
}

void sub_08b64fa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]); ctx.r[31] = 0x08b64fdcu; sub_08b63778(ctx); }
    ctx.r[21] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08b650cc; } }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[22] + 0u; ctx.r[31] = 0x08b64ff8u; sub_08b64f98(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[21] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08b650cc; } }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08b65018u; sub_08b614d0(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[29] + uint32_t(8); ctx.r[31] = 0x08b6502cu; sub_08b62f64(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65034u; sub_08b62528(ctx); }
    { ctx.r[19] = 0u + 0u; goto L_08b650a8; }
L_08b6503c:;
    { /* nop */ ctx.r[31] = 0x08b65044u; sub_08b61728(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08b65054u; sub_08b62258(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08b65068u; sub_08b62258(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6507cu; sub_08b62258(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
L_08b65084:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b6508cu; sub_08b62258(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(4);
    { bool _take = (ctx.r[17] != 0u); ctx.r[23] = ctx.r[29] + uint32_t(8); if (_take) { goto L_08b6503c; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08b650a8:;
    ctx.r[2] = (ctx.r[19] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08b65084; } }
    ctx.r[16] = ctx.r[29] + uint32_t(8);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b650c0u; sub_08b62cac(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b650c8u; sub_08b625f0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_08b650cc:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08b650f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(16));
    { ctx.r[5] = ctx.r[5] + uint32_t(1); ctx.r[31] = 0x08b65124u; sub_08b64fa0(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08b65134u; sub_08b63910(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(8)));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    g_mem->write8(ctx.r[17] + uint32_t(8), uint8_t(ctx.r[4]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b65168(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08b65180u; sub_08b650f4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(24)));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[4]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b651ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); ctx.r[31] = 0x08b651c8u; sub_08b64f98(ctx); }
    ctx.r[16] = ctx.r[18] + uint32_t(4);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b651dcu; sub_08b63be4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b651e4u; sub_08b6223c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08b651fcu; sub_08b646e4(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b65218(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08b65240u; sub_08b63f44(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6524cu; sub_08b62520(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08b65258u; sub_08b62ff0(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65260u; sub_08b62528(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b65270u; sub_08b651ac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b65288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b652a0u; sub_08b63f4c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(2);
    ctx.r[7] = ctx.r[29] + uint32_t(1);
    ctx.r[8] = ctx.r[29] + 0u;
    { ctx.r[5] = 0u + uint32_t(100); ctx.r[31] = 0x08b652b8u; sub_08b65218(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b652c0u; sub_08b62a50(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b652d0(PspCpuContext& ctx) {
    { /* nop */ sub_08b65288(ctx); return; }
}

void sub_08b652d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22228);
    ctx.r[3] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08b65300; } }
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(0u));
L_08b65300:;
    { /* nop */ return; }
}

void sub_08b65308(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b65334; } }
    { /* nop */ ctx.r[31] = 0x08b65334u; sub_08929910(ctx); }
L_08b65334:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[16]); if (_take) { goto L_08b65354; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
L_08b65354:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65368(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b65394; } }
    { /* nop */ ctx.r[31] = 0x08b65394u; sub_0892c2b0(ctx); }
L_08b65394:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b65308(ctx); return; }
}

void sub_08b653ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b653dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(240));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b653d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(156));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b653dc; } }
L_08b653d8:;
    ctx.r[4] = 0u + uint32_t(1);
L_08b653dc:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b653e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b65414; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(244));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08b65410; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(160));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b65414; } }
L_08b65410:;
    ctx.r[4] = 0u + uint32_t(1);
L_08b65414:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b6541c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { g_mem->writef32(ctx.r[2] + uint32_t(328), ctx.f[12]); return; }
}

void sub_08b6542c(PspCpuContext& ctx) {
    ctx.r[2] = 0x8fae0000u;
    { ctx.r[2] = ctx.r[2] | 0x9490u; return; }
}

void sub_08b65438(PspCpuContext& ctx) {
    ctx.r[2] = 0x8fae0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x9490u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b6545c; } }
    { /* nop */ ctx.r[31] = 0x08b65454u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65460; } }
L_08b6545c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65460:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65470(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); return; }
}

void sub_08b65478(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]); sub_088e6cbc(ctx); return; }
}

void sub_08b65484(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[12]); sub_088e6cbc(ctx); return; }
}

void sub_08b6548c(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]); sub_088e6cbc(ctx); return; }
}

void sub_08b65494(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[12]); sub_088e6cbc(ctx); return; }
}

void sub_08b6549c(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[12]); sub_088e6cbc(ctx); return; }
}

void sub_08b654a4(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); sub_088e6cbc(ctx); return; }
}

void sub_08b654b4(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]); sub_088e6cbc(ctx); return; }
}

void sub_08b654c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x4fd90000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x3e76u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b654f8; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b654fc; } }
    { /* nop */ ctx.r[31] = 0x08b654f0u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b654fc; } }
L_08b654f8:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b654fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6550c(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[0]; goto L_08b65534; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[0]; goto L_08b65534; }
L_08b65534:;
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[12]); return; }
}

void sub_08b6553c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[0]); if (_take) { goto L_08b6555c; } }
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[1]);
L_08b6555c:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(84));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[1]); goto L_08b65574; }
L_08b65574:;
    { /* nop */ return; }
}

void sub_08b6557c(PspCpuContext& ctx) {
    ctx.r[2] = 0x6dc00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x6127u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b655b0; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b655b4; } }
    { /* nop */ ctx.r[31] = 0x08b655a8u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b655b4; } }
L_08b655b0:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b655b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b655c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x00d00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x8f09u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b655f8; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b655fc; } }
    { /* nop */ ctx.r[31] = 0x08b655f0u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b655fc; } }
L_08b655f8:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b655fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6560c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]); return; }
}

void sub_08b6561c(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b65624(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6562c(PspCpuContext& ctx) {
    { /* nop */ sub_08b65624(ctx); return; }
}

void sub_08b65634(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b6563c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b65644(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b65658u; sub_08b6563c(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6566c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b65680u; sub_08b65644(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65694(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[5] + 0u; sub_08921044(ctx); return; }
}

void sub_08b6569c(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + uint32_t(1); sub_08b65694(ctx); return; }
}

void sub_08b656a4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; goto L_08b656b0; }
L_08b656ac:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_08b656b0:;
    if (ctx.r[4] != ctx.r[5]) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b656ac; }
    { /* nop */ return; }
}

void sub_08b656c0(PspCpuContext& ctx) {
    { /* nop */ sub_08b656a4(ctx); return; }
}

void sub_08b656c8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b656d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08b656d8:;
    { /* nop */ return; }
}

void sub_08b656e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x15550000u;
    ctx.r[2] = ctx.r[2] | 0x5555u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65700; } }
    { /* nop */ ctx.r[31] = 0x08b65700u; sub_08b33d94(ctx); }
L_08b65700:;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[4] = ctx.r[5] << 2;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] - ctx.r[4];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b65718(PspCpuContext& ctx) {
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; sub_08b656e0(ctx); return; }
}

void sub_08b65724(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6572c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b65734(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b65748u; sub_08b6572c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65760(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b65768(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b65770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b65790u; sub_08b65718(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b657a0u; sub_08b6566c(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(8); ctx.r[31] = 0x08b657b0u; sub_08b656c8(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b657b8u; sub_08b65768(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b657d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x08b657ecu; sub_08b65770(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b35444(ctx); return; }
}

void sub_08b65804(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b65820u; sub_08b6561c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b657d4(ctx); return; }
}

void sub_08b65840(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { ctx.r[17] = ctx.r[5] + 0u; ctx.r[31] = 0x08b65860u; sub_08b35460(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6586cu; sub_08b6566c(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65874u; sub_08b65768(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b65880u; sub_08b6569c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b65894(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08b658d4; }
L_08b658b4:;
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08b658bcu; sub_08b65644(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b658c4u; sub_08b65768(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08b658d0u; sub_08b6569c(ctx); }
    ctx.r[17] = ctx.r[16] + 0u;
L_08b658d4:;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[17] != ctx.r[18]); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08b658b4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b658f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6590cu; sub_08b65894(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65924(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b65938u; sub_08b65894(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b6562c(ctx); return; }
}

void sub_08b6594c(PspCpuContext& ctx) {
    { /* nop */ sub_08b65924(ctx); return; }
}

void sub_08b65954(PspCpuContext& ctx) {
    { /* nop */ sub_08b6594c(ctx); return; }
}

void sub_08b6595c(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08b65964(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08b6597cu; sub_08b65634(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b65988u; sub_08b6595c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b656c0(ctx); return; }
}

void sub_08b659a4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b659ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b659c0u; sub_08b659a4(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b65840(ctx); return; }
}

void sub_08b659d8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b659e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b659f8u; sub_08b65760(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65a04u; sub_08b65734(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65a0cu; sub_08b65724(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b65a24(PspCpuContext& ctx) {
    { /* nop */ sub_08b659e0(ctx); return; }
}

void sub_08b65a2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65a44u; sub_08b659d8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65a50u; sub_08b65a24(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b65a58u; sub_08b65768(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b65a68(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b65a90; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(10968));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08b65a94; } }
L_08b65a90:;
    ctx.f[12] = ctx.f[0];
L_08b65a94:;
    { g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[12]); return; }
}

void sub_08b65a9c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(10972));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]); if (_take) { goto L_08b65ac4; } }
    g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[1]);
L_08b65ac4:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[2]); goto L_08b65ad8; }
L_08b65ad8:;
    { /* nop */ return; }
}

void sub_08b65ae0(PspCpuContext& ctx) {
    ctx.r[2] = 0xadff0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x2049u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65b14; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65b18; } }
    { /* nop */ ctx.r[31] = 0x08b65b0cu; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65b18; } }
L_08b65b14:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65b18:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65b28(PspCpuContext& ctx) {
    ctx.r[2] = 0xd70b0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x70b8u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65b5c; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65b60; } }
    { /* nop */ ctx.r[31] = 0x08b65b54u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65b60; } }
L_08b65b5c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65b60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65b70(PspCpuContext& ctx) {
    ctx.r[2] = 0x6b1c0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x338bu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65ba4; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65ba8; } }
    { /* nop */ ctx.r[31] = 0x08b65b9cu; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65ba8; } }
L_08b65ba4:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65ba8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65bb8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = 0u + uint32_t(3);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    { g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u)); return; }
}

void sub_08b65bdc(PspCpuContext& ctx) {
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[5] & 0xFFFFu)));
    ctx.r[2] = ctx.r[5] & 0xffffu;
    ctx.r[3] = 0u + uint32_t(-32768);
    ctx.r[6] = ctx.r[2] | ctx.r[3];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2]));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = ctx.r[2] & 0x7fffu; if (_take) { goto L_08b65c00; } }
    { g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[3])); return; }
L_08b65c00:;
    { g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[6])); return; }
}

void sub_08b65c08(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[4] = ctx.r[2] & 0x7fffu;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = (ctx.r[4] < uint32_t(7)) ? 1u : 0u; if (_take) { goto L_08b65c30; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08b65c34; } }
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(32); if (_take) { goto L_08b65c34; } }
L_08b65c30:;
    ctx.r[3] = 0u + 0u;
L_08b65c34:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b65c3c(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = ctx.r[3] & 0x7fffu; if (_take) { goto L_08b65c50; } }
    ctx.r[2] = 0u + uint32_t(-32768);
    ctx.r[2] = ctx.r[3] | ctx.r[2];
L_08b65c50:;
    { g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[2])); return; }
}

void sub_08b65c58(PspCpuContext& ctx) {
    ctx.r[2] = 0xfd8a0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x0b6eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65c8c; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65c90; } }
    { /* nop */ ctx.r[31] = 0x08b65c84u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65c90; } }
L_08b65c8c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65c90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65ca0(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(66)))));
    { bool _take = (ctx.r[2] != ctx.r[5]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65cb8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(67)))));
    { bool _take = (ctx.r[2] == ctx.r[6]); /* nop */ if (_take) { goto L_08b65cbc; } }
L_08b65cb8:;
    ctx.r[3] = 0u + 0u;
L_08b65cbc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b65cc4(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(198)))));
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65ce8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(203)))));
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08b65ce8; }
    if (ctx.r[5] != 0u) { ctx.r[3] = 0u + uint32_t(1); goto L_08b65ce8; }
L_08b65ce8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b65cf0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(284));
    ctx.lo = ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(308));
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[6] = ctx.lo;
    ctx.r[6] = ctx.r[6] << 1;
    ctx.r[6] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(0)))));
    ctx.r[2] = ~(0u | ctx.r[2]);
    { ctx.r[2] = ctx.r[2] >> 31; return; }
}

void sub_08b65d1c(PspCpuContext& ctx) {
    ctx.r[2] = 0xf6fc0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xa65bu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65d40; } }
    { /* nop */ ctx.r[31] = 0x08b65d38u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65d44; } }
L_08b65d40:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65d44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65d54(PspCpuContext& ctx) {
    ctx.r[2] = 0x9f660000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xff88u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65d88; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65d8c; } }
    { /* nop */ ctx.r[31] = 0x08b65d80u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65d8c; } }
L_08b65d88:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65d8c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65d9c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[12]);
    ctx.f[0] = ctx.f[12] / ctx.f[0];
    { g_mem->writef32(ctx.r[4] + uint32_t(56), ctx.f[0]); return; }
}

void sub_08b65db0(PspCpuContext& ctx) {
    ctx.r[2] = 0x1e900000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0xb321u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65de4; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65de8; } }
    { /* nop */ ctx.r[31] = 0x08b65ddcu; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65de8; } }
L_08b65de4:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65de8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65df8(PspCpuContext& ctx) {
    ctx.r[2] = 0x9fae0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x0fa8u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b65e2c; } }
    ctx.r[2] = 0xe8ac0000u;
    ctx.r[2] = ctx.r[2] | 0x6b8eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b65e30; } }
    { /* nop */ ctx.r[31] = 0x08b65e24u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b65e30; } }
L_08b65e2c:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b65e30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b65e40(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_08b65e50; } }
    { ctx.r[2] = ctx.r[2] | 0x0001u; goto L_08b65e54; }
L_08b65e50:;
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
L_08b65e54:;
    { g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]); return; }
}

void sub_08b65e5c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); if (_take) { goto L_08b65e6c; } }
    { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_08b65e70; }
L_08b65e6c:;
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
L_08b65e70:;
    { g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[2]); return; }
}

void sub_08b65e78(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b65e80(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b65e88(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b65e90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4976);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0xdfa00000u;
    { ctx.r[4] = ctx.r[4] | 0x3198u; sub_088ca874(ctx); return; }
}

void sub_08b65eac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b65ef8u; sub_08920a10(ctx); }
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[11] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b65f38u; sub_08901fe0(ctx); }
    ctx.r[2] = ctx.r[23] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_08b65f68(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b65f70(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b65f78(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b65f80(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b65f88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4816);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0x6b1a0000u;
    { ctx.r[4] = ctx.r[4] | 0x5cf7u; sub_088ca874(ctx); return; }
}

void sub_08b65fa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(240);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b65ff0u; sub_08920a10(ctx); }
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[11] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b66030u; sub_08902760(ctx); }
    ctx.r[2] = ctx.r[23] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_08b66060(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66068(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4656);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0xd7290000u;
    { ctx.r[4] = ctx.r[4] | 0x3008u; sub_088ca874(ctx); return; }
}

void sub_08b66084(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(304);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b660d0u; sub_08920a10(ctx); }
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[11] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b66110u; sub_08902978(ctx); }
    ctx.r[2] = ctx.r[23] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_08b66140(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66148(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4720);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(248); ctx.r[31] = 0x08b6616cu; sub_088b8fc4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890217c(ctx); return; }
}

void sub_08b66180(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4720);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(248); ctx.r[31] = 0x08b661a4u; sub_088b8fc4(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b661acu; sub_0890217c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b661c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4720);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(248); ctx.r[31] = 0x08b661e4u; sub_088b8fc4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890217c(ctx); return; }
}

void sub_08b661f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4480);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0x0d840000u;
    { ctx.r[4] = ctx.r[4] | 0xca37u; sub_088ca874(ctx); return; }
}

void sub_08b66214(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[4] = 0u + uint32_t(320);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08b66260u; sub_08920a10(ctx); }
    ctx.r[23] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[11] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08b662a0u; sub_08902b18(ctx); }
    ctx.r[2] = ctx.r[23] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_08b662d0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b662d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4544);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(292); ctx.r[31] = 0x08b662fcu; sub_08b6083c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b661c0(ctx); return; }
}

void sub_08b66310(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4544);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(292); ctx.r[31] = 0x08b66334u; sub_08b6083c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6633cu; sub_08b661c0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b66350(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4248);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_088a115c(ctx); return; }
}

void sub_08b66360(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4248);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b66380u; sub_088a115c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b66394(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4104);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_08b663a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4104);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892b6f4(ctx); return; }
}

void sub_08b663b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b663d4u; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b663e8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b663f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x85360000u;
    ctx.r[2] = ctx.r[2] | 0xdba6u;
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_08b66404(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b6640c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b66420u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6643c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4152);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b66394(ctx); return; }
}

void sub_08b6644c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4152);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6646cu; sub_08b66394(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b66480(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b66488(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-4024);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b66394(ctx); return; }
}

void sub_08b66498(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-4024);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b664b8u; sub_08b66394(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b664cc(PspCpuContext& ctx) {
    ctx.r[2] = 0xf1040000u;
    ctx.r[2] = ctx.r[2] | 0xa9c4u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b664ec; } }
    ctx.r[2] = 0x7ac90000u;
    ctx.r[2] = ctx.r[2] | 0x245au;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08b664f0; } }
L_08b664ec:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b664f0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b664f8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
L_08b66500:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3944);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b66394(ctx); return; }
L_08b66510:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3944);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b66530u; sub_08b66394(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[2] = 0xf6c90000u;
    ctx.r[2] = ctx.r[2] | 0xab74u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b66564; } }
    ctx.r[2] = 0x7ac90000u;
    ctx.r[2] = ctx.r[2] | 0x245au;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08b66568; } }
L_08b66564:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b66568:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; /* nop */ switch (_tgt) { case 0x08b66500u: goto L_08b66500; case 0x08b66510u: goto L_08b66510; case 0x08b66584u: goto L_08b66584; case 0x08b66594u: goto L_08b66594; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08b66584:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3856);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b66394(ctx); return; }
L_08b66594:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3856);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b665b4u; sub_08b66394(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    ctx.r[2] = 0xabcf0000u;
    ctx.r[2] = ctx.r[2] | 0xb10du;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b665e8; } }
    ctx.r[2] = 0x7ac90000u;
    ctx.r[2] = ctx.r[2] | 0x245au;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08b665ec; } }
L_08b665e8:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b665ec:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; /* nop */ switch (_tgt) { case 0x08b66500u: goto L_08b66500; case 0x08b66510u: goto L_08b66510; case 0x08b66584u: goto L_08b66584; case 0x08b66594u: goto L_08b66594; default: g_hle->dispatchCall(ctx, _tgt); return; } }
}

void sub_08b66608(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3768);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b66394(ctx); return; }
}

void sub_08b66618(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-3768);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b66638u; sub_08b66394(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b6664c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
}

void sub_08b66668(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b66670(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08b66680; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08b66680:;
    { /* nop */ return; }
}

void sub_08b66688(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b66690(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6669c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b666a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x3fff0000u;
    ctx.r[2] = ctx.r[2] | 0xffffu;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b666c4; } }
    { /* nop */ ctx.r[31] = 0x08b666c4u; sub_08b33d94(ctx); }
L_08b666c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 2;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920a10(ctx); return; }
}

void sub_08b666d4(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + 0u; sub_08b666a4(ctx); return; }
}

void sub_08b666dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b666e4(PspCpuContext& ctx) {
    { /* nop */ sub_08b666dc(ctx); return; }
}

void sub_08b666ec(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] - ctx.r[2];
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b66714u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66728(PspCpuContext& ctx) {
    { /* nop */ sub_08b666ec(ctx); return; }
}

void sub_08b66730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] - ctx.r[4];
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08b66758u; sub_08b472bc(ctx); }
    ctx.r[2] = ctx.r[16] + ctx.r[17];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66770(PspCpuContext& ctx) {
    { /* nop */ sub_08b66730(ctx); return; }
}

void sub_08b66778(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ ctx.r[3];
    { ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u; return; }
}

void sub_08b6678c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b6679cu; sub_08b66770(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b667a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b667b8u; sub_08b6678c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b667c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b667d4u; sub_08b667a8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b667e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b667f0u; sub_08b667c4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b667fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b6680cu; sub_08b667e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66818(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b66828u; sub_08b66728(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66834(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b66844u; sub_08b66818(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66850(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b66858(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b66860(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b66874u; sub_08b66858(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66890(PspCpuContext& ctx) {
    { /* nop */ sub_08b66860(ctx); return; }
}

void sub_08b66898(PspCpuContext& ctx) {
    { /* nop */ sub_08b66890(ctx); return; }
}

void sub_08b668a0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 2); return; }
}

void sub_08b668b4(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b668bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b668d0u; sub_08b6669c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08b668dcu; sub_08b668b4(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b668ecu; sub_08b668a0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b668fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[20] = ctx.r[4] + 0u; if (_take) { goto L_08b66970; } }
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[6] = ctx.r[3] + uint32_t(-4); ctx.r[31] = 0x08b66948u; sub_08b66670(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-4);
    { ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0)); ctx.r[31] = 0x08b66968u; sub_08b66834(ctx); }
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[16]); goto L_08b66aa0; }
L_08b66970:;
    { /* nop */ ctx.r[31] = 0x08b66978u; sub_08b668bc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0x3fff0000u;
    ctx.r[4] = ctx.r[2] | 0xffffu;
    { bool _take = (ctx.r[3] != ctx.r[4]); /* nop */ if (_take) { goto L_08b66998; } }
    ctx.r[4] = 0x08bf0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(7016); ctx.r[31] = 0x08b66998u; sub_08b341a8(ctx); }
L_08b66998:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[22] = 0u + uint32_t(1); if (_take) { goto L_08b669ac; } }
    ctx.r[22] = ctx.r[3] << 1;
    ctx.r[2] = (ctx.r[22] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[22] = ctx.r[4]; }
L_08b669ac:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x08b669b8u; sub_08b666d4(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[16] = ctx.r[29] + uint32_t(2);
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b669d0u; sub_08b61388(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b669e4u; sub_08b667fc(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b669f0u; sub_08b629dc(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b66a00u; sub_08b66670(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b66a14u; sub_08b61388(ctx); }
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + uint32_t(4);
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b66a28u; sub_08b667fc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08b66a34u; sub_08b629dc(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08b66a3cu; sub_08b66688(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08b66a48u; sub_08b66850(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08b66a58u; sub_08b61388(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b66a68u; sub_08b666e4(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b66a70u; sub_08b629dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b66a8cu; sub_08b61590(ctx); }
    ctx.r[2] = ctx.r[22] << 2;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[18]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[19]);
L_08b66aa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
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

void sub_08b66acc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b66b20; } }
    { /* nop */ ctx.r[31] = 0x08b66b00u; sub_08b66670(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b66b20:;
    { /* nop */ ctx.r[31] = 0x08b66b28u; sub_08b66850(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b668fc(ctx); return; }
}

void sub_08b66b48(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66b50(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b66b58(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66b60(PspCpuContext& ctx) {
    ctx.r[2] = 0xfee60000u;
    { ctx.r[2] = ctx.r[2] | 0x74f4u; return; }
}

void sub_08b66b6c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66b74(PspCpuContext& ctx) {
    ctx.r[2] = 0x62c30000u;
    { ctx.r[2] = ctx.r[2] | 0x3645u; return; }
}

void sub_08b66b80(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66b88(PspCpuContext& ctx) {
    ctx.r[2] = 0x41fc0000u;
    { ctx.r[2] = ctx.r[2] | 0x8658u; return; }
}

void sub_08b66b94(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66b9c(PspCpuContext& ctx) {
    ctx.r[2] = 0x16c40000u;
    { ctx.r[2] = ctx.r[2] | 0x5762u; return; }
}

void sub_08b66ba8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b66bb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x1f130000u;
    { ctx.r[2] = ctx.r[2] | 0x140eu; return; }
}

void sub_08b66bbc(PspCpuContext& ctx) {
    ctx.r[2] = 0x1f130000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x140eu;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b66be0; } }
    { /* nop */ ctx.r[31] = 0x08b66bd8u; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b66be4; } }
L_08b66be0:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b66be4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66bf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x9fad0000u;
    { ctx.r[2] = ctx.r[2] | 0x55d4u; return; }
}

void sub_08b66c00(PspCpuContext& ctx) {
    ctx.r[2] = 0x9fad0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] | 0x55d4u;
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08b66c24; } }
    { /* nop */ ctx.r[31] = 0x08b66c1cu; sub_0892b22c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b66c28; } }
L_08b66c24:;
    ctx.r[3] = 0u + uint32_t(1);
L_08b66c28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66c38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b66c60u; sub_08b47578(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(-24660));
    ctx.r[2] = 0x08c90000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(-24664));
    ctx.r[2] = 0x08c90000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(-24668));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x08b66c98u; sub_08b30a48(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(6); ctx.r[31] = 0x08b66cacu; sub_08b309e4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b66cc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08b66ce8u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(6);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x08b66d14u; sub_08b309e4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b66d28(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b66d30(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08b66d38(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_08b66d40(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_08b66d5c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(ctx.r[8]));
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_08b66d78(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(8), uint16_t(0u));
    g_mem->write16(ctx.r[4] + uint32_t(10), uint16_t(0u));
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_08b66d94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[5] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    { ctx.r[5] = ctx.r[16] + ctx.r[5]; ctx.r[31] = 0x08b66dc0u; sub_08919c84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66ddc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08b66df4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[6] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    { ctx.r[6] = ctx.r[16] + ctx.r[6]; ctx.r[31] = 0x08b66e20u; sub_08919f5c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66e44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b66e68u; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66e8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b66eb0u; sub_08919c84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b66ed4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[14];
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[5] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    { ctx.r[5] = ctx.r[16] + ctx.r[5]; ctx.r[31] = 0x08b66f18u; sub_08919c84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[20];
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(80);
    { ctx.r[4] = ctx.r[16] + ctx.r[4]; ctx.r[31] = 0x08b66f38u; sub_08919f98(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b66f68(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b66f70(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]); return; }
}

void sub_08b66f80(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b66f88(PspCpuContext& ctx) {
    { /* nop */ sub_08b66f80(ctx); return; }
}

void sub_08b66f90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b66f98(PspCpuContext& ctx) {
    { /* nop */ sub_08b66f90(ctx); return; }
}

void sub_08b66fa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> 2); ctx.r[31] = 0x08b66fc8u; sub_08b54824(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b66f98(ctx); return; }
}

void sub_08b66fdc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b66fe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b66ff8u; sub_08b66fdc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b67014(PspCpuContext& ctx) {
    { /* nop */ sub_08b66fe4(ctx); return; }
}

void sub_08b6701c(PspCpuContext& ctx) {
    { /* nop */ sub_08b67014(ctx); return; }
}

void sub_08b67024(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b67050u; sub_08b547f4(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08b67060u; sub_08b66f88(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b67068u; sub_08b54b70(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b67070u; sub_08b66fa0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b67088(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[3] - ctx.r[2]; return; }
}

void sub_08b6709c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b670acu; sub_08b54b0c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b670c4u; sub_08b67088(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b670d0(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[13] = 0u + 0u;
    ctx.r[12] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[15] = ctx.r[3] + 0u;
    ctx.r[14] = ~(0u | ctx.r[6]);
L_08b670f4:;
    ctx.r[2] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    ctx.r[11] = ctx.r[2] & ctx.r[14];
    ctx.r[2] = ctx.r[11] + ctx.r[5];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[9] = ctx.r[2] + uint32_t(-8);
    ctx.r[2] = (ctx.r[7] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08b67138; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); if (_take) { goto L_08b67138; } }
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[13] = ctx.r[9] + 0u;
    ctx.r[12] = ctx.r[11] + 0u;
    ctx.r[7] = ctx.r[3] + 0u;
L_08b67138:;
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] != ctx.r[15]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b670f4; } }
    if (ctx.r[13] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4)); goto L_08b67154; }
    { ctx.r[12] = 0u + 0u; goto L_08b67204; }
L_08b67154:;
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = ctx.r[3] - ctx.r[13];
    ctx.r[4] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = (ctx.r[2] < uint32_t(9)) ? 1u : 0u;
    ctx.r[9] = ctx.r[4] - ctx.r[12];
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[6] + 0u; if (_take) { goto L_08b67184; } }
    ctx.r[3] = ctx.r[12] + ctx.r[5];
    ctx.r[2] = ctx.r[4] - ctx.r[3];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    ctx.r[9] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
L_08b67184:;
    ctx.r[2] = ctx.r[12] + uint32_t(-8);
    g_mem->write32(ctx.r[12] + uint32_t(-8), ctx.r[8]);
    { bool _take = (ctx.r[7] == ctx.r[2]); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[9]); if (_take) { goto L_08b671a8; } }
    ctx.r[2] = ctx.r[2] - ctx.r[7];
    ctx.r[2] = ctx.r[2] + uint32_t(-8);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]); goto L_08b671d8; }
L_08b671a8:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    if (ctx.r[2] == ctx.r[7]) { g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[3]); goto L_08b671b4; }
L_08b671b4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == ctx.r[7]) { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[3]); goto L_08b671c0; }
L_08b671c0:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    if (ctx.r[2] != ctx.r[7]) { g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[3]); goto L_08b671d8; }
    { bool _take = (ctx.r[10] == ctx.r[7]); g_mem->write32(ctx.r[8] + uint32_t(52), ctx.r[3]); if (_take) { goto L_08b671d8; } }
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[3]);
L_08b671d8:;
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(36));
    ctx.r[5] = ctx.r[5] + ctx.r[9];
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(-64);
    ctx.r[3] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[3] == 0) { ctx.r[4] = ctx.r[2]; }
    g_mem->write32(ctx.r[8] + uint32_t(36), ctx.r[4]);
    g_mem->write32(ctx.r[8] + uint32_t(32), ctx.r[5]);
L_08b67204:;
    { ctx.r[2] = ctx.r[12] + 0u; return; }
}

void sub_08b6720c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67220u; sub_08926a58(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08926bf8(ctx); return; }
}

void sub_08b6723c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b67254u; sub_08926c5c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089268b4(ctx); return; }
}

void sub_08b67260(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3112);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-23996), 0u); return; }
}

void sub_08b67278(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3112);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-23996), 0u); return; }
}

void sub_08b67290(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3112);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-23996), 0u); sub_08921044(ctx); return; }
}

void sub_08b672a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b672c8u; sub_08929b40(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b672d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = 0u + uint32_t(6);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b672f4u; sub_08929e8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b67300(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08b67310u; sub_089292b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b67320(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b6734cu; sub_0892d930(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2952);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[18]);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6737c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(128));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[7] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08b673cc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[17] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[7]));
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[5] + ctx.r[3]; ctx.r[31] = 0x08b673c0u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[2]);
L_08b673cc:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b673e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2952);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0892d890(ctx); return; }
}

void sub_08b673f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-2952);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67414u; sub_0892d890(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[6] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(ctx.r[2]));
    { g_mem->write16(ctx.r[29] + uint32_t(2), uint16_t(0u)); ctx.r[31] = 0x08b67448u; sub_08929e8c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b67454(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2768);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67464(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2768);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67474(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2768);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b67484(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b6749c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08b674a0; } }
L_08b6749c:;
    ctx.r[3] = 0u + 0u;
L_08b674a0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08b674a8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b674d4; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08b674d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b674d4; } }
L_08b674d0:;
    ctx.r[5] = 0u + 0u;
L_08b674d4:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b674dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b674e4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b674ec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b674f4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b674fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67510u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-88);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6752c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67540u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-40);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6755c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67570u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6758c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b675a0u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(56);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b675bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b675d0u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(104);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b675ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67600u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(152);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6761c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67630u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(200);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6764c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67660u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(248);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6767c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67690u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(296);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b676ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b676c0u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(344);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b676dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b676f0u; sub_08937a54(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(392);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6770c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67720u; sub_0893735c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1384);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6773c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67750u; sub_0893735c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1096);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6776c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b67780u; sub_0893735c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2728);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6779c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b677b0u; sub_0893735c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1144);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b677cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08b677e0u; sub_0893735c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1240);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b677fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-2728);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932b60(ctx); return; }
}

void sub_08b6780c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-2728);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6782cu; sub_08932b60(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67840(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(440);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67850(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(440);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67860(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(440);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b67870(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b67878(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b67880(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b67888(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08b67890(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[5]); return; }
}

void sub_08b67898(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]); return; }
}

void sub_08b678a0(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[5]); return; }
}

void sub_08b678a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(392);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b678b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(392);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b678d8u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b678ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(344);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b678fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(344);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6791cu; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67930(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(296);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67940(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(296);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67960u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67974(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(248);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67984(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(248);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b679a4u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b679b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(200);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b679c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(200);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b679e8u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b679fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(152);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67a0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(152);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67a2cu; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67a40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(104);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67a50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67a70u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67a84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(56);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67a94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(56);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67ab4u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67ac8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67ad8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67af8u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67b0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-40);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67b1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-40);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67b3cu; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67b50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-88);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932ac8(ctx); return; }
}

void sub_08b67b60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-88);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67b80u; sub_08932ac8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67b94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-280);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b67840(ctx); return; }
}

void sub_08b67ba4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-280);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67bc4u; sub_08b67840(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67bd8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-328);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b67840(ctx); return; }
}

void sub_08b67be8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-328);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67c08u; sub_08b67840(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67c1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-376);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b67840(ctx); return; }
}

void sub_08b67c2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-376);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67c4cu; sub_08b67840(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67c60(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-424);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b67840(ctx); return; }
}

void sub_08b67c70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-424);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67c90u; sub_08b67840(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67ca4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-472);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b67840(ctx); return; }
}

void sub_08b67cb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-472);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67cd4u; sub_08b67840(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67ce8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-568);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08b67840(ctx); return; }
}

void sub_08b67cf8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-568);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67d18u; sub_08b67840(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67d2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1096);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932b60(ctx); return; }
}

void sub_08b67d3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-1096);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67d5cu; sub_08932b60(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67d70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1144);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932b60(ctx); return; }
}

void sub_08b67d80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-1144);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67da0u; sub_08932b60(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67db4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1240);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932b60(ctx); return; }
}

void sub_08b67dc4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-1240);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67de4u; sub_08932b60(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67df8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1384);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08932b60(ctx); return; }
}

void sub_08b67e08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(-1384);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b67e28u; sub_08932b60(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b67e3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67e4c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(42); sub_08a5d770(ctx); return; }
}

void sub_08b67e70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(824);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67e80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(824);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b67e90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b67e98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67ea8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(792);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b67eb8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b67ec0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08959780(ctx); return; }
}

void sub_08b67ec8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0895a678(ctx); return; }
}

void sub_08b67ed0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0895ae28(ctx); return; }
}

void sub_08b67ed8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0895ae28(ctx); return; }
}

void sub_08b67ee0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0895b9b4(ctx); return; }
}

void sub_08b67ee8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0895b9b4(ctx); return; }
}

void sub_08b67ef0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67f00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(864);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b67f10(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b67f18(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b67f20(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b67f28(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b67f30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67f40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b67f64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b67f74(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(5); sub_08a5d770(ctx); return; }
}

void sub_08b67f98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1096);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08b6800c; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b67fcc:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b67fe8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b67fe8u; sub_08a5d770(ctx); }
L_08b67fe8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b6800c:;
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08b68014:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08b68028u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b68014; }
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b67fcc; }
}

void sub_08b68040(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1096);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08b680c4; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08b68074:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[16] = 0x08c90000u; if (_take) { goto L_08b68090; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-3164));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b68090u; sub_08a5d770(ctx); }
L_08b68090:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[7] = 0u + uint32_t(13);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_08b680c4:;
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08b680cc:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08b680e0u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b680cc; }
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b68074; }
}

void sub_08b680f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-15724); return; }
}

void sub_08b68104(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1208);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b68124u; sub_0899977c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(42);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b68148(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1208);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0899977c(ctx); return; }
}

void sub_08b68158(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1288);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b68178u; sub_0899977c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(42);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6819c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1288);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0899977c(ctx); return; }
}

void sub_08b681ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b681ccu; sub_08999b6c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(42);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b681f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1368);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08999b6c(ctx); return; }
}

void sub_08b68200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1456);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b68240; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(84));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); ctx.r[31] = 0x08b68240u; sub_08a5d770(ctx); }
L_08b68240:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b68248u; sub_08999b6c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(42);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6826c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1456);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(92));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b682a8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(84)); ctx.r[31] = 0x08b682a8u; sub_08a5d770(ctx); }
L_08b682a8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08999b6c(ctx); return; }
}

void sub_08b682bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1536);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b682dcu; sub_08999b6c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(42);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b68300(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1536);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08999b6c(ctx); return; }
}

void sub_08b68310(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1616);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b68330u; sub_0899977c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(42);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b68354(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1616);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_0899977c(ctx); return; }
}

void sub_08b68364(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_0896bcc0(ctx); return; }
}

void sub_08b6836c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896bd04(ctx); return; }
}

void sub_08b68374(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896bd0c(ctx); return; }
}

void sub_08b6837c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896bd50(ctx); return; }
}

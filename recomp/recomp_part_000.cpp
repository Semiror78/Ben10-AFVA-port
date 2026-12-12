#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08804000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08804010u; sub_088040b4(ctx); }
    { /* nop */ ctx.r[31] = 0x08804018u; sub_08b29f04(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    /* nop */
    /* nop */
    /* nop */
    sub_08804030(ctx);
}

void sub_08804030(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(25600)));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088040a0; } }
    ctx.r[16] = 0x08c20000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-14460));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[2] = 0x08b30000u; goto L_08804080; }
    ctx.r[2] = ctx.r[2] + uint32_t(4);
L_08804064:;
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[16] + uint32_t(-14460), ctx.r[2]); ctx.r[31] = 0x0880406cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-14460));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08804064; } }
    ctx.r[2] = 0x08b30000u;
L_08804080:;
    ctx.r[2] = ctx.r[2] + uint32_t(-29408);
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0880409c; } }
    ctx.r[4] = 0x08bb0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(12108); ctx.r[31] = 0x08804098u; sub_08b28d20(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_0880409c:;
    g_mem->write8(ctx.r[17] + uint32_t(25600), uint8_t(ctx.r[2]));
L_088040a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088040b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08b30000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0x08bb0000u;
    ctx.r[5] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-29976);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(12108);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] + uint32_t(25604); if (_take) { goto L_088040e0; } }
    { /* nop */ ctx.r[31] = 0x088040e0u; sub_08b28ae8(ctx); }
L_088040e0:;
    ctx.r[4] = 0x08bb0000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12104));
    ctx.r[2] = 0x00000000u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[25] = ctx.r[2] + uint32_t(0); if (_take) { goto L_08804108; } }
    ctx.r[4] = ctx.r[4] + uint32_t(12104);
    { bool _take = (ctx.r[25] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08804108; } }
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_08804108:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08804114(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x05050000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x00000000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[17] = ctx.r[16] + uint32_t(0); ctx.r[31] = 0x08804148u; g_hle->callNid(ctx, "SysMemUserForUser", 0x91de343cu); }
    ctx.r[2] = 0x00030000u;
    { ctx.r[4] = ctx.r[2] | 0x0306u; ctx.r[31] = 0x08804154u; g_hle->callNid(ctx, "SysMemUserForUser", 0xf77d77cbu); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[9] = 0x00000000u; if (_take) { goto L_08804188; } }
    { /* nop */ ctx.r[31] = 0x08804164u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[8] = ctx.r[2] << 11;
    ctx.r[7] = ctx.r[2] ^ ctx.r[8];
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[7]); ctx.r[31] = 0x08804174u; g_hle->callNid(ctx, "ThreadManForUser", 0x293b45b8u); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[6] ^ ctx.r[2];
    ctx.r[4] = ctx.r[5] ^ ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    ctx.r[9] = 0x00000000u;
L_08804188:;
    ctx.r[3] = ctx.r[9] + uint32_t(0);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0880421c; } }
L_08804194:;
    ctx.r[3] = 0x00000000u;
    ctx.r[11] = ctx.r[3] + uint32_t(0);
    { bool _take = (ctx.r[11] == 0u); ctx.r[6] = 0u + uint32_t(32); if (_take) { goto L_088041a8; } }
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_088041a8:;
    ctx.r[3] = 0x00000000u;
    ctx.r[12] = ctx.r[3] + uint32_t(0);
    { bool _take = (ctx.r[12] == 0u); ctx.r[7] = 0x00040000u; if (_take) { goto L_088041c0; } }
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[7] = ctx.r[13] << 10;
L_088041c0:;
    ctx.r[5] = 0x08c20000u;
    ctx.r[14] = ctx.r[5] + uint32_t(31420);
    { bool _take = (ctx.r[14] == 0u); ctx.r[8] = 0x80000000u; if (_take) { goto L_088041dc; } }
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(31420));
    ctx.r[15] = 0x80000000u;
    ctx.r[8] = ctx.r[16] | ctx.r[15];
L_088041dc:;
    ctx.r[17] = 0x08800000u;
    ctx.r[5] = ctx.r[17] + uint32_t(16936);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088041ecu; g_hle->callNid(ctx, "ThreadManForUser", 0x446d8de6u); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x088041fcu; g_hle->callNid(ctx, "ThreadManForUser", 0xf475845du); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_0880421c:;
    ctx.r[10] = 0x08bd0000u;
    { ctx.r[4] = ctx.r[10] + uint32_t(-22856); goto L_08804194; }
}

void sub_08804228(PspCpuContext& ctx) {
    ctx.r[3] = 0x00000000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-1008);
    ctx.r[6] = ctx.r[3] + uint32_t(0);
    g_mem->write32(ctx.r[29] + uint32_t(996), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(988), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(984), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1000), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(992), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(980), ctx.r[17]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(976), ctx.r[16]); if (_take) { goto L_0880426c; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[4] != 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08804278; } }
L_0880426c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08804274u; sub_08b299b8(ctx); }
    ctx.r[20] = 0u + 0u;
L_08804278:;
    { bool _take = (int32_t(ctx.r[19]) <= 0); ctx.r[16] = ctx.r[18] + 0u; if (_take) { goto L_088042b8; } }
    ctx.r[17] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]);
L_08804288:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[20] = ctx.r[20] + uint32_t(1); ctx.r[31] = 0x08804294u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[16] + ctx.r[2];
    ctx.r[16] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[16] - ctx.r[18];
    ctx.r[5] = (int32_t(ctx.r[20]) < 20) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_088042b8; } }
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[16]); goto L_08804288; }
L_088042b8:;
    ctx.r[9] = ctx.r[20] << 2;
    ctx.r[7] = 0x08b50000u;
    ctx.r[8] = ctx.r[9] + ctx.r[29];
    ctx.r[2] = ctx.r[7] + uint32_t(-31888);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[8] + uint32_t(0), 0u); if (_take) { goto L_08804388; } }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088042d8u; sub_08b48370(ctx); }
    ctx.r[10] = 0x08800000u;
    { ctx.r[4] = ctx.r[10] + uint32_t(16660); ctx.r[31] = 0x088042e4u; g_hle->callNid(ctx, "ModuleMgrForUser", 0xd8b73127u); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x088042f0u; sub_08b4818c(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); /* nop */ if (_take) { goto L_08804358; } }
L_088042f8:;
    g_mem->write32(ctx.r[26] + uint32_t(4), ctx.r[21]);
    ctx.r[5] = 0x08bb0000u;
    { ctx.r[4] = ctx.r[5] + uint32_t(6184); ctx.r[31] = 0x08804308u; sub_08b44598(ctx); }
    { /* nop */ ctx.r[31] = 0x08804310u; sub_08804000(ctx); }
    ctx.r[4] = 0x00000000u;
    ctx.r[21] = ctx.r[4] + uint32_t(0);
    { bool _take = (ctx.r[21] == 0u); ctx.r[6] = 0x00000000u; if (_take) { goto L_0880432c; } }
    ctx.r[4] = ctx.r[6] + uint32_t(0);
    { bool _take = (ctx.r[4] != 0u); /* nop */ if (_take) { goto L_08804340; } }
L_0880432c:;
    ctx.r[4] = ctx.r[20] + 0u;
L_08804330:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08804338u; sub_0885fe5c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08804340u; sub_08b446a4(ctx); }
L_08804340:;
    { /* nop */ ctx.r[31] = 0x08804348u; sub_08b44598(ctx); }
    { /* nop */ ctx.r[31] = 0x08804350u; g_hle->dispatchCall(ctx, 0x00000000u); }
    { ctx.r[4] = ctx.r[20] + 0u; goto L_08804330; }
L_08804358:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08804360u; g_hle->callNid(ctx, "ThreadManForUser", 0xaa73c935u); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1000));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(996));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(992));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(988));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(984));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(980));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(976));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(1008); return; }
L_08804388:;
    ctx.r[4] = ctx.r[21] + uint32_t(616);
    ctx.r[12] = ctx.r[21] + uint32_t(708);
    ctx.r[11] = ctx.r[21] + uint32_t(800);
    g_mem->write32(ctx.r[21] + uint32_t(8), ctx.r[12]);
    ctx.r[2] = ctx.r[21] + uint32_t(20);
    ctx.r[5] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[21] + uint32_t(12), ctx.r[11]);
    g_mem->write32(ctx.r[21] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[21] + uint32_t(16), 0u);
L_088043b0:;
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u));
    { bool _take = (int32_t(ctx.r[5]) >= 0); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_088043b0; } }
    ctx.r[14] = 0x08bd0000u;
    ctx.r[13] = ctx.r[14] + uint32_t(-22844);
    g_mem->write32(ctx.r[21] + uint32_t(52), ctx.r[13]);
    ctx.r[6] = ctx.r[21] + uint32_t(124);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[21] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(84), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(88), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(92), 0u);
    g_mem->write8(ctx.r[21] + uint32_t(96), uint8_t(0u));
L_08804404:;
    ctx.r[16] = ctx.r[6] + ctx.r[5];
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[15] = (ctx.r[5] < uint32_t(36)) ? 1u : 0u;
    { bool _take = (ctx.r[15] != 0u); g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); if (_take) { goto L_08804404; } }
    ctx.r[9] = 0u + uint32_t(0);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(13070);
    ctx.r[3] = 0u + uint32_t(-21555);
    ctx.r[25] = 0u + uint32_t(4660);
    ctx.r[24] = 0u + uint32_t(-6547);
    ctx.r[19] = 0u + uint32_t(-8468);
    ctx.r[18] = 0u + uint32_t(5);
    ctx.r[17] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[21] + uint32_t(168), ctx.r[8]);
    g_mem->write32(ctx.r[21] + uint32_t(172), ctx.r[9]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(276);
    g_mem->write16(ctx.r[21] + uint32_t(176), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[21] + uint32_t(178), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[21] + uint32_t(180), uint16_t(ctx.r[25]));
    g_mem->write16(ctx.r[21] + uint32_t(182), uint16_t(ctx.r[24]));
    g_mem->write16(ctx.r[21] + uint32_t(184), uint16_t(ctx.r[19]));
    g_mem->write16(ctx.r[21] + uint32_t(186), uint16_t(ctx.r[18]));
    g_mem->write16(ctx.r[21] + uint32_t(188), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[21] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(204), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(252), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(256), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(260), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(264), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(268), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(276), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(284), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(288), 0u);
    g_mem->write8(ctx.r[21] + uint32_t(216), uint8_t(0u));
    g_mem->write8(ctx.r[21] + uint32_t(224), uint8_t(0u));
    g_mem->write32(ctx.r[21] + uint32_t(248), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(328), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(332), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(336), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(340), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(596), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(468), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(600), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(604), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(608), 0u);
    { g_mem->write32(ctx.r[21] + uint32_t(612), 0u); ctx.r[31] = 0x088044e4u; sub_08b47578(ctx); }
    { g_mem->write32(ctx.r[21] + uint32_t(892), 0u); goto L_088042f8; }
}

void sub_088044ec(PspCpuContext& ctx) {
    ctx.r[3] = 0x08be0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[3] + uint32_t(12512);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_0880450c; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(12512));
    { uint32_t _tgt = ctx.r[4]; /* nop */ ctx.r[31] = 0x0880450cu; g_hle->dispatchCall(ctx, _tgt); }
L_0880450c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880451c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = ctx.r[7] + uint32_t(12);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[8] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08804554; } }
    { /* nop */ ctx.r[31] = 0x08804540u; sub_08922714(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
L_08804554:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08804564(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(10000);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0880457cu; sub_088920d8(ctx); }
    { /* nop */ ctx.r[31] = 0x08804584u; sub_088d3034(ctx); }
    { /* nop */ ctx.r[31] = 0x0880458cu; sub_088cea0c(ctx); }
    { /* nop */ ctx.r[31] = 0x08804594u; sub_088cd730(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0880459cu; sub_0890fed0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x088045a4u; sub_0890e414(ctx); }
    { /* nop */ ctx.r[31] = 0x088045acu; sub_0889f378(ctx); }
    { /* nop */ ctx.r[31] = 0x088045b4u; sub_0892b278(ctx); }
    { /* nop */ ctx.r[31] = 0x088045bcu; sub_0890e10c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_088045d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(52));
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_08804684; } }
    if (ctx.r[3] == 0u) { ctx.r[5] = 0x08be0000u; goto L_0880461c; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0x08c30000u; if (_take) { goto L_08804790; } }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25632)); goto L_0880473c; }
L_0880461c:;
    ctx.r[6] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12528);
    ctx.r[6] = ctx.r[6] + uint32_t(17692);
    ctx.r[4] = 0u + uint32_t(10000);
    { ctx.r[7] = ctx.r[18] + 0u; ctx.r[31] = 0x08804634u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12540);
    ctx.r[4] = 0u + uint32_t(9999);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0880464cu; sub_08891c70(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12556);
    ctx.r[4] = 0u + uint32_t(10000);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08804664u; sub_08891c70(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12584);
    ctx.r[4] = 0u + uint32_t(10000);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0880467cu; sub_08891c70(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[16]); goto L_08804790; }
L_08804684:;
    { /* nop */ ctx.r[31] = 0x0880468cu; sub_08892058(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(3072); if (_take) { goto L_08804790; } }
    ctx.r[5] = 0u + uint32_t(1280);
    { ctx.r[6] = 0u + uint32_t(4096); ctx.r[31] = 0x088046a0u; sub_0892c814(ctx); }
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x088046a8u; sub_0880b68c(ctx); }
    ctx.r[6] = 0x08be0000u;
    ctx.r[7] = 0u + uint32_t(10);
    ctx.r[6] = ctx.r[6] + uint32_t(12608);
    ctx.r[4] = ctx.r[18] + uint32_t(12);
    { ctx.r[5] = 0u + uint32_t(96); ctx.r[31] = 0x088046c0u; sub_088d2e24(ctx); }
    ctx.r[6] = 0x08c20000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-14456);
    ctx.r[5] = 0u + uint32_t(3072);
    { ctx.r[4] = 0u + uint32_t(8587); ctx.r[31] = 0x088046d4u; sub_0889f2dc(ctx); }
    { /* nop */ ctx.r[31] = 0x088046dcu; sub_088d23a0(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088046e4u; sub_088d23a8(ctx); }
    ctx.r[4] = 0xd0940000u;
    ctx.r[4] = ctx.r[4] | 0x08d2u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x088046f8u; sub_088cd468(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[29] + 0u; goto L_0880470c; }
L_08804704:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-4)); ctx.r[31] = 0x0880470cu; sub_088d17ac(ctx); }
L_0880470c:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08804704; } }
    { /* nop */ ctx.r[31] = 0x08804724u; sub_08804f24(ctx); }
    ctx.r[2] = 0u + uint32_t(12);
    ctx.r[3] = 0x08c30000u;
    g_mem->write32(ctx.r[3] + uint32_t(25632), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[2]); goto L_08804790; }
L_0880473c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[3] + uint32_t(25632), ctx.r[2]); if (_take) { goto L_08804790; } }
    { /* nop */ ctx.r[31] = 0x08804750u; sub_08860008(ctx); }
    ctx.r[2] = 0x08800000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19052);
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12636);
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0880476cu; sub_08860114(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08804790; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08804784u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(64), ctx.r[2]);
L_08804790:;
    { ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(28)); ctx.r[31] = 0x08804798u; sub_088a0200(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088047b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1024);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088047d4u; sub_0890fef8(ctx); }
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x088047dcu; sub_0890e0d4(ctx); }
    ctx.r[4] = 0x08800000u;
    ctx.r[5] = 0x08800000u;
    ctx.r[4] = ctx.r[4] + uint32_t(21840);
    { ctx.r[5] = ctx.r[5] + uint32_t(21952); ctx.r[31] = 0x088047f0u; sub_08891b64(ctx); }
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = 0x08800000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12652);
    ctx.r[5] = ctx.r[5] + uint32_t(22156);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08804808u; sub_0889234c(ctx); }
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = 0x08800000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12656);
    ctx.r[5] = ctx.r[5] + uint32_t(22064);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08804820u; sub_0889234c(ctx); }
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = 0x08800000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12664);
    ctx.r[5] = ctx.r[5] + uint32_t(22208);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08804838u; sub_0889234c(ctx); }
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = 0x08800000u;
    ctx.r[4] = ctx.r[4] + uint32_t(12668);
    ctx.r[5] = ctx.r[5] + uint32_t(22296);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08804850u; sub_0889234c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-21288);
    ctx.r[5] = ctx.r[5] + uint32_t(12676);
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0880486cu; sub_088866b0(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12700);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[7] = 0u + uint32_t(9);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08804888u; sub_08886750(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = 0x08be0000u;
    ctx.r[7] = 0u + uint32_t(9);
    ctx.r[8] = 0u + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(12724);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088048a4u; sub_08886750(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12748);
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088048b4u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12776);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088048c4u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12804);
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088048d4u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12832);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088048e4u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12860);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x088048f4u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12888);
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x08804904u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12916);
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x08804914u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12944);
    { ctx.r[4] = 0u + uint32_t(7); ctx.r[31] = 0x08804924u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(12972);
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x08804934u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13000);
    { ctx.r[4] = 0u + uint32_t(9); ctx.r[31] = 0x08804944u; sub_08891c2c(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13028);
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x08804954u; sub_08891c2c(ctx); }
    { /* nop */ ctx.r[31] = 0x0880495cu; sub_0889a884(ctx); }
    { /* nop */ ctx.r[31] = 0x08804964u; sub_08804fac(ctx); }
    ctx.r[4] = 0x08840000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-21732); ctx.r[31] = 0x08804970u; sub_08893f34(ctx); }
    { ctx.r[4] = 0u + uint32_t(68); ctx.r[31] = 0x08804978u; sub_08920a38(ctx); }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08804988u; sub_0890fe2c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08804994u; sub_0890fe84(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4440));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[3] + uint32_t(216), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(192));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { if (ctx.r[4] == 0) { ctx.r[4] = ctx.r[3]; } ctx.r[31] = 0x088049c0u; sub_0890e3cc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(64), 0u); ctx.r[31] = 0x088049dcu; sub_08922698(ctx); }
    ctx.r[2] = 0x08800000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17764);
    g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x08800000u;
    ctx.r[2] = ctx.r[2] + uint32_t(17872);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(192));
    if (ctx.r[3] == 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4456));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[3] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4444));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4448));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4452));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4464));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4460));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890e41c(ctx); return; }
}

void sub_08804a6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    { ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x08804ac0u; sub_088cff04(ctx); }
    ctx.r[6] = 0x088d0000u;
    ctx.r[6] = ctx.r[6] + uint32_t(1352);
    ctx.r[4] = 0u + uint32_t(13);
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08804adcu; sub_0889a254(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x08804ae4u; sub_0889a67c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08804b00; }
    { /* nop */ ctx.r[31] = 0x08804afcu; sub_0890cc00(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_08804b00:;
    ctx.r[3] = ctx.r[2] + uint32_t(-2);
    ctx.r[2] = (ctx.r[3] < uint32_t(5)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_08804eb8; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-22840);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08804b28u: goto L_08804b28; case 0x08804d64u: goto L_08804d64; case 0x08804e54u: goto L_08804e54; case 0x08804e64u: goto L_08804e64; case 0x08804ea0u: goto L_08804ea0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08804b28:;
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[16] = 0x08c90000u;
    { ctx.r[17] = 0x08c90000u; ctx.r[31] = 0x08804b3cu; sub_0890fe8c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[20] = 0u + 0u; ctx.r[31] = 0x08804b48u; sub_08924644(ctx); }
    { /* nop */ ctx.r[31] = 0x08804b50u; sub_08924260(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08804b58u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08804b60u; sub_0890aee4(ctx); }
    ctx.f[13] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4468));
    ctx.f[15] = ctx.f[13];
    { ctx.f[14] = ctx.f[13]; ctx.r[31] = 0x08804b78u; sub_0890b3b8(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x08804b88u; sub_0890c340(ctx); }
    ctx.f[13] = u32_to_f32(0u);
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    { ctx.f[14] = ctx.f[13]; ctx.r[31] = 0x08804b98u; sub_0890c340(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x08804ba8u; sub_0890c340(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    { ctx.f[14] = u32_to_f32(0u); ctx.r[31] = 0x08804bb8u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x08804bc0u; sub_0890c474(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(4480));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4472));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(4476));
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[1] * ctx.f[13];
    ctx.f[15] = ctx.f[14];
    ctx.f[16] = ctx.f[14];
    ctx.f[17] = g_mem->readf32(ctx.r[2] + uint32_t(4484));
    ctx.r[5] = 0x08be0000u;
    ctx.r[7] = 0x08be0000u;
    ctx.r[8] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13080);
    ctx.r[7] = ctx.r[7] + uint32_t(13104);
    ctx.r[8] = ctx.r[8] + uint32_t(13116);
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(399); ctx.r[31] = 0x08804c1cu; sub_088d0b48(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(-24028));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4488));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(-24036));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(-24040));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4492));
    ctx.r[2] = 0x08c00000u;
    ctx.f[25] = ctx.f[1] / ctx.f[3];
    ctx.f[21] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4496));
    { ctx.f[24] = ctx.f[2] * ctx.f[0]; ctx.r[31] = 0x08804c58u; sub_08860028(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08804cb8; }
L_08804c60:;
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08804c74; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4480)); goto L_08804c78; }
L_08804c74:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4500));
L_08804c78:;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x08804c80u; sub_08860034(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08804c88u; sub_08860000(ctx); }
    ctx.f[13] = ctx.f[21];
    ctx.r[3] = 0x08c00000u;
    ctx.f[14] = ctx.f[20];
    ctx.f[15] = ctx.f[20];
    ctx.f[16] = ctx.f[20];
    ctx.f[12] = ctx.f[25];
    ctx.f[17] = g_mem->readf32(ctx.r[3] + uint32_t(4484));
    ctx.f[21] = ctx.f[21] + ctx.f[24];
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08804cb4u; sub_088d0b48(ctx); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08804cb8:;
    ctx.r[2] = (ctx.r[20] < ctx.r[16]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_08804c60; }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(28));
    ctx.r[3] = 0x40000000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(28)); goto L_08804cf4; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[2] = ctx.hi;
    g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(28));
L_08804cf4:;
    ctx.r[3] = 0x10000000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08804d18; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } }
    ctx.r[2] = ctx.hi;
    g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[2]);
L_08804d18:;
    { /* nop */ ctx.r[31] = 0x08804d20u; sub_08924390(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[3] = 0x08080000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08804eb8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(60)); ctx.r[31] = 0x08804d3cu; sub_08860034(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08804eb8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08804d54u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[3]);
    { g_mem->write32(ctx.r[18] + uint32_t(64), ctx.r[2]); goto L_08804eb8; }
L_08804d64:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x08804d78u; g_hle->dispatchCall(ctx, _tgt); }
    { /* nop */ ctx.r[31] = 0x08804d80u; sub_0890cc00(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x08804d8cu; sub_0890e86c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x08804da0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08804dcc; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x08804dc4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
L_08804dcc:;
    { /* nop */ ctx.r[31] = 0x08804dd4u; sub_0890fd24(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24028));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-24032));
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = f32_to_u32(ctx.f[1]);
    ctx.r[6] = 0u + 0u;
    { ctx.r[8] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x08804e04u; sub_089248d8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(196));
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write32(ctx.r[3] + uint32_t(196), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); ctx.r[31] = 0x08804e1cu; sub_08924644(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08804e30u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08804e44u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08804eb8; } }
    { g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[2]); goto L_08804eb8; }
L_08804e54:;
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[2]); goto L_08804eb8; }
L_08804e64:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[2]); if (_take) { goto L_08804eb8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08804e88u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(64), 0u); goto L_08804eb8; }
L_08804ea0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[18] + uint32_t(56), ctx.r[2]); if (_take) { goto L_08804eb8; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[18] + uint32_t(52), ctx.r[2]);
L_08804eb8:;
    { /* nop */ ctx.r[31] = 0x08804ec0u; sub_0889a9d4(ctx); }
    { /* nop */ ctx.r[31] = 0x08804ec8u; sub_08b54f58(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08804ed4u; sub_088d8778(ctx); }
    { ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28)); ctx.r[31] = 0x08804edcu; sub_088a0200(ctx); }
    { /* nop */ ctx.r[31] = 0x08804ee4u; sub_089299a8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(28));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_0892cca4(ctx); return; }
}

void sub_08804f24(PspCpuContext& ctx) {
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = 0xd0940000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] + uint32_t(13128);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = ctx.r[5] | 0x08d2u; ctx.r[31] = 0x08804f44u; sub_088cdb10(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08804f9c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(256)); ctx.r[31] = 0x08804f54u; sub_08892254(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(256));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[7] = ctx.r[16] + uint32_t(272); ctx.r[31] = 0x08804f68u; sub_0892490c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(10000); if (_take) { goto L_08804f9c; } }
    { /* nop */ ctx.r[31] = 0x08804f80u; sub_088922b8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08804f88u; sub_088cf354(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088cedf8(ctx); return; }
L_08804f9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08804fac(PspCpuContext& ctx) {
    ctx.r[4] = 0x00050000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x0800u; ctx.r[31] = 0x08804fc0u; sub_088cd04c(ctx); }
    ctx.r[4] = 0x3a770000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x1143u;
    ctx.r[5] = ctx.r[5] + uint32_t(13352);
    ctx.r[9] = ctx.r[9] + uint32_t(-12628);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(32);
    ctx.r[10] = 0u + uint32_t(10);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x08804ff0u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0x08b00000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x879fu;
    ctx.r[5] = ctx.r[5] + uint32_t(13360);
    ctx.r[9] = ctx.r[9] + uint32_t(-13636);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(292);
    ctx.r[10] = 0u + uint32_t(12);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x08805020u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0x56fd0000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0xe49eu;
    ctx.r[5] = ctx.r[5] + uint32_t(13380);
    ctx.r[9] = ctx.r[9] + uint32_t(-14392);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(292);
    ctx.r[10] = 0u + uint32_t(9);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x08805050u; sub_088ce4cc(ctx); }
    { /* nop */ ctx.r[31] = 0x08805058u; sub_08896a8c(ctx); }
    { /* nop */ ctx.r[31] = 0x08805060u; sub_088fdf54(ctx); }
    { /* nop */ ctx.r[31] = 0x08805068u; sub_088a8f3c(ctx); }
    { /* nop */ ctx.r[31] = 0x08805070u; sub_08821aa0(ctx); }
    { /* nop */ ctx.r[31] = 0x08805078u; sub_0885cf30(ctx); }
    { /* nop */ ctx.r[31] = 0x08805080u; sub_08806e64(ctx); }
    { /* nop */ ctx.r[31] = 0x08805088u; sub_0880c988(ctx); }
    { /* nop */ ctx.r[31] = 0x08805090u; sub_0880eb18(ctx); }
    { /* nop */ ctx.r[31] = 0x08805098u; sub_08815148(ctx); }
    { /* nop */ ctx.r[31] = 0x088050a0u; sub_08816b98(ctx); }
    { /* nop */ ctx.r[31] = 0x088050a8u; sub_08819274(ctx); }
    { /* nop */ ctx.r[31] = 0x088050b0u; sub_088176dc(ctx); }
    { /* nop */ ctx.r[31] = 0x088050b8u; sub_08819800(ctx); }
    { /* nop */ ctx.r[31] = 0x088050c0u; sub_0881a8ec(ctx); }
    { /* nop */ ctx.r[31] = 0x088050c8u; sub_088178b4(ctx); }
    { /* nop */ ctx.r[31] = 0x088050d0u; sub_0883acf4(ctx); }
    { /* nop */ ctx.r[31] = 0x088050d8u; sub_08846e94(ctx); }
    { /* nop */ ctx.r[31] = 0x088050e0u; sub_08841f00(ctx); }
    { /* nop */ ctx.r[31] = 0x088050e8u; sub_088dedf8(ctx); }
    { /* nop */ ctx.r[31] = 0x088050f0u; sub_088deea8(ctx); }
    { /* nop */ ctx.r[31] = 0x088050f8u; sub_0885eaac(ctx); }
    { /* nop */ ctx.r[31] = 0x08805100u; sub_088f33b4(ctx); }
    { /* nop */ ctx.r[31] = 0x08805108u; sub_088cee04(ctx); }
    { /* nop */ ctx.r[31] = 0x08805110u; sub_088a527c(ctx); }
    ctx.r[4] = 0x05480000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08900000u;
    ctx.r[11] = 0x08900000u;
    ctx.r[4] = ctx.r[4] | 0x7fc3u;
    ctx.r[5] = ctx.r[5] + uint32_t(13400);
    ctx.r[6] = ctx.r[6] + uint32_t(4044);
    ctx.r[11] = ctx.r[11] + uint32_t(4052);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(56);
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; ctx.r[31] = 0x08805144u; sub_088ce4cc(ctx); }
    ctx.r[4] = 0xd0940000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x088d0000u;
    ctx.r[11] = 0x088d0000u;
    ctx.r[4] = ctx.r[4] | 0x08d2u;
    ctx.r[5] = ctx.r[5] + uint32_t(13412);
    ctx.r[6] = ctx.r[6] + uint32_t(6296);
    ctx.r[11] = ctx.r[11] + uint32_t(6192);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(6672);
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; ctx.r[31] = 0x08805178u; sub_088ce4cc(ctx); }
    { /* nop */ ctx.r[31] = 0x08805180u; sub_089002d8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088d4cd4(ctx); return; }
}

void sub_0880518c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[5] = 0u + uint32_t(21);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088051b0u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(22); ctx.r[31] = 0x088051c0u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(23); ctx.r[31] = 0x088051d0u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(24); ctx.r[31] = 0x088051e0u; sub_08914468(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(25); ctx.r[31] = 0x088051f0u; sub_08914468(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(104));
    ctx.r[17] = ctx.r[16] + uint32_t(108);
    g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[3];
    { ctx.r[16] = ctx.r[16] + uint32_t(108); goto L_08805254; }
L_0880520c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[3] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0880522c; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08805248; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_0880523c; }
L_0880522c:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x08805234u; sub_0891d05c(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_08805248; }
L_0880523c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08805244u; sub_0891d050(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08805248:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08805250u; sub_08914068(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08805254:;
    ctx.r[2] = (ctx.r[17] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0880520c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880527c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0880528cu; sub_08924118(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880529c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x088052acu; sub_0892421c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088052bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x088052d8u; sub_0890e984(ctx); }
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x088052e8u; sub_08921f74(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_088052fc; } }
    { /* nop */ ctx.r[31] = 0x088052fcu; sub_0890e98c(ctx); }
L_088052fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805314(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08805324u; sub_0890e9b8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805334(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08805344u; sub_08926850(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805354(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08805368u; sub_08911544(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08805388u; sub_0891d1c4(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805398(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_088053a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088053f0; } }
    { /* nop */ ctx.r[31] = 0x088053ccu; sub_0891c59c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_088053f0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088053e8u; sub_089216dc(ctx); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_088053f8; }
L_088053f0:;
    ctx.r[2] = 0u + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
L_088053f8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805400u; sub_0891c854(ctx); }
    { ctx.r[18] = 0u + 0u; goto L_088054ec; }
L_08805408:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0880543c; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805418u; sub_0891c554(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_0880543c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08805434u; sub_089216dc(ctx); }
    { ctx.r[6] = ctx.r[2] + 0u; goto L_08805444; }
L_0880543c:;
    ctx.r[2] = 0u + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
L_08805444:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08805450u; sub_0891c80c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08805488; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805464u; sub_0891c56c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08805488; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08805480u; sub_089216dc(ctx); }
    { ctx.r[6] = ctx.r[2] + 0u; goto L_08805490; }
L_08805488:;
    ctx.r[2] = 0u + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
L_08805490:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0880549cu; sub_0891c824(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_088054d4; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088054b0u; sub_0891c584(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[6] = 0u + 0u; if (_take) { goto L_088054d4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x088054ccu; sub_089216dc(ctx); }
    { ctx.r[5] = ctx.r[18] + 0u; goto L_088054dc; }
L_088054d4:;
    ctx.r[2] = 0u + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
L_088054dc:;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088054e8u; sub_0891c83c(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_088054ec:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088054f4u; sub_0891c53c(ctx); }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_08805408; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805508u; sub_0891c8ac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805524(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[4] + uint32_t(16); if (_take) { goto L_08805548; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
L_08805548:;
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08805550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08bd0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[2] + uint32_t(-22800);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-4));
L_08805570:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12)); if (_take) { goto L_0880559c; } }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_0880559c; } }
    { /* nop */ ctx.r[31] = 0x0880559cu; sub_08921bb8(ctx); }
L_0880559c:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22728);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-4)); goto L_08805570; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088055c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08bd0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[2] + uint32_t(-22816);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-4));
L_088055e0:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(8);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12)); if (_take) { goto L_0880560c; } }
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_0880560c; } }
    { /* nop */ ctx.r[31] = 0x0880560cu; sub_08921bb8(ctx); }
L_0880560c:;
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22800);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-4)); goto L_088055e0; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x1bad0000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] | 0xbabeu;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_0880566c; } }
    { /* nop */ ctx.r[31] = 0x08805664u; sub_088cd0a8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_0880567c; }
L_0880566c:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = ctx.r[7] + 0u; ctx.r[31] = 0x08805678u; sub_088ce2c0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_0880567c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_0880568c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(36);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x088056acu; sub_0892c3b8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_088056c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x1bad0000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] | 0xbabeu;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_088056fc; } }
    { /* nop */ ctx.r[31] = 0x088056f4u; sub_088c7fec(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20)); goto L_08805708; }
L_088056fc:;
    { ctx.r[4] = ctx.r[6] + 0u; ctx.r[31] = 0x08805704u; sub_088c833c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
L_08805708:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_08805718(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(20)); ctx.r[31] = 0x08805734u; sub_088a4e94(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_08805748(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[3] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(58);
    ctx.r[6] = 0u + uint32_t(10);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); goto L_08805768; }
L_08805760:;
    { bool _take = (ctx.r[3] == ctx.r[6]); g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2])); if (_take) { goto L_08805780; } }
L_08805768:;
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] + ctx.r[29]; if (_take) { goto L_08805780; } }
    if (ctx.r[2] != ctx.r[7]) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08805760; }
L_08805780:;
    ctx.r[2] = ctx.r[29] + ctx.r[3];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    { g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u)); ctx.r[31] = 0x08805794u; sub_08a528f8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088057a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08805814; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[16] = 0x08be0000u; if (_take) { goto L_08805814; } }
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(13424); ctx.r[31] = 0x088057ccu; sub_08805748(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(13420);
    { g_mem->write32(ctx.r[3] + uint32_t(25668), ctx.r[2]); ctx.r[31] = 0x088057dcu; sub_08805748(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(13420);
    { g_mem->write32(ctx.r[3] + uint32_t(25664), ctx.r[2]); ctx.r[31] = 0x088057ecu; sub_08805748(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(13420);
    { g_mem->write32(ctx.r[3] + uint32_t(25660), ctx.r[2]); ctx.r[31] = 0x088057fcu; sub_08805748(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = ctx.r[16] + uint32_t(13420);
    { g_mem->write32(ctx.r[3] + uint32_t(25656), ctx.r[2]); ctx.r[31] = 0x0880580cu; sub_08805748(ctx); }
    ctx.r[3] = 0x08c30000u;
    g_mem->write32(ctx.r[3] + uint32_t(25652), ctx.r[2]);
L_08805814:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805824(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_088057a0(ctx); return; }
}

void sub_08805830(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08805848u; sub_0880abf8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(188));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08805880; } }
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(180)); ctx.r[31] = 0x08805864u; sub_0880b4a8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(180));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08805884; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(188));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08805884; } }
L_08805880:;
    ctx.r[5] = 0u + uint32_t(-1);
L_08805884:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805898(PspCpuContext& ctx) {
    ctx.r[5] = 0u + 0u;
    { ctx.r[3] = ctx.r[4] + uint32_t(452); goto L_088058b0; }
L_088058a4:;
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(44);
L_088058b0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1336)));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_088058a4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1338)));
    g_mem->write32(ctx.r[4] + uint32_t(1332), 0u);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1328);
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(1912));
    g_mem->write8(ctx.r[4] + uint32_t(1336), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(1337), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(1339), uint8_t(0u)); goto L_0880590c; }
L_08805908:;
    g_mem->write32(ctx.r[5] + uint32_t(424), 0u);
L_0880590c:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(184));
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08805908; } }
    { g_mem->write32(ctx.r[6] + uint32_t(184), 0u); return; }
}

void sub_08805928(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write8(ctx.r[4] + uint32_t(1889), uint8_t(ctx.r[5]));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(1632));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1644)); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08805944(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0880598c; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08805990; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5)))));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08805994; }
    { /* nop */ ctx.r[31] = 0x08805988u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25680), 0u);
L_0880598c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08805990:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08805994:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880599c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29408);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1364));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088059d8; } }
    { /* nop */ ctx.r[31] = 0x088059d4u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1364), 0u);
L_088059d8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088059f0; } }
    { /* nop */ ctx.r[31] = 0x088059ecu; sub_08830d7c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
L_088059f0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(104)); ctx.r[31] = 0x088059f8u; sub_088a7b3c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(240)); ctx.r[31] = 0x08805a00u; sub_088a7b3c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1924)); ctx.r[31] = 0x08805a08u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(1924), 0u); ctx.r[31] = 0x08805a14u; sub_0892b6a8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805a1cu; sub_08805944(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1624); ctx.r[31] = 0x08805a24u; sub_088138bc(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1576); ctx.r[31] = 0x08805a2cu; sub_08813d08(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1568); ctx.r[31] = 0x08805a34u; sub_088121e8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1556); ctx.r[31] = 0x08805a3cu; sub_088143d8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1532); ctx.r[31] = 0x08805a44u; sub_08812ef0(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1524); ctx.r[31] = 0x08805a4cu; sub_08811f44(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1516); ctx.r[31] = 0x08805a54u; sub_08813b08(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1508); ctx.r[31] = 0x08805a5cu; sub_0881455c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1448); ctx.r[31] = 0x08805a64u; sub_08812820(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1440); ctx.r[31] = 0x08805a6cu; sub_088126f8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1428); ctx.r[31] = 0x08805a74u; sub_0881321c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(452);
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[16] + uint32_t(1332); if (_take) { goto L_08805ab4; } }
    ctx.r[17] = ctx.r[16] + uint32_t(1288);
    ctx.r[19] = 0u + uint32_t(21);
    ctx.r[18] = ctx.r[18] + uint32_t(-44);
    ctx.r[19] = ctx.r[19] + uint32_t(-1);
L_08805a90:;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(-44); if (_take) { goto L_08805ab4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(-44); ctx.r[31] = 0x08805aacu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[19] + uint32_t(-1); goto L_08805a90; }
L_08805ab4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0884c974(ctx); return; }
}

void sub_08805ad4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29408);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1364));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08805b10; } }
    { /* nop */ ctx.r[31] = 0x08805b0cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1364), 0u);
L_08805b10:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08805b28; } }
    { /* nop */ ctx.r[31] = 0x08805b24u; sub_08830d7c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
L_08805b28:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(104)); ctx.r[31] = 0x08805b30u; sub_088a7b3c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(240)); ctx.r[31] = 0x08805b38u; sub_088a7b3c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1924)); ctx.r[31] = 0x08805b40u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(1924), 0u); ctx.r[31] = 0x08805b4cu; sub_0892b6a8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805b54u; sub_08805944(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1624); ctx.r[31] = 0x08805b5cu; sub_088138bc(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1576); ctx.r[31] = 0x08805b64u; sub_08813d08(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1568); ctx.r[31] = 0x08805b6cu; sub_088121e8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1556); ctx.r[31] = 0x08805b74u; sub_088143d8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1532); ctx.r[31] = 0x08805b7cu; sub_08812ef0(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1524); ctx.r[31] = 0x08805b84u; sub_08811f44(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1516); ctx.r[31] = 0x08805b8cu; sub_08813b08(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1508); ctx.r[31] = 0x08805b94u; sub_0881455c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1448); ctx.r[31] = 0x08805b9cu; sub_08812820(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1440); ctx.r[31] = 0x08805ba4u; sub_088126f8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1428); ctx.r[31] = 0x08805bacu; sub_0881321c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(452);
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[16] + uint32_t(1332); if (_take) { goto L_08805bec; } }
    ctx.r[17] = ctx.r[16] + uint32_t(1288);
    ctx.r[19] = 0u + uint32_t(21);
    ctx.r[18] = ctx.r[18] + uint32_t(-44);
    ctx.r[19] = ctx.r[19] + uint32_t(-1);
L_08805bc8:;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(-44); if (_take) { goto L_08805bec; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(-44); ctx.r[31] = 0x08805be4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[19] + uint32_t(-1); goto L_08805bc8; }
L_08805bec:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0884c974(ctx); return; }
}

void sub_08805c0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29408);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1364));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08805c48; } }
    { /* nop */ ctx.r[31] = 0x08805c44u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1364), 0u);
L_08805c48:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08805c60; } }
    { /* nop */ ctx.r[31] = 0x08805c5cu; sub_08830d7c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
L_08805c60:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(104)); ctx.r[31] = 0x08805c68u; sub_088a7b3c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(240)); ctx.r[31] = 0x08805c70u; sub_088a7b3c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1924)); ctx.r[31] = 0x08805c78u; sub_08920f94(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(1924), 0u); ctx.r[31] = 0x08805c84u; sub_0892b6a8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805c8cu; sub_08805944(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1624); ctx.r[31] = 0x08805c94u; sub_088138bc(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1576); ctx.r[31] = 0x08805c9cu; sub_08813d08(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1568); ctx.r[31] = 0x08805ca4u; sub_088121e8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1556); ctx.r[31] = 0x08805cacu; sub_088143d8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1532); ctx.r[31] = 0x08805cb4u; sub_08812ef0(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1524); ctx.r[31] = 0x08805cbcu; sub_08811f44(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1516); ctx.r[31] = 0x08805cc4u; sub_08813b08(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1508); ctx.r[31] = 0x08805cccu; sub_0881455c(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1448); ctx.r[31] = 0x08805cd4u; sub_08812820(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1440); ctx.r[31] = 0x08805cdcu; sub_088126f8(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(1428); ctx.r[31] = 0x08805ce4u; sub_0881321c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(452);
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[16] + uint32_t(1332); if (_take) { goto L_08805d24; } }
    ctx.r[17] = ctx.r[16] + uint32_t(1288);
    ctx.r[19] = 0u + uint32_t(21);
    ctx.r[18] = ctx.r[18] + uint32_t(-44);
    ctx.r[19] = ctx.r[19] + uint32_t(-1);
L_08805d00:;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(-44); if (_take) { goto L_08805d24; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(-44); ctx.r[31] = 0x08805d1cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[19] = ctx.r[19] + uint32_t(-1); goto L_08805d00; }
L_08805d24:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08805d2cu; sub_0884c974(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08921044(ctx); return; }
}

void sub_08805d4c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1888)));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[5] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1644), ctx.r[6]);
    g_mem->write8(ctx.r[4] + uint32_t(1888), uint8_t(ctx.r[5]));
    g_mem->write32(ctx.r[3] + uint32_t(1632), ctx.r[7]);
    g_mem->write32(ctx.r[3] + uint32_t(1636), ctx.r[8]);
    { g_mem->write32(ctx.r[3] + uint32_t(1640), ctx.r[9]); return; }
}

void sub_08805d84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1889)));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1644));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1640));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08805db0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write8(ctx.r[16] + uint32_t(1889), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805dc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1889)));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08805e0c; } }
    { /* nop */ ctx.r[31] = 0x08805df0u; sub_08805d84(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08805928(ctx); return; }
L_08805e0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08805e20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_0880620c; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08805e40u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25680), ctx.r[2]); ctx.r[31] = 0x08805e4cu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13880);
    ctx.r[6] = ctx.r[6] + uint32_t(13892);
    ctx.r[8] = ctx.r[8] + uint32_t(26264);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805e74u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13908);
    ctx.r[6] = ctx.r[6] + uint32_t(13916);
    ctx.r[8] = ctx.r[8] + uint32_t(-31828);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805e9cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13932);
    ctx.r[6] = ctx.r[6] + uint32_t(13944);
    ctx.r[8] = ctx.r[8] + uint32_t(29468);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805ec4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13964);
    ctx.r[6] = ctx.r[6] + uint32_t(13972);
    ctx.r[8] = ctx.r[8] + uint32_t(26348);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805eecu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13988);
    ctx.r[6] = ctx.r[6] + uint32_t(13996);
    ctx.r[8] = ctx.r[8] + uint32_t(-31988);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805f14u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(13504);
    ctx.r[6] = ctx.r[6] + uint32_t(14012);
    ctx.r[8] = ctx.r[8] + uint32_t(26456);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805f3cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14028);
    ctx.r[6] = ctx.r[6] + uint32_t(14044);
    ctx.r[8] = ctx.r[8] + uint32_t(31376);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805f64u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14068);
    ctx.r[6] = ctx.r[6] + uint32_t(14088);
    ctx.r[8] = ctx.r[8] + uint32_t(-32724);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805f8cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14112);
    ctx.r[6] = ctx.r[6] + uint32_t(14128);
    ctx.r[8] = ctx.r[8] + uint32_t(27144);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805fb4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14148);
    ctx.r[6] = ctx.r[6] + uint32_t(14164);
    ctx.r[8] = ctx.r[8] + uint32_t(27188);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08805fdcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14188);
    ctx.r[6] = ctx.r[6] + uint32_t(14196);
    ctx.r[8] = ctx.r[8] + uint32_t(-23504);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08806004u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14212);
    ctx.r[6] = ctx.r[6] + uint32_t(14220);
    ctx.r[8] = ctx.r[8] + uint32_t(27232);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880602cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14236);
    ctx.r[6] = ctx.r[6] + uint32_t(14256);
    ctx.r[8] = ctx.r[8] + uint32_t(27384);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08806054u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14284);
    ctx.r[6] = ctx.r[6] + uint32_t(14300);
    ctx.r[8] = ctx.r[8] + uint32_t(27644);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880607cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14324);
    ctx.r[6] = ctx.r[6] + uint32_t(14344);
    ctx.r[8] = ctx.r[8] + uint32_t(27748);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088060a4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14372);
    ctx.r[6] = ctx.r[6] + uint32_t(14384);
    ctx.r[8] = ctx.r[8] + uint32_t(27464);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088060ccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14404);
    ctx.r[6] = ctx.r[6] + uint32_t(14416);
    ctx.r[8] = ctx.r[8] + uint32_t(27328);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088060f4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14436);
    ctx.r[6] = ctx.r[6] + uint32_t(14452);
    ctx.r[8] = ctx.r[8] + uint32_t(27808);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880611cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14476);
    ctx.r[6] = ctx.r[6] + uint32_t(14492);
    ctx.r[8] = ctx.r[8] + uint32_t(29152);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08806144u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14512);
    ctx.r[6] = ctx.r[6] + uint32_t(14532);
    ctx.r[8] = ctx.r[8] + uint32_t(27980);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880616cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14556);
    ctx.r[6] = ctx.r[6] + uint32_t(14572);
    ctx.r[8] = ctx.r[8] + uint32_t(28980);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08806194u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14596);
    ctx.r[6] = ctx.r[6] + uint32_t(14616);
    ctx.r[8] = ctx.r[8] + uint32_t(-30448);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088061bcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14644);
    ctx.r[6] = ctx.r[6] + uint32_t(14672);
    ctx.r[8] = ctx.r[8] + uint32_t(27920);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088061e4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(14704);
    ctx.r[6] = ctx.r[6] + uint32_t(14724);
    ctx.r[8] = ctx.r[8] + uint32_t(28016);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880620cu; sub_0892c680(ctx); }
L_0880620c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25680));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08806220(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08806230(PspCpuContext& ctx) {
    ctx.r[2] = 0xe0c20000u;
    ctx.r[2] = ctx.r[2] | 0x8cacu;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_088062a8; }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x21850000u; if (_take) { goto L_08806274; } }
    ctx.r[2] = 0x8cd60000u;
    ctx.r[2] = ctx.r[2] | 0xf97cu;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_088062a8; }
    ctx.r[2] = 0x94b10000u;
    ctx.r[2] = ctx.r[2] | 0xcc4bu;
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_088062a0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_088062b0; }
L_08806274:;
    ctx.r[2] = ctx.r[2] | 0x68e4u;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_088062a8; }
    ctx.r[2] = 0x28590000u;
    ctx.r[2] = ctx.r[2] | 0xd6d6u;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_088062a8; }
    ctx.r[2] = 0x1fca0000u;
    ctx.r[2] = ctx.r[2] | 0x0d07u;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_088062b8; }
L_088062a0:;
    { ctx.r[2] = 0u + 0u; return; }
L_088062a8:;
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(84))))); return; }
L_088062b0:;
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(98))))); return; }
L_088062b8:;
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(99))))); return; }
}

void sub_088062c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088062d4u; sub_0883f6bc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376)); goto L_088062f0; }
    { /* nop */ ctx.r[31] = 0x088062e4u; sub_0883f2f8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08806300; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376));
L_088062f0:;
    ctx.r[2] = ctx.r[2] & 0x0030u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08806300; } }
    ctx.r[3] = 0u + uint32_t(1);
L_08806300:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08806314(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08806388; } }
    ctx.r[2] = 0x06880000u;
    ctx.r[2] = ctx.r[2] | 0xa1e8u;
    { bool _take = (ctx.r[5] == ctx.r[2]); /* nop */ if (_take) { goto L_08806350; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(400));
    ctx.r[2] = (int32_t(ctx.r[2]) < 4) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(400)); goto L_08806374; }
L_08806350:;
    { /* nop */ ctx.r[31] = 0x08806358u; sub_0883f6bc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(400)); goto L_08806374; }
    { /* nop */ ctx.r[31] = 0x08806368u; sub_0883f2f8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0880638c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(400));
L_08806374:;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(384), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(400), ctx.r[3]);
L_08806388:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0880638c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880639c(PspCpuContext& ctx) {
    ctx.r[6] = 0x08800000u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(25528);
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; sub_0889a254(ctx); return; }
}

void sub_088063b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(1576);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]); ctx.r[31] = 0x088063f4u; sub_088141dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1920));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u; if (_take) { goto L_088065fc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48)); goto L_08806608; }
L_08806408:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = ctx.f[3] - ctx.f[23];
    ctx.f[2] = ctx.f[2] - ctx.f[22];
    ctx.f[1] = ctx.f[1] - ctx.f[21];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[23] = ctx.f[23] + ctx.f[3];
    ctx.f[21] = ctx.f[21] + ctx.f[1];
    { ctx.f[22] = ctx.f[22] + ctx.f[0]; ctx.r[31] = 0x08806460u; sub_0880bb6c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08806468u; sub_08815124(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1912));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(168)); ctx.r[31] = 0x0880649cu; sub_0891b5f8(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1912));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(168)); ctx.r[31] = 0x088064c8u; sub_0891b5f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1924));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(1912));
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(104));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(160));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(152));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(156));
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    { ctx.r[18] = ctx.r[18] + uint32_t(112); ctx.r[31] = 0x088064f8u; sub_0890b418(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08806500u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08806508u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(12);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08806514u; sub_0890ae24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1912));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(176)); ctx.r[31] = 0x08806520u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08806528u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4504));
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880653cu; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[21] - ctx.f[12];
    ctx.f[13] = ctx.f[22] - ctx.f[13];
    { ctx.f[14] = ctx.f[23] - ctx.f[14]; ctx.r[31] = 0x08806558u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x08806564u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[21] + ctx.f[12];
    ctx.f[13] = ctx.f[22] - ctx.f[13];
    { ctx.f[14] = ctx.f[23] + ctx.f[14]; ctx.r[31] = 0x08806580u; sub_0890c340(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0880658cu; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[21] - ctx.f[12];
    ctx.f[13] = ctx.f[22] + ctx.f[13];
    { ctx.f[14] = ctx.f[23] - ctx.f[14]; ctx.r[31] = 0x088065a8u; sub_0890c340(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088065b4u; sub_0890c0f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[12] = ctx.f[21] + ctx.f[12];
    ctx.f[13] = ctx.f[22] + ctx.f[13];
    { ctx.f[14] = ctx.f[23] + ctx.f[14]; ctx.r[31] = 0x088065d0u; sub_0890c340(ctx); }
    { /* nop */ ctx.r[31] = 0x088065d8u; sub_0890c474(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088065e4u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088065ecu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088065f4u; sub_0890ab0c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1920));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
L_088065fc:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1924)); goto L_08806408; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
L_08806608:;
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

void sub_08806630(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08806640(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); sub_0881df54(ctx); return; }
}

void sub_08806648(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08806660u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08843368(ctx); return; }
}

void sub_08806670(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08806688u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088432f4(ctx); return; }
}

void sub_08806698(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088066b4u; sub_0892b9a4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088066c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088066d4u; sub_0892bbe0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_088066ec(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0880670cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08806720u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08806728u; sub_088432a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08806738u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08806740u; sub_088432f4(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_08806758(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08806774u; sub_0892b9a4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x0880677cu; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
    ctx.r[2] = 0xe78f0000u;
    ctx.r[2] = ctx.r[2] | 0xdf20u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(8192); if (_take) { goto L_088069fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x31f50000u; if (_take) { goto L_088068b8; } }
    ctx.r[2] = 0xb9a20000u;
    ctx.r[2] = ctx.r[2] | 0x45adu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(2048); if (_take) { goto L_088069fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xd3590000u; if (_take) { goto L_08806844; } }
    ctx.r[2] = 0xa4390000u;
    ctx.r[2] = ctx.r[2] | 0x1263u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x01000000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xa9a20000u; if (_take) { goto L_08806810; } }
    ctx.r[2] = 0x852b0000u;
    ctx.r[2] = ctx.r[2] | 0xdcb8u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u | 0x8000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0x8bad0000u;
    ctx.r[2] = ctx.r[2] | 0x822au;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088069fc; }
    { ctx.r[3] = 0u + uint32_t(512); goto L_088069e4; }
L_08806810:;
    ctx.r[2] = ctx.r[2] | 0x1e60u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x20000000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0xb6260000u;
    ctx.r[2] = ctx.r[2] | 0x3f02u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x04000000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0xa7b30000u;
    ctx.r[2] = ctx.r[2] | 0x0616u;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088069fc; }
    { ctx.r[3] = 0u + uint32_t(2); goto L_088069cc; }
L_08806844:;
    ctx.r[2] = ctx.r[2] | 0x443bu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x08000000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xe2580000u; if (_take) { goto L_08806884; } }
    ctx.r[2] = 0xbb360000u;
    ctx.r[2] = ctx.r[2] | 0xc03cu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x00400000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0xd1510000u;
    ctx.r[2] = ctx.r[2] | 0x4efeu;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088069fc; }
    { ctx.r[3] = 0u + uint32_t(256); goto L_088069dc; }
L_08806884:;
    ctx.r[2] = ctx.r[2] | 0x33afu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(128); if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0xe73e0000u;
    ctx.r[2] = ctx.r[2] | 0xc23au;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x40000000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0xddc00000u;
    ctx.r[2] = ctx.r[2] | 0xc517u;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088069fc; }
    { ctx.r[3] = 0x02000000u; goto L_088069fc; }
L_088068b8:;
    ctx.r[2] = ctx.r[2] | 0x8f8cu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1024); if (_take) { goto L_088069fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x50760000u; if (_take) { goto L_08806948; } }
    ctx.r[2] = 0xfccc0000u;
    ctx.r[2] = ctx.r[2] | 0x237fu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x00080000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x22570000u; if (_take) { goto L_08806914; } }
    ctx.r[2] = 0xe8d60000u;
    ctx.r[2] = ctx.r[2] | 0xae27u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0xf3370000u;
    ctx.r[2] = ctx.r[2] | 0x3ea9u;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088069fc; }
    { ctx.r[3] = 0x00040000u; goto L_088069f4; }
L_08806914:;
    ctx.r[2] = ctx.r[2] | 0xba44u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x00200000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0x2e4d0000u;
    ctx.r[2] = ctx.r[2] | 0x0e7bu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x00800000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0x01310000u;
    ctx.r[2] = ctx.r[2] | 0x83b0u;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088069fc; }
    { ctx.r[3] = 0u + uint32_t(64); goto L_088069d4; }
L_08806948:;
    ctx.r[2] = ctx.r[2] | 0xa4c0u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088069fc; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x6d3d0000u; if (_take) { goto L_08806998; } }
    ctx.r[2] = 0x47c00000u;
    ctx.r[2] = ctx.r[2] | 0x2d3bu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(4096); if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0x4b750000u;
    ctx.r[2] = ctx.r[2] | 0x8cd6u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0x37bd0000u;
    ctx.r[2] = ctx.r[2] | 0xbc25u;
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = 0u + 0u; goto L_088069fc; }
    { ctx.r[3] = 0x00010000u; goto L_088069ec; }
L_08806998:;
    ctx.r[2] = ctx.r[2] | 0xe233u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x10000000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0x7f4f0000u;
    ctx.r[2] = ctx.r[2] | 0x8b30u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x00020000u; if (_take) { goto L_088069fc; } }
    ctx.r[2] = 0x5a6a0000u;
    ctx.r[2] = ctx.r[2] | 0xaf23u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0x00100000u; if (_take) { goto L_088069fc; } }
    { ctx.r[3] = 0u + 0u; goto L_088069fc; }
L_088069cc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088069d4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088069dc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088069e4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088069ec:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088069f4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_088069fc:;
    ctx.r[2] = ctx.r[3] + 0u;
    { /* nop */ return; }
}

void sub_08806a08(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7a65u; ctx.r[31] = 0x08806a1cu; sub_0892b9a4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(376));
    ctx.r[3] = ctx.r[3] | 0x0020u;
    g_mem->write32(ctx.r[2] + uint32_t(376), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08806a34(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7a65u; ctx.r[31] = 0x08806a48u; sub_0892b9a4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(376));
    ctx.r[3] = (ctx.r[3] & ~0x20u) | ((0u & 0x1u) << 5);
    g_mem->write32(ctx.r[2] + uint32_t(376), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08806a60(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7a65u; ctx.r[31] = 0x08806a74u; sub_0892b9a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08823498(ctx); return; }
}

void sub_08806a84(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806a9cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08806aa8u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0882c508(ctx); return; }
}

void sub_08806ac0(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08806adcu; sub_0892b9a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(1100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
}

void sub_08806af8(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806b10u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[5] = 0x6ea00000u;
    ctx.r[5] = ctx.r[5] | 0x3daeu;
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08806b2cu; sub_0892b994(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1528)));
    g_mem->write32(ctx.r[16] + uint32_t(420), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08805dc8(ctx); return; }
}

void sub_08806b48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0x98190000u;
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806b68u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08806b74u; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08806b8c; } }
    { /* nop */ ctx.r[31] = 0x08806b84u; sub_08b55084(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(1916), ctx.r[2]); goto L_08806b9c; }
L_08806b8c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08806b94u; sub_08b54fb4(ctx); }
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(1916), 0u); goto L_08806b9c; }
L_08806b9c:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08806be8; } }
    { /* nop */ ctx.r[31] = 0x08806bb0u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4508));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[1]; goto L_08806bd4; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[3] = f32_to_u32(ctx.f[0]); goto L_08806be4; }
L_08806bd4:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_08806be4:;
    g_mem->write32(ctx.r[16] + uint32_t(424), ctx.r[3]);
L_08806be8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08806bfc(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806c18u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08806c24u; sub_08b54fb4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(52)); if (_take) { goto L_08806c40; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(1912));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8)); goto L_08806c50; }
L_08806c40:;
    { /* nop */ ctx.r[31] = 0x08806c48u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
L_08806c50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881e14c(ctx); return; }
}

void sub_08806c64(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806c7cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08806c88u; sub_08b55084(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881e15c(ctx); return; }
}

void sub_08806ca0(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806cb8u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08806cc4u; sub_08b55054(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); if (_take) { goto L_08806ce8; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(1930), uint8_t(ctx.r[2])); ctx.r[31] = 0x08806cdcu; sub_08b551f0(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_08806d00; }
L_08806ce8:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(1930), uint8_t(ctx.r[2])); ctx.r[31] = 0x08806cf8u; sub_08b551f0(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
L_08806d00:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55200(ctx); return; }
}

void sub_08806d10(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08806d2cu; sub_0892b9a4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08806d34u; sub_088062c0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_08806d4c(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x7a65u; ctx.r[31] = 0x08806d60u; sub_0892b9a4(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08805898(ctx); return; }
}

void sub_08806d70(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806d88u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08806d94u; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08806dd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1364));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08806db4; } }
    { /* nop */ ctx.r[31] = 0x08806db0u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1364), 0u);
L_08806db4:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08806dbcu; sub_08b55084(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(1364), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089295e4(ctx); return; }
L_08806dd4:;
    { /* nop */ ctx.r[31] = 0x08806ddcu; sub_08b54fb4(ctx); }
    ctx.r[4] = 0x08be0000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(14748); if (_take) { goto L_08806e04; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1364));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08806e14; } }
    { /* nop */ ctx.r[31] = 0x08806dfcu; sub_08929910(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(1364), 0u); goto L_08806e14; }
L_08806e04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_08806e14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08806e24(PspCpuContext& ctx) {
    { /* nop */ sub_088c4048(ctx); return; }
}

void sub_08806e2c(PspCpuContext& ctx) {
    { /* nop */ sub_088c4068(ctx); return; }
}

void sub_08806e34(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4512));
    ctx.r[3] = 0u + uint32_t(3);
    ctx.r[2] = 0u + 0u;
L_08806e44:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(152));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(152), ctx.f[0]);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08806e44; } }
    { /* nop */ return; }
}

void sub_08806e64(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[7] = 0x08800000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    ctx.r[5] = ctx.r[5] + uint32_t(14800);
    ctx.r[7] = ctx.r[7] + uint32_t(28212);
    ctx.r[9] = ctx.r[9] + uint32_t(-11788);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(212);
    ctx.r[10] = 0u + uint32_t(34);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[11] = 0u + 0u; ctx.r[31] = 0x08806ea0u; sub_088ce4cc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08813d7c(ctx); return; }
}

void sub_08806eac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + uint32_t(52); if (_take) { goto L_08806ec8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(376));
    ctx.r[2] = ctx.r[2] & 0x0100u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08806ecc; } }
L_08806ec8:;
    ctx.r[3] = 0u + 0u;
L_08806ecc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(376));
    ctx.r[2] = ctx.r[2] & 0x0003u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08806ef0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(400));
    { bool _take = (int32_t(ctx.r[2]) <= 0); /* nop */ if (_take) { goto L_08806ef4; } }
L_08806ef0:;
    ctx.r[3] = 0u + uint32_t(1);
L_08806ef4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08806efc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x08806f14u; sub_08805dc8(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(376));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(1416));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[6] = ctx.r[6] & 0x1000u;
    { ctx.r[5] = ctx.r[16] + uint32_t(1404); ctx.r[31] = 0x08806f2cu; sub_0882a77c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1416));
    ctx.r[2] = ctx.r[2] | 0x1000u;
    g_mem->writef32(ctx.r[16] + uint32_t(1892), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(376), ctx.r[2]); ctx.r[31] = 0x08806f44u; sub_0880bb6c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { ctx.r[5] = ctx.r[5] + uint32_t(144); ctx.r[31] = 0x08806f54u; sub_08815114(ctx); }
    { /* nop */ ctx.r[31] = 0x08806f5cu; sub_0880bb6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08806f70u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[16] + uint32_t(66), uint16_t(ctx.r[2]));
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08806f80u; sub_0880b884(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08806f94; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0880b92c(ctx); return; }
L_08806f94:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08806fa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08806fc4u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x98190000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7a65u;
    { ctx.r[6] = 0u + uint32_t(16); ctx.r[31] = 0x08806fd8u; sub_08899d7c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[19] + uint32_t(468);
L_08806fe0:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] << (ctx.r[18] & 31u);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08806ff4u; sub_08b555c4(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(20);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(44); if (_take) { goto L_08806fe0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(1400));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(380));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08807030(PspCpuContext& ctx) {
L_08807030:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[18] + uint32_t(460);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1336)));
    { ctx.r[4] = 0u + 0u; goto L_08807070; }
L_0880705c:;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(44); if (_take) { goto L_0880706c; } }
    { ctx.r[17] = ctx.r[4] + 0u; goto L_08807114; }
L_0880706c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08807070:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[17])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0880705c; }
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[16] = ctx.r[17] << 4;
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] - ctx.r[17];
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[18];
    ctx.r[2] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(452);
    g_mem->write8(ctx.r[18] + uint32_t(1336), uint8_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088070a8u; sub_08b55438(ctx); }
    { ctx.r[19] = 0u + 0u; goto L_088070d8; }
L_088070b0:;
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(136)); ctx.r[31] = 0x088070b8u; goto L_08807030; }
L_088070b8:;
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + uint32_t(452);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
L_088070d8:;
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[17];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(464));
    ctx.r[5] = ctx.r[19] << 3;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(128));
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_088070b0; } }
L_08807114:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x088070b8u: goto L_088070b8; default: return; } }
}

void sub_08807134(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08807150u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0880715cu; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0880716cu; sub_08807030(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1336)));
    ctx.r[4] = 0u + 0u;
    { ctx.r[3] = ctx.r[16] + uint32_t(448); goto L_0880719c; }
L_0880717c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    if (ctx.r[17] != ctx.r[2]) { ctx.r[3] = ctx.r[3] + uint32_t(44); goto L_0880719c; }
    ctx.r[4] = ctx.r[3] + uint32_t(4);
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1912)); goto L_088071b0; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088071d0; }
L_0880719c:;
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0880717c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_088071d0; }
L_088071b0:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    g_mem->write32(ctx.r[3] + uint32_t(428), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(184), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_088071d0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088071e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x98190000u;
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[16] = (int32_t(ctx.r[16]) < 3) ? 1u : 0u;
    ctx.r[20] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x08807214u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[16] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0880723c; } }
    { /* nop */ goto L_08807230; }
L_08807224:;
    ctx.r[2] = (0u < ctx.r[20]) ? 1u : 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[2]); goto L_0880726c; }
L_08807230:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08807238u; sub_08b55054(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
L_0880723c:;
    ctx.r[18] = ctx.r[17] + uint32_t(448);
    ctx.r[19] = 0u + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(460);
L_08807248:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { ctx.r[17] = ctx.r[17] + uint32_t(44); ctx.r[31] = 0x0880725cu; sub_08b5509c(ctx); }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(20); if (_take) { goto L_08807224; } }
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[18] = ctx.r[18] + uint32_t(44); if (_take) { goto L_08807248; } }
L_0880726c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0880728c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { ctx.r[2] = ctx.r[2] + uint32_t(144); return; }
}

void sub_08807298(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { ctx.r[2] = ctx.r[2] + uint32_t(192); return; }
}

void sub_088072a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] ^ 0x0001u; ctx.r[31] = 0x088072e4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = (ctx.r[16] < uint32_t(1)) ? 1u : 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088437ac(ctx); return; }
}

void sub_0880731c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x98190000u;
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08807350u; sub_0892b9a4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_08807380; } }
    { /* nop */ ctx.r[31] = 0x08807368u; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_08807380; } }
    { /* nop */ ctx.r[31] = 0x08807378u; sub_08b55084(ctx); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08807384; }
L_08807380:;
    ctx.r[20] = 0u + 0u;
L_08807384:;
    ctx.r[2] = (int32_t(ctx.r[16]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088073b0; } }
    { /* nop */ ctx.r[31] = 0x08807398u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_088073b0; } }
    { /* nop */ ctx.r[31] = 0x088073a8u; sub_08b55054(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_088073b4; }
L_088073b0:;
    ctx.r[19] = 0u + 0u;
L_088073b4:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088073c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x088073d0u; sub_08b55084(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088073dcu; sub_08b5509c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { ctx.r[9] = ctx.r[19] + 0u; ctx.r[31] = 0x088073f8u; sub_088437ac(ctx); }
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

void sub_08807420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[4] + uint32_t(1404);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = 0x08800000u;
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[5] = ctx.r[5] + uint32_t(28412);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1889)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1628)));
    g_mem->writef32(ctx.r[4] + uint32_t(1404), ctx.f[0]);
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->writef32(ctx.r[4] + uint32_t(1416), ctx.f[12]); if (_take) { goto L_088074ac; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1528)));
    ctx.r[5] = 0x08800000u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(28412); if (_take) { goto L_088074ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(420));
    ctx.r[5] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08807498; } }
    { /* nop */ ctx.r[31] = 0x08807494u; sub_08869acc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(420), 0u);
L_08807498:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08806efc(ctx); return; }
L_088074ac:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0881e738(ctx); return; }
}

void sub_088074c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_088074dc; } }
    { /* nop */ ctx.r[31] = 0x088074dcu; sub_08807420(ctx); }
L_088074dc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0882287c(ctx); return; }
}

void sub_088074f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08807518; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(376));
    ctx.r[2] = (ctx.r[2] & ~0x1000u) | ((0u & 0x1u) << 12);
    { g_mem->write32(ctx.r[4] + uint32_t(376), ctx.r[2]); ctx.r[31] = 0x08807518u; sub_08807420(ctx); }
L_08807518:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08807524u; sub_0882287c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08807538(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x08807558u; sub_0889f690(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1889))); goto L_088075b0; }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08807568u; sub_0888cb4c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_088075ac; } }
    ctx.r[5] = ctx.r[2] + uint32_t(40);
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0880757cu; sub_0891a7c8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(32)); ctx.r[31] = 0x08807588u; sub_08b3fc6c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(28);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = ctx.r[17] + uint32_t(1404);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(1404), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(1416), ctx.f[0]);
L_088075ac:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1889)));
L_088075b0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1628)));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_088075f0; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1528)));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_088075f0; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(420));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_088075e0; } }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088075dcu; sub_08869acc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(420), 0u);
L_088075e0:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088075e8u; sub_08806efc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); goto L_08807604; }
L_088075f0:;
    ctx.r[5] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(28412);
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08807600u; sub_0881e738(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
L_08807604:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08807614(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08807630u; sub_0880abf8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(180)); ctx.r[31] = 0x08807648u; sub_0880b4a8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_0880766c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(212));
    ctx.r[2] = 0x4c6b0000u;
    ctx.r[2] = ctx.r[2] | 0x3fe3u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_0880768c; }
L_0880766c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(180)); ctx.r[31] = 0x08807678u; sub_0880b4a8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(180));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880768c; } }
    ctx.r[4] = 0u + 0u;
L_0880768c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088076a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_08807700; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376));
    ctx.r[2] = ctx.r[2] & 0x0030u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[16] + uint32_t(376); if (_take) { goto L_08807700; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[16] + uint32_t(66)))));
    if (ctx.r[2] == 0u) { ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_08807a54; }
L_08807700:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    g_mem->writef32(ctx.r[16] + uint32_t(1892), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4516));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write16(ctx.r[16] + uint32_t(66), uint16_t(0u)); goto L_08807a74; }
    { /* nop */ ctx.r[31] = 0x08807734u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08807a78; } }
    { g_mem->write16(ctx.r[16] + uint32_t(66), uint16_t(0u)); goto L_08807a74; }
L_08807744:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4520));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1912)); goto L_088078a4; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(1892));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4524));
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08807794; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4528));
    { ctx.f[4] = ctx.f[4] - ctx.f[0]; goto L_088077b4; }
L_08807794:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4532));
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[3] - ctx.f[4]; goto L_088077b8; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4528));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
L_088077b4:;
    ctx.f[1] = ctx.f[3] - ctx.f[4];
L_088077b8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4524));
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1892), ctx.f[4]); if (_take) { goto L_08807808; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088077f0; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4536)); goto L_088077f8; }
L_088077f0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4540));
L_088077f8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4528));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08807808:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1908));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4544));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1912));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(1368));
    ctx.f[5] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[4] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(1892), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08807854; } }
    { ctx.f[3] = ctx.f[5]; goto L_08807868; }
L_08807854:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4536));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[3] = ctx.f[0]; goto L_08807868; }
L_08807868:;
    g_mem->writef32(ctx.r[16] + uint32_t(1368), ctx.f[3]);
    ctx.r[2] = ctx.r[16] + uint32_t(1372);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(1372), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); goto L_08807a74; }
L_088078a4:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1908));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1368));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = ctx.f[2] - ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088078d4; } }
    { ctx.f[3] = ctx.f[4]; goto L_088078e8; }
L_088078d4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4536));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[3] = ctx.f[0]; goto L_088078e8; }
L_088078e8:;
    g_mem->writef32(ctx.r[16] + uint32_t(1368), ctx.f[3]);
    ctx.r[3] = ctx.r[16] + uint32_t(1372);
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(1372));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1368));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08807a78; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x80u) | ((0u & 0x1u) << 7);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(1368), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(1372), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]); goto L_08807a74; }
L_0880794c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4520));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08807a74; } }
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(1892));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4524));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08807994; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4528));
    { ctx.f[2] = ctx.f[2] - ctx.f[0]; goto L_088079b4; }
L_08807994:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4532));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[3] = ctx.f[3] - ctx.f[2]; goto L_088079b8; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4528));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
L_088079b4:;
    ctx.f[3] = ctx.f[3] - ctx.f[2];
L_088079b8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4524));
    ctx.f[4] = std::fabs(ctx.f[3]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(1892), ctx.f[2]); if (_take) { goto L_08807a08; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088079f0; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4536)); goto L_088079f8; }
L_088079f0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4540));
L_088079f8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4528));
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.f[3] = ctx.f[1] * ctx.f[0];
L_08807a08:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(1908));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(1912));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(1930)))));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[16] + uint32_t(1892), ctx.f[0]); if (_take) { goto L_08807a44; } }
    ctx.f[1] = std::fabs(ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08807a78; } }
L_08807a44:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0080u;
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08807a74; }
L_08807a54:;
    { ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(0)); ctx.r[31] = 0x08807a5cu; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[3] = ctx.f[0]; if (_take) { goto L_08807744; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60)); goto L_0880794c; }
L_08807a74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08807a78:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08807a90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x98190000u;
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[18] = ctx.r[5] + 0u; ctx.r[31] = 0x08807ab8u; sub_0892b9a4(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08807ad8; } }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = 0x08be0000u; if (_take) { goto L_08807ff8; } }
    { /* nop */ goto L_08807d68; }
L_08807ad8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08807ae0u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_08807d88; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08807af0u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0xe78f0000u;
    ctx.r[2] = ctx.r[2] | 0xdf20u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(8192); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x31f50000u; if (_take) { goto L_08807c18; } }
    ctx.r[2] = 0xb9a20000u;
    ctx.r[2] = ctx.r[2] | 0x45adu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(2048); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xd3590000u; if (_take) { goto L_08807ba4; } }
    ctx.r[2] = 0xa4390000u;
    ctx.r[2] = ctx.r[2] | 0x1263u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x01000000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xa9a20000u; if (_take) { goto L_08807b70; } }
    ctx.r[2] = 0x852b0000u;
    ctx.r[2] = ctx.r[2] | 0xdcb8u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u | 0x8000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0x8bad0000u;
    ctx.r[2] = ctx.r[2] | 0x822au;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
    { ctx.r[4] = 0u + uint32_t(512); goto L_08807d44; }
L_08807b70:;
    ctx.r[2] = ctx.r[2] | 0x1e60u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x20000000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0xb6260000u;
    ctx.r[2] = ctx.r[2] | 0x3f02u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x04000000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0xa7b30000u;
    ctx.r[2] = ctx.r[2] | 0x0616u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
    { ctx.r[4] = 0u + uint32_t(2); goto L_08807d2c; }
L_08807ba4:;
    ctx.r[2] = ctx.r[2] | 0x443bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x08000000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xe2580000u; if (_take) { goto L_08807be4; } }
    ctx.r[2] = 0xbb360000u;
    ctx.r[2] = ctx.r[2] | 0xc03cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x00400000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0xd1510000u;
    ctx.r[2] = ctx.r[2] | 0x4efeu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
    { ctx.r[4] = 0u + uint32_t(256); goto L_08807d3c; }
L_08807be4:;
    ctx.r[2] = ctx.r[2] | 0x33afu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(128); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0xe73e0000u;
    ctx.r[2] = ctx.r[2] | 0xc23au;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x40000000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0xddc00000u;
    ctx.r[2] = ctx.r[2] | 0xc517u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
    { ctx.r[4] = 0x02000000u; goto L_08807d5c; }
L_08807c18:;
    ctx.r[2] = ctx.r[2] | 0x8f8cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1024); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x50760000u; if (_take) { goto L_08807ca8; } }
    ctx.r[2] = 0xfccc0000u;
    ctx.r[2] = ctx.r[2] | 0x237fu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x00080000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x22570000u; if (_take) { goto L_08807c74; } }
    ctx.r[2] = 0xe8d60000u;
    ctx.r[2] = ctx.r[2] | 0xae27u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0xf3370000u;
    ctx.r[2] = ctx.r[2] | 0x3ea9u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
    { ctx.r[4] = 0x00040000u; goto L_08807d54; }
L_08807c74:;
    ctx.r[2] = ctx.r[2] | 0xba44u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x00200000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0x2e4d0000u;
    ctx.r[2] = ctx.r[2] | 0x0e7bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x00800000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0x01310000u;
    ctx.r[2] = ctx.r[2] | 0x83b0u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
    { ctx.r[4] = 0u + uint32_t(64); goto L_08807d34; }
L_08807ca8:;
    ctx.r[2] = ctx.r[2] | 0xa4c0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x6d3d0000u; if (_take) { goto L_08807cf8; } }
    ctx.r[2] = 0x47c00000u;
    ctx.r[2] = ctx.r[2] | 0x2d3bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(4096); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0x4b750000u;
    ctx.r[2] = ctx.r[2] | 0x8cd6u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(8); if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0x37bd0000u;
    ctx.r[2] = ctx.r[2] | 0xbc25u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
    { ctx.r[4] = 0x00010000u; goto L_08807d4c; }
L_08807cf8:;
    ctx.r[2] = ctx.r[2] | 0xe233u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x10000000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0x7f4f0000u;
    ctx.r[2] = ctx.r[2] | 0x8b30u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x00020000u; if (_take) { goto L_08807d5c; } }
    ctx.r[2] = 0x5a6a0000u;
    ctx.r[2] = ctx.r[2] | 0xaf23u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0x00100000u; if (_take) { goto L_08807d5c; } }
    { ctx.r[4] = 0u + 0u; goto L_08807d5c; }
L_08807d2c:;
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(380)); goto L_08807d60; }
L_08807d34:;
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(380)); goto L_08807d60; }
L_08807d3c:;
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(380)); goto L_08807d60; }
L_08807d44:;
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(380)); goto L_08807d60; }
L_08807d4c:;
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(380)); goto L_08807d60; }
L_08807d54:;
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(380)); goto L_08807d60; }
L_08807d5c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(380));
L_08807d60:;
    { ctx.r[2] = ctx.r[2] | ctx.r[4]; goto L_08807fe4; }
L_08807d68:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08807d70u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_08807d88; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08807d80u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_08807d90; } }
L_08807d88:;
    { ctx.r[4] = ctx.r[4] + uint32_t(14808); goto L_08807ffc; }
L_08807d90:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08807d98u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0xe78f0000u;
    ctx.r[2] = ctx.r[2] | 0xdf20u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(8192); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x31f50000u; if (_take) { goto L_08807ec0; } }
    ctx.r[2] = 0xb9a20000u;
    ctx.r[2] = ctx.r[2] | 0x45adu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(2048); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xd3590000u; if (_take) { goto L_08807e4c; } }
    ctx.r[2] = 0xa4390000u;
    ctx.r[2] = ctx.r[2] | 0x1263u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x01000000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xa9a20000u; if (_take) { goto L_08807e18; } }
    ctx.r[2] = 0x852b0000u;
    ctx.r[2] = ctx.r[2] | 0xdcb8u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u | 0x8000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0x8bad0000u;
    ctx.r[2] = ctx.r[2] | 0x822au;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08807fd0; }
    { ctx.r[16] = 0u + uint32_t(512); goto L_08807fd0; }
L_08807e18:;
    ctx.r[2] = ctx.r[2] | 0x1e60u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x20000000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0xb6260000u;
    ctx.r[2] = ctx.r[2] | 0x3f02u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x04000000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0xa7b30000u;
    ctx.r[2] = ctx.r[2] | 0x0616u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08807fd0; }
    { ctx.r[16] = 0u + uint32_t(2); goto L_08807fd0; }
L_08807e4c:;
    ctx.r[2] = ctx.r[2] | 0x443bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x08000000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xe2580000u; if (_take) { goto L_08807e8c; } }
    ctx.r[2] = 0xbb360000u;
    ctx.r[2] = ctx.r[2] | 0xc03cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x00400000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0xd1510000u;
    ctx.r[2] = ctx.r[2] | 0x4efeu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08807fd0; }
    { ctx.r[16] = 0u + uint32_t(256); goto L_08807fd0; }
L_08807e8c:;
    ctx.r[2] = ctx.r[2] | 0x33afu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(128); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0xe73e0000u;
    ctx.r[2] = ctx.r[2] | 0xc23au;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x40000000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0xddc00000u;
    ctx.r[2] = ctx.r[2] | 0xc517u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08807fd0; }
    { ctx.r[16] = 0x02000000u; goto L_08807fd0; }
L_08807ec0:;
    ctx.r[2] = ctx.r[2] | 0x8f8cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(1024); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x50760000u; if (_take) { goto L_08807f50; } }
    ctx.r[2] = 0xfccc0000u;
    ctx.r[2] = ctx.r[2] | 0x237fu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x00080000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x22570000u; if (_take) { goto L_08807f1c; } }
    ctx.r[2] = 0xe8d60000u;
    ctx.r[2] = ctx.r[2] | 0xae27u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(4); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0xf3370000u;
    ctx.r[2] = ctx.r[2] | 0x3ea9u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08807fd0; }
    { ctx.r[16] = 0x00040000u; goto L_08807fd0; }
L_08807f1c:;
    ctx.r[2] = ctx.r[2] | 0xba44u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x00200000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0x2e4d0000u;
    ctx.r[2] = ctx.r[2] | 0x0e7bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x00800000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0x01310000u;
    ctx.r[2] = ctx.r[2] | 0x83b0u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08807fd0; }
    { ctx.r[16] = 0u + uint32_t(64); goto L_08807fd0; }
L_08807f50:;
    ctx.r[2] = ctx.r[2] | 0xa4c0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(1); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x6d3d0000u; if (_take) { goto L_08807fa0; } }
    ctx.r[2] = 0x47c00000u;
    ctx.r[2] = ctx.r[2] | 0x2d3bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(4096); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0x4b750000u;
    ctx.r[2] = ctx.r[2] | 0x8cd6u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(8); if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0x37bd0000u;
    ctx.r[2] = ctx.r[2] | 0xbc25u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[16] = 0u + 0u; goto L_08807fd0; }
    { ctx.r[16] = 0x00010000u; goto L_08807fd0; }
L_08807fa0:;
    ctx.r[2] = ctx.r[2] | 0xe233u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x10000000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0x7f4f0000u;
    ctx.r[2] = ctx.r[2] | 0x8b30u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x00020000u; if (_take) { goto L_08807fd0; } }
    ctx.r[2] = 0x5a6a0000u;
    ctx.r[2] = ctx.r[2] | 0xaf23u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = 0x00100000u; if (_take) { goto L_08807fd0; } }
    ctx.r[16] = 0u + 0u;
L_08807fd0:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08807fd8u; sub_08b55054(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(380)); if (_take) { goto L_08807fec; } }
    ctx.r[2] = ctx.r[3] | ctx.r[16];
L_08807fe4:;
    { g_mem->write32(ctx.r[17] + uint32_t(380), ctx.r[2]); goto L_08808004; }
L_08807fec:;
    ctx.r[2] = ~(0u | ctx.r[16]);
    { ctx.r[2] = ctx.r[3] & ctx.r[2]; goto L_08807fe4; }
L_08807ff8:;
    ctx.r[4] = ctx.r[4] + uint32_t(14872);
L_08807ffc:;
    { /* nop */ ctx.r[31] = 0x08808004u; sub_08929e1c(ctx); }
L_08808004:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(380));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(1080), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0880802c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08808048u; sub_08b55010(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = 0x08be0000u; goto L_088082f4; }
    ctx.r[4] = 0x98190000u;
    { ctx.r[4] = ctx.r[4] | 0x7a65u; ctx.r[31] = 0x0880805cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08808068u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0xe78f0000u;
    ctx.r[2] = ctx.r[2] | 0xdf20u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(8192); if (_take) { goto L_088082d4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x31f50000u; if (_take) { goto L_08808190; } }
    ctx.r[2] = 0xb9a20000u;
    ctx.r[2] = ctx.r[2] | 0x45adu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(2048); if (_take) { goto L_088082d4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xd3590000u; if (_take) { goto L_0880811c; } }
    ctx.r[2] = 0xa4390000u;
    ctx.r[2] = ctx.r[2] | 0x1263u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x01000000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xa9a20000u; if (_take) { goto L_088080e8; } }
    ctx.r[2] = 0x852b0000u;
    ctx.r[2] = ctx.r[2] | 0xdcb8u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u | 0x8000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0x8bad0000u;
    ctx.r[2] = ctx.r[2] | 0x822au;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[6] = 0u + 0u; goto L_088082d4; }
    { ctx.r[6] = 0u + uint32_t(512); goto L_088082bc; }
L_088080e8:;
    ctx.r[2] = ctx.r[2] | 0x1e60u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x20000000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0xb6260000u;
    ctx.r[2] = ctx.r[2] | 0x3f02u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x04000000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0xa7b30000u;
    ctx.r[2] = ctx.r[2] | 0x0616u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[6] = 0u + 0u; goto L_088082d4; }
    { ctx.r[6] = 0u + uint32_t(2); goto L_088082a4; }
L_0880811c:;
    ctx.r[2] = ctx.r[2] | 0x443bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x08000000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0xe2580000u; if (_take) { goto L_0880815c; } }
    ctx.r[2] = 0xbb360000u;
    ctx.r[2] = ctx.r[2] | 0xc03cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x00400000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0xd1510000u;
    ctx.r[2] = ctx.r[2] | 0x4efeu;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[6] = 0u + 0u; goto L_088082d4; }
    { ctx.r[6] = 0u + uint32_t(256); goto L_088082b4; }
L_0880815c:;
    ctx.r[2] = ctx.r[2] | 0x33afu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(128); if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0xe73e0000u;
    ctx.r[2] = ctx.r[2] | 0xc23au;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x40000000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0xddc00000u;
    ctx.r[2] = ctx.r[2] | 0xc517u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[6] = 0u + 0u; goto L_088082d4; }
    { ctx.r[6] = 0x02000000u; goto L_088082d4; }
L_08808190:;
    ctx.r[2] = ctx.r[2] | 0x8f8cu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(1024); if (_take) { goto L_088082d4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x50760000u; if (_take) { goto L_08808220; } }
    ctx.r[2] = 0xfccc0000u;
    ctx.r[2] = ctx.r[2] | 0x237fu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x00080000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x22570000u; if (_take) { goto L_088081ec; } }
    ctx.r[2] = 0xe8d60000u;
    ctx.r[2] = ctx.r[2] | 0xae27u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(4); if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0xf3370000u;
    ctx.r[2] = ctx.r[2] | 0x3ea9u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[6] = 0u + 0u; goto L_088082d4; }
    { ctx.r[6] = 0x00040000u; goto L_088082cc; }
L_088081ec:;
    ctx.r[2] = ctx.r[2] | 0xba44u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x00200000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0x2e4d0000u;
    ctx.r[2] = ctx.r[2] | 0x0e7bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x00800000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0x01310000u;
    ctx.r[2] = ctx.r[2] | 0x83b0u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[6] = 0u + 0u; goto L_088082d4; }
    { ctx.r[6] = 0u + uint32_t(64); goto L_088082ac; }
L_08808220:;
    ctx.r[2] = ctx.r[2] | 0xa4c0u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_088082d4; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x6d3d0000u; if (_take) { goto L_08808270; } }
    ctx.r[2] = 0x47c00000u;
    ctx.r[2] = ctx.r[2] | 0x2d3bu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(4096); if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0x4b750000u;
    ctx.r[2] = ctx.r[2] | 0x8cd6u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(8); if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0x37bd0000u;
    ctx.r[2] = ctx.r[2] | 0xbc25u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[6] = 0u + 0u; goto L_088082d4; }
    { ctx.r[6] = 0x00010000u; goto L_088082c4; }
L_08808270:;
    ctx.r[2] = ctx.r[2] | 0xe233u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x10000000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0x7f4f0000u;
    ctx.r[2] = ctx.r[2] | 0x8b30u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x00020000u; if (_take) { goto L_088082d4; } }
    ctx.r[2] = 0x5a6a0000u;
    ctx.r[2] = ctx.r[2] | 0xaf23u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = 0x00100000u; if (_take) { goto L_088082d4; } }
    { ctx.r[6] = 0u + 0u; goto L_088082d4; }
L_088082a4:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(380)); goto L_088082d8; }
L_088082ac:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(380)); goto L_088082d8; }
L_088082b4:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(380)); goto L_088082d8; }
L_088082bc:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(380)); goto L_088082d8; }
L_088082c4:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(380)); goto L_088082d8; }
L_088082cc:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(380)); goto L_088082d8; }
L_088082d4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(380));
L_088082d8:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[6] & ctx.r[5];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_088082f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(14912);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880830c(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08808334u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08808348u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(1216)); ctx.r[31] = 0x0880835cu; sub_08b5509c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08808374u; sub_088439bc(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b550b4(ctx); return; }
}

void sub_08808394(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_088083a4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(1100));
L_088083a4:;
    { /* nop */ return; }
}

void sub_088083ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x98190000u;
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x088083e0u; sub_0892b9a4(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = (int32_t(ctx.r[16]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08808410; } }
    { /* nop */ ctx.r[31] = 0x088083f8u; sub_08b54ff0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08808410; } }
    { /* nop */ ctx.r[31] = 0x08808408u; sub_08b55084(ctx); }
    { ctx.r[20] = ctx.r[2] + 0u; goto L_08808414; }
L_08808410:;
    ctx.r[20] = 0u + 0u;
L_08808414:;
    ctx.r[2] = (int32_t(ctx.r[16]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_08808440; } }
    { /* nop */ ctx.r[31] = 0x08808428u; sub_08b54fd0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(3); if (_take) { goto L_08808440; } }
    { /* nop */ ctx.r[31] = 0x08808438u; sub_08b55054(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_08808444; }
L_08808440:;
    ctx.r[19] = 0u + 0u;
L_08808444:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08808454u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(1216)); ctx.r[31] = 0x08808468u; sub_08b5509c(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { ctx.r[9] = ctx.r[19] + 0u; ctx.r[31] = 0x08808484u; sub_088437ac(ctx); }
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

void sub_088084ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); ctx.r[31] = 0x088084e0u; sub_0883f6bc(ctx); }
    ctx.r[3] = 0x00010000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] | 0x18e0u; if (_take) { goto L_08808500; } }
    { /* nop */ ctx.r[31] = 0x088084f4u; sub_0880bb6c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088084fcu; sub_08815124(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
L_08808500:;
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4548));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8)); goto L_08808540; }
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = -ctx.f[0];
    ctx.f[5] = -ctx.f[1];
    { ctx.f[3] = -ctx.f[2]; goto L_08808544; }
L_08808540:;
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(32));
L_08808544:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.r[2] = ctx.r[18] + uint32_t(68);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(64)))));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[18] + uint32_t(68), ctx.f[5]); if (_take) { goto L_0880861c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4552));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(64))))); goto L_088085ac; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[18] + uint32_t(64), uint16_t(ctx.r[3]));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    g_mem->writef32(ctx.r[18] + uint32_t(1904), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(64)))));
L_088085ac:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_08808620; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[5] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[18] + uint32_t(80); if (_take) { goto L_088085f4; } }
    ctx.fcr31 = (ctx.f[3] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]); goto L_088085f8; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4556));
    ctx.fcr31 = (ctx.f[4] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_08808620; }
    ctx.r[2] = ctx.r[18] + uint32_t(80);
L_088085f4:;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
L_088085f8:;
    ctx.r[3] = ctx.r[18] + uint32_t(92);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[18] + uint32_t(80), ctx.f[5]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
L_0880861c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
L_08808620:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(1904));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(1900), ctx.f[0]);
    ctx.f[2] = std::fabs(ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4560));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_08808684; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08808668; } }
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4564)); goto L_08808670; }
L_08808668:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4556));
L_08808670:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4568));
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
L_08808684:;
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[18] + uint32_t(64)))));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    { bool _take = (ctx.r[3] == 0u); ctx.f[23] = ctx.f[0] * ctx.f[0]; if (_take) { goto L_088086cc; } }
    ctx.f[0] = std::fabs(ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4572));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->write16(ctx.r[18] + uint32_t(64), uint16_t(0u)); goto L_088086cc; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4576));
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(380)); goto L_088086d0; }
    g_mem->write16(ctx.r[18] + uint32_t(64), uint16_t(0u));
L_088086cc:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(380));
L_088086d0:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088086f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_0880870c; }
L_088086f8:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); ctx.r[31] = 0x08808700u; sub_08822174(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), 0u); goto L_08808724; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_0880870c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4580));
    ctx.f[23] = ctx.f[1] - ctx.f[0];
    g_mem->write32(ctx.r[19] + uint32_t(0), 0u);
L_08808724:;
    ctx.r[16] = ctx.r[18] + uint32_t(80);
    ctx.r[17] = ctx.r[18] + uint32_t(92);
    g_mem->write32(ctx.r[19] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(1900)); ctx.r[31] = 0x0880873cu; sub_08b3f5e0(ctx); }
    ctx.f[0] = -ctx.f[0];
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[22] = ctx.f[22] + ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[21] = ctx.f[21] + ctx.f[1];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[22]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[20]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[21]);
    { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(1900)); ctx.r[31] = 0x08808780u; sub_08b3f404(ctx); }
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(92));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[22] = ctx.f[22] + ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[2];
    ctx.f[21] = ctx.f[21] + ctx.f[3];
    ctx.r[4] = ctx.r[19] + 0u;
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[22]);
    ctx.f[12] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[21] * ctx.f[21];
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[20]);
    ctx.f[1] = ctx.f[22] * ctx.f[22];
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[21]);
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.r[3] = ctx.r[2] + uint32_t(112);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[4] = ctx.f[20] * ctx.f[3];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[21] * ctx.f[2];
    ctx.f[2] = ctx.f[22] * ctx.f[2];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[12] = std::sqrt(ctx.f[12]);
    ctx.f[20] = ctx.f[20] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[21] = ctx.f[21] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[3] * ctx.f[2];
    ctx.f[21] = ctx.f[21] - ctx.f[22];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[20] = ctx.f[1] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[3] - ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x08808848u; sub_0891b5f8(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08808850u; sub_08806220(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08808858u; sub_08806220(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08808860u; sub_08806220(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08808868u; sub_08806220(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08808894(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376)); goto L_088088dc; }
    { /* nop */ ctx.r[31] = 0x088088c0u; sub_08b55614(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376)); goto L_088088dc; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088088fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(376));
L_088088dc:;
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_088088fc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x088088f0u; sub_08b5526c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_088088fc; } }
    ctx.r[3] = 0u + 0u;
L_088088fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08808910(PspCpuContext& ctx) {
    ctx.r[4] = 0x98190000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0880892cu; sub_0892b9a4(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08808934u; sub_08808894(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
}

void sub_0880894c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08808980; } }
    { /* nop */ ctx.r[31] = 0x08808960u; sub_08929b30(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08808980; } }
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(5);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + 0u; goto L_08808984; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08808984; }
L_08808980:;
    ctx.r[2] = 0u + 0u;
L_08808984:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08808990(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[21] = ctx.r[19] + uint32_t(376);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[30] = ctx.r[19] + uint32_t(380);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[16] = ctx.r[19] + uint32_t(452);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[8]);
    { g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[9]); ctx.r[31] = 0x088089ecu; sub_0884c8bc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29408);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(376), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(380), 0u);
L_08808a00:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x08808a0cu; sub_08b55404(ctx); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(44); if (_take) { goto L_08808a00; } }
    ctx.r[2] = ctx.r[19] + uint32_t(1340);
    ctx.r[3] = 0u + uint32_t(2);
L_08808a1c:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(12); if (_take) { goto L_08808a1c; } }
    ctx.r[23] = ctx.r[19] + uint32_t(1428);
    ctx.r[2] = ctx.r[19] + uint32_t(1440);
    ctx.r[4] = ctx.r[23] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[2]); ctx.r[31] = 0x08808a48u; sub_0881320c(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1448);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(100));
    { g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[2]); ctx.r[31] = 0x08808a58u; sub_088126e8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[2] = ctx.r[19] + uint32_t(1508);
    { g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[2]); ctx.r[31] = 0x08808a68u; sub_088127d4(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1516);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(92));
    { g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[2]); ctx.r[31] = 0x08808a78u; sub_0881454c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[2] = ctx.r[19] + uint32_t(1524);
    { g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[2]); ctx.r[31] = 0x08808a88u; sub_08813af8(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1532);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(84));
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]); ctx.r[31] = 0x08808a98u; sub_08811f34(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[19] + uint32_t(1556);
    { g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[2]); ctx.r[31] = 0x08808aa8u; sub_08812edc(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1568);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(76));
    { g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[2]); ctx.r[31] = 0x08808ab8u; sub_088143c8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[2] = ctx.r[19] + uint32_t(1576);
    { g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[2]); ctx.r[31] = 0x08808ac8u; sub_088121d8(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1624);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(68));
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]); ctx.r[31] = 0x08808ad8u; sub_08813f90(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(64)); ctx.r[31] = 0x08808ae0u; sub_088138ac(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08808aecu; sub_088cd404(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(1912), ctx.r[2]); ctx.r[31] = 0x08808af4u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x98190000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x7a65u; ctx.r[31] = 0x08808b04u; sub_08899e28(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[3] = ctx.r[19] + uint32_t(1372);
    ctx.r[4] = ctx.r[19] + uint32_t(1384);
    ctx.r[2] = ctx.r[2] | 0x0400u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(1908), 0u);
    ctx.r[6] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(1892), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1896), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1900), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1368), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1372), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1384), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1396), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(420), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1916), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(424), 0u);
L_08808b64:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(384), 0u);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08808b64; } }
    ctx.r[17] = ctx.r[19] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(400), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(1338), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(1339), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(1364), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1332), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(1336), uint8_t(0u));
    { g_mem->write8(ctx.r[19] + uint32_t(1337), uint8_t(0u)); goto L_08808c08; }
L_08808b9c:;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[17] + uint32_t(428), ctx.r[2]); goto L_08808c00; }
L_08808ba8:;
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(188));
    if (ctx.r[5] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(184), 0u); goto L_08808c1c; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08808bc0u; sub_08807030(ctx); }
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(1336)));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[19] + uint32_t(460);
    { ctx.r[5] = ctx.r[19] + uint32_t(448); goto L_08808bf4; }
L_08808bd8:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(188));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(44); if (_take) { goto L_08808b9c; } }
    ctx.r[5] = ctx.r[5] + uint32_t(44);
L_08808bf4:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08808bd8; } }
L_08808c00:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_08808c08:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(184));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[18] << 2; if (_take) { goto L_08808ba8; } }
L_08808c1c:;
    g_mem->write32(ctx.r[19] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(56), 0u);
    { bool _take = (ctx.r[20] == 0u); g_mem->write32(ctx.r[19] + uint32_t(408), 0u); if (_take) { goto L_08808c70; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(20);
    ctx.r[4] = ctx.r[19] + uint32_t(468);
L_08808c3c:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[7] << (ctx.r[5] & 31u);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(44); if (_take) { goto L_08808c3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(4));
    g_mem->write32(ctx.r[19] + uint32_t(380), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    { g_mem->writef32(ctx.r[19] + uint32_t(1400), ctx.f[0]); goto L_08808c84; }
L_08808c70:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4584));
    ctx.r[2] = 0u + uint32_t(4096);
    g_mem->writef32(ctx.r[19] + uint32_t(1400), ctx.f[0]);
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[2]);
L_08808c84:;
    g_mem->write32(ctx.r[19] + uint32_t(404), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.f[13] = g_mem->readf32(ctx.r[22] + uint32_t(32));
    { ctx.f[12] = g_mem->readf32(ctx.r[22] + uint32_t(40)); ctx.r[31] = 0x08808ca0u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[19] + uint32_t(1892), ctx.f[0]);
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08808cacu; sub_08b55298(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08808cc4u; sub_0880894c(ctx); }
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]); ctx.r[31] = 0x08808cfcu; sub_0882f4a8(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(1892));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(104));
    { ctx.r[4] = ctx.r[22] + uint32_t(48); ctx.r[31] = 0x08808d10u; sub_0883113c(ctx); }
    ctx.r[5] = 0x98190000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7a65u;
    { g_mem->write32(ctx.r[19] + uint32_t(52), ctx.r[2]); ctx.r[31] = 0x08808d24u; sub_0881e6e8(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(52));
    g_mem->write32(ctx.r[2] + uint32_t(1092), ctx.r[19]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52)); ctx.r[31] = 0x08808d38u; sub_08b55230(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08808d44u; sub_08b551f0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08808d50u; sub_08b55200(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[3] = ctx.r[19] + uint32_t(68);
    ctx.r[5] = ctx.r[19] + uint32_t(80);
    ctx.r[6] = ctx.r[19] + uint32_t(92);
    ctx.r[2] = (ctx.r[2] & ~0x100u) | ((0u & 0x1u) << 8);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(560);
    g_mem->write16(ctx.r[19] + uint32_t(64), uint16_t(0u));
    g_mem->write16(ctx.r[19] + uint32_t(66), uint16_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1424), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(1920), 0u); ctx.r[31] = 0x08808da4u; sub_089209e8(ctx); }
    ctx.r[5] = 0x08800000u;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    g_mem->write32(ctx.r[19] + uint32_t(1924), ctx.r[2]);
    ctx.r[6] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(28196);
    g_mem->write8(ctx.r[19] + uint32_t(1929), uint8_t(0u));
    ctx.r[6] = ctx.r[6] + uint32_t(28204);
    ctx.r[7] = ctx.r[19] + 0u;
    g_mem->write8(ctx.r[19] + uint32_t(1930), uint8_t(0u));
    ctx.r[8] = ctx.r[19] + uint32_t(108);
    ctx.r[9] = ctx.r[19] + uint32_t(236);
    g_mem->write32(ctx.r[19] + uint32_t(236), 0u);
    ctx.r[10] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(192); ctx.r[31] = 0x08808de8u; sub_088a7b80(ctx); }
    ctx.r[3] = 0x40020000u;
    ctx.r[3] = ctx.r[3] | 0xa0d0u;
    g_mem->write32(ctx.r[19] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(104)); ctx.r[31] = 0x08808e00u; sub_08b55310(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(104)); ctx.r[31] = 0x08808e08u; sub_088a7984(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4588));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[19] + uint32_t(244);
    ctx.r[9] = ctx.r[19] + uint32_t(372);
    ctx.r[10] = 0u + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(192);
    { g_mem->write32(ctx.r[19] + uint32_t(372), 0u); ctx.r[31] = 0x08808e38u; sub_088a7b80(ctx); }
    ctx.r[3] = 0x98000000u;
    ctx.r[3] = ctx.r[3] | 0x0004u;
    g_mem->write32(ctx.r[19] + uint32_t(240), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(240)); ctx.r[31] = 0x08808e50u; sub_08b55310(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(240)); ctx.r[31] = 0x08808e58u; sub_088a7984(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4592));
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52)); ctx.r[31] = 0x08808e68u; sub_0882e018(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(1400));
    ctx.r[4] = ctx.r[19] + 0u;
    { g_mem->writef32(ctx.r[2] + uint32_t(1104), ctx.f[0]); ctx.r[31] = 0x08808e7cu; sub_0892b84c(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { g_mem->write8(ctx.r[19] + uint32_t(1888), uint8_t(0u)); ctx.r[31] = 0x08808e8cu; sub_08813224(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(100)); ctx.r[31] = 0x08808e98u; sub_08812700(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808ea4u; sub_08812828(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(92));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808eb0u; sub_08814564(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(88));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808ebcu; sub_08813b10(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(84));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808ec8u; sub_08811f4c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808ed4u; sub_08812ef8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(76));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808ee0u; sub_088143e0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808eecu; sub_088121f0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(68));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808ef8u; sub_08813d10(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08808f04u; sub_088138c4(ctx); }
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write8(ctx.r[19] + uint32_t(1889), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[23] + uint32_t(8))); ctx.r[31] = 0x08808f18u; sub_08805928(ctx); }
    { /* nop */ ctx.r[31] = 0x08808f20u; sub_08b55178(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(164)); if (_take) { goto L_08808f38; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08808f34u; sub_08b55220(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(164));
L_08808f38:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_08808f64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1364));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08808fd4; } }
    { /* nop */ ctx.r[31] = 0x08808f94u; sub_08b55624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1332));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08808fa4u; sub_08b55030(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(1332));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(212)); ctx.r[31] = 0x08808fb8u; sub_08b55030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08808fc4u; sub_08b55624(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(1364));
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08808fd4u; sub_0892c2b0(ctx); }
L_08808fd4:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1338)));
    ctx.r[3] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (ctx.r[3] & ~0x7ffffffeu) | ((0u & 0x3fffffffu) << 1);
    if (int32_t(ctx.r[3]) >= 0) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1339))); goto L_08808ffc; }
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(-2);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1339)));
L_08808ffc:;
    g_mem->write8(ctx.r[16] + uint32_t(1338), uint8_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[16] + uint32_t(1339), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880901c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x08809050u; sub_08b55240(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1339))); goto L_088091a0; }
    ctx.r[20] = ctx.r[18] + 0u;
    ctx.r[21] = 0u + 0u;
    { g_mem->write32(ctx.r[18] + uint32_t(1332), 0u); goto L_08809184; }
L_08809068:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[20] + uint32_t(428); if (_take) { goto L_0880917c; } }
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x0880907cu; sub_08807614(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08809180; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[19] = 0u + 0u;
    ctx.r[16] = ctx.r[2] + uint32_t(764);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08809094:;
    ctx.r[5] = 0xf2c10000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[2] = 0xc78f0000u;
    ctx.r[2] = ctx.r[2] | 0xe830u;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[5] | 0x8a3au; if (_take) { goto L_08809120; } }
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088093a4; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08809124; }
L_088090c4:;
    { /* nop */ ctx.r[31] = 0x088090ccu; sub_088c9844(ctx); }
    ctx.r[5] = 0x69330000u;
    ctx.r[6] = 0x34c10000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xa7e6u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] | 0xbfd6u; if (_take) { goto L_08809108; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4596)); ctx.r[31] = 0x088090f0u; sub_088b3314(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(56));
    if (ctx.r[2] == ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08809124; }
L_08809108:;
    ctx.r[19] = ctx.r[19] + uint32_t(12);
L_0880910c:;
    ctx.r[2] = 0u + uint32_t(60);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0880917c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08809094; }
L_08809120:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08809124:;
    ctx.r[3] = ctx.r[18] + uint32_t(1340);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[6] = 0x08810000u;
    ctx.r[5] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(-28828);
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { g_mem->write32(ctx.r[18] + uint32_t(1340), 0u); ctx.r[31] = 0x0880914cu; sub_08835588(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08809180; }
    ctx.r[2] = ctx.r[21] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(428));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1364));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(1332), ctx.r[3]);
    g_mem->write8(ctx.r[18] + uint32_t(1339), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[18] + uint32_t(1337), uint8_t(ctx.r[2]));
    { g_mem->write8(ctx.r[18] + uint32_t(1338), uint8_t(0u)); goto L_08809320; }
L_0880917c:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_08809180:;
    ctx.r[20] = ctx.r[20] + uint32_t(4);
L_08809184:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1912));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(428)); goto L_08809068; }
    { ctx.r[2] = 0u + 0u; goto L_088093cc; }
L_088091a0:;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_0880937c; } }
    { ctx.r[2] = 0u + 0u; goto L_088093cc; }
L_088091b4:;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0880937c; }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x088091d4u; sub_08807614(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0880937c; }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1337)));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[3] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[3] != 0u) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_0880937c; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[17] = 0u + 0u;
    ctx.r[16] = ctx.r[2] + uint32_t(764);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
L_08809204:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
    if (ctx.r[3] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(12); goto L_08809280; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = 0xf2c10000u;
    ctx.r[5] = ctx.r[5] | 0x8a3au;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08809270; } }
    { /* nop */ ctx.r[31] = 0x08809230u; sub_088c9844(ctx); }
    ctx.r[5] = 0x69330000u;
    ctx.r[6] = 0x34c10000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0xa7e6u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] | 0xbfd6u; if (_take) { goto L_08809264; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4596)); ctx.r[31] = 0x08809254u; sub_088b3314(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(56)); goto L_08809278; }
L_08809264:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(56));
L_08809270:;
    ctx.r[2] = 0xc78f0000u;
    ctx.r[2] = ctx.r[2] | 0xe830u;
L_08809278:;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(12); if (_take) { goto L_08809378; } }
L_08809280:;
    ctx.r[2] = 0u + uint32_t(60);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_088093b4; } }
    { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12)); goto L_08809204; }
L_08809294:;
    ctx.r[17] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1338)));
    g_mem->write32(ctx.r[18] + uint32_t(1332), ctx.r[19]);
    ctx.r[5] = ctx.r[20] << 3;
    ctx.r[17] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[3] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u;
    ctx.r[2] = ctx.r[17] + uint32_t(-2);
    if (ctx.r[3] == 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[4] = ctx.r[4] + uint32_t(132);
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[16] = ctx.r[17] << 4;
    { ctx.r[16] = ctx.r[16] - ctx.r[2]; ctx.r[31] = 0x088092ccu; sub_0885e94c(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[3] = 0u + uint32_t(1);
    if (ctx.r[17] != 0) { ctx.r[3] = ctx.r[4]; }
    ctx.r[4] = ctx.r[3] << 4;
    ctx.r[16] = ctx.r[16] + uint32_t(1328);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[16] = ctx.r[18] + ctx.r[16];
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[19]);
    g_mem->write32(ctx.r[4] + uint32_t(1348), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1339)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1337)));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1364));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write8(ctx.r[18] + uint32_t(1339), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[18] + uint32_t(1337), uint8_t(ctx.r[3]));
L_08809320:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0880939c; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08809330u; sub_08b55624(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1332));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08809340u; sub_08b55030(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1332));
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(212)); ctx.r[31] = 0x08809354u; sub_08b55030(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08809360u; sub_08b55624(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1364));
    ctx.r[5] = 0u + uint32_t(4);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08809370u; sub_0892c2b0(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088093cc; }
L_08809378:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_0880937c:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(1332));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(128));
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[20] << 2; goto L_088091b4; }
    { ctx.r[2] = 0u + 0u; goto L_088093cc; }
L_0880939c:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_088093cc; }
L_088093a4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_088090c4; } }
    { ctx.r[19] = ctx.r[19] + uint32_t(12); goto L_0880910c; }
L_088093b4:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x088093c0u; sub_08834d58(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1339))); goto L_08809294; }
    ctx.r[2] = 0u + 0u;
L_088093cc:;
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

void sub_088093f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[21]);
    ctx.r[21] = ctx.r[18] + uint32_t(376);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[22]);
    ctx.f[22] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]); ctx.r[31] = 0x08809440u; sub_088062c0(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(8192);
    ctx.r[4] = ctx.r[21] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[2]); ctx.r[31] = 0x08809454u; sub_08b555c4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(164)); ctx.r[31] = 0x0880945cu; sub_0880abf8(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    if (ctx.r[4] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1916)); goto L_08809494; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1912));
    g_mem->write32(ctx.r[18] + uint32_t(60), ctx.r[4]);
    ctx.r[3] = ctx.r[2] + uint32_t(40);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    g_mem->write32(ctx.r[3] + uint32_t(1152), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1916));
L_08809494:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_088094d0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(164));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244)); ctx.r[31] = 0x088094a8u; sub_08b554a0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088094b4u; sub_08b5566c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x088094c0u; sub_08b55648(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1916));
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x088094d0u; sub_0892b370(ctx); }
L_088094d0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(424));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_088094f4; }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(164)); ctx.r[31] = 0x088094e4u; sub_0891f33c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(424));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(424), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(60));
L_088094f4:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(91)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_0880a3d8; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(376)); goto L_08809528; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(86)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_0880a3d8; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(87)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_0880a3d8; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(376));
L_08809528:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    g_mem->write32(ctx.r[18] + uint32_t(376), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(1864), ctx.r[2]);
L_0880953c:;
    ctx.r[6] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[6] = ctx.r[6] & 0x0040u; ctx.r[31] = 0x08809550u; sub_08b555c4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(11);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_08809574; }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1444)));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809570u; sub_08805dc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
L_08809574:;
    ctx.r[3] = ctx.r[18] + uint32_t(1524);
    g_mem->writef32(ctx.r[18] + uint32_t(1908), ctx.f[22]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(144));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    g_mem->write32(ctx.r[2] + uint32_t(376), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[18] + uint32_t(420), 0u); goto L_088095a0; }
L_088095a0:;
    ctx.r[30] = ctx.r[18] + uint32_t(1624);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[30] + uint32_t(4)));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_088095c4; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1512)));
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[18] + uint32_t(404), 0u); goto L_088095c0; }
L_088095c0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_088095c4:;
    g_mem->write32(ctx.r[18] + uint32_t(416), 0u);
    { g_mem->write32(ctx.r[18] + uint32_t(408), 0u); ctx.r[31] = 0x088095d0u; sub_08839618(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(412), 0u); goto L_088095d8; }
L_088095d8:;
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4600));
    ctx.r[3] = (ctx.r[3] & ~0x7u) | ((0u & 0x7u) << 0);
    ctx.r[23] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[18] + uint32_t(400), 0u); goto L_08809b88; }
L_08809600:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809608u; sub_08806220(ctx); }
    ctx.r[3] = ctx.r[20] + uint32_t(24);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    ctx.f[2] = ctx.f[1] * ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[3] + ctx.f[2]; if (_take) { goto L_08809a38; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809684; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_08809a38; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44)); goto L_08809a3c; }
L_08809684:;
    ctx.fcr31 = (ctx.f[20] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44)); goto L_08809a3c; }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(56));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44)); goto L_08809a3c; }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[22] = 0u + 0u; ctx.r[31] = 0x088096c0u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[2]); goto L_08809a28; }
L_088096c8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x088096d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088096ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x21f50000u;
    ctx.r[3] = ctx.r[3] | 0xa0eau;
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08809800; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(132));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08809728; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0880971cu; sub_0892b360(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08809724u; sub_08b55054(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08809728:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(24)))));
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    if (ctx.r[3] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = 0xcc2b0000u;
    { ctx.r[5] = ctx.r[5] | 0xcc92u; ctx.r[31] = 0x0880974cu; sub_088c9844(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(416));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_0880a3ec; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_0880a3ec; }
    if (ctx.r[3] != 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    { ctx.f[21] = ctx.f[20]; goto L_088097dc; }
L_08809788:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128));
    ctx.r[2] = ctx.r[2] & 0x0020u;
L_08809790:;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_088097c4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(120));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x088097a4u; sub_08806314(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_088097c4; }
L_088097ac:;
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_088097c4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(116));
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[2]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(124));
L_088097c4:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088097d0u; sub_08806230(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x1fca0000u; if (_take) { goto L_088097e4; } }
    ctx.f[21] = ctx.f[20];
L_088097dc:;
    { g_mem->write32(ctx.r[18] + uint32_t(416), ctx.r[17]); goto L_08809a24; }
L_088097e4:;
    ctx.r[2] = ctx.r[2] | 0x0d07u;
    if (ctx.r[16] != ctx.r[2]) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); ctx.r[31] = 0x088097f8u; sub_0881e8c0(ctx); }
    { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
L_08809800:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0880980cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0xe2580000u;
    ctx.r[3] = ctx.r[3] | 0x33afu;
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0880983c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(156));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0880983c; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08809830u; sub_08b555b8(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889))); goto L_08809860; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0880983c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08809848u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x59790000u;
    ctx.r[3] = ctx.r[3] | 0xe1f9u;
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08809938; }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(156)); goto L_08809920; }
L_08809860:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[30] + uint32_t(4)));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1456)));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08809880u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(208);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4604));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(56)); if (_take) { goto L_08809a24; } }
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[21] = ctx.f[20]; if (_take) { goto L_08809918; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(404));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(404), ctx.r[17]); goto L_08809a24; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(36));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809908u; sub_08806314(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.f[21] = ctx.f[20];
L_08809918:;
    { g_mem->write32(ctx.r[18] + uint32_t(404), ctx.r[17]); goto L_08809a24; }
L_08809920:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    if (ctx.r[3] != ctx.r[2]) { g_mem->write32(ctx.r[18] + uint32_t(420), ctx.r[17]); goto L_08809a24; }
    { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
L_08809938:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08809944u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0x37fb0000u;
    ctx.r[3] = ctx.r[3] | 0xdd34u;
    if (ctx.r[2] != ctx.r[3]) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(24)))));
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(412));
    if (ctx.r[2] != 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(176));
    if (ctx.r[16] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_088099c8; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(180));
    ctx.r[2] = 0x08c90000u;
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_088099ac; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12)); ctx.r[31] = 0x08809998u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088099a4u; sub_08b5566c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
L_088099ac:;
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x088099b4u; sub_0892b360(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088099bcu; sub_08b55054(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_088099c8:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(92));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(156)); goto L_088099fc; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08809a18; }
L_088099e4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088099f4u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[18] + uint32_t(408), ctx.r[2]); goto L_08809ad4; }
L_088099fc:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809a04u; sub_08806314(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(83)))));
    if (ctx.r[2] == 0u) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08809a28; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_08809a18:;
    g_mem->write32(ctx.r[18] + uint32_t(412), ctx.r[17]);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08809a24u; sub_08839c94(ctx); }
L_08809a24:;
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_08809a28:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_088096c8; }
L_08809a38:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44));
L_08809a3c:;
    ctx.r[3] = 0x00020000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44)); goto L_08809ad8; }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(56));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44)); goto L_08809ad8; }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08809a84u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08809ac8; }
L_08809a8c:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08809aa0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08809ab4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0xb7050000u;
    ctx.r[3] = ctx.r[3] | 0xc873u;
    if (ctx.r[2] == ctx.r[3]) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12)); goto L_088099e4; }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08809ac8:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08809a8c; } }
L_08809ad4:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44));
L_08809ad8:;
    ctx.r[2] = ctx.r[2] & 0x0040u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44)); goto L_08809b2c; }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[5] = 0xb0950000u;
    { ctx.r[5] = ctx.r[5] | 0xe33au; ctx.r[31] = 0x08809af4u; sub_088c9844(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809b08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08809b14u; sub_088be7a0(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4608));
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(60)); ctx.r[31] = 0x08809b28u; sub_0880b4a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(44));
L_08809b2c:;
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(152)); goto L_08809b7c; }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[5] = 0xa3c80000u;
    { ctx.r[5] = ctx.r[5] | 0x3815u; ctx.r[31] = 0x08809b48u; sub_088c9844(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08809b50u; sub_0880bb6c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08809b5cu; sub_088acf9c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08809b68u; sub_088acfb4(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08809b78u; sub_08814cd0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(152));
L_08809b7c:;
    ctx.r[23] = ctx.r[23] + uint32_t(4);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[4]);
L_08809b88:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(236));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[20] = g_mem->read32(ctx.r[23] + uint32_t(108)); goto L_08809600; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08809ba4u; sub_0880bbbc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08809bb4u; sub_0881a39c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[3] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0008u; if (_take) { goto L_08809d38; } }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08809c48; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(87)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408)); goto L_08809bf0; }
    { /* nop */ ctx.r[31] = 0x08809be4u; sub_0883f6bc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08809cb4; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408));
L_08809bf0:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08809c08; }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809c04u; sub_08806314(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_08809c08:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08809c1cu; sub_0881ac28(ctx); }
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(408), 0u); goto L_08809d08; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(408), 0u); goto L_08809d08; }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08809c40u; sub_088cbbc0(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(408), 0u); goto L_08809d08; }
L_08809c48:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_08809c60; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408)); goto L_08809c74; }
L_08809c60:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[30] + uint32_t(4)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889)));
    if (ctx.r[2] != ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_0880a40c; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408));
L_08809c74:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(148)); if (_take) { goto L_08809d80; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(87)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60)); goto L_08809ca0; }
    { /* nop */ ctx.r[31] = 0x08809c94u; sub_0883f6bc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08809cb4; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
L_08809ca0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(87)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(408)); goto L_08809d0c; }
    { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08809cc0; }
L_08809cb4:;
    ctx.r[2] = ctx.r[2] | 0x0800u;
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); goto L_08809d08; }
L_08809cc0:;
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[2] = ctx.r[2] | 0x0008u;
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08809cd0u; sub_0880bbbc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(408)); ctx.r[31] = 0x08809cdcu; sub_0881ac28(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(408)); goto L_08809d0c; }
L_08809ce4:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809cfc; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08809cfcu; sub_088cbbc0(ctx); }
L_08809cfc:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08809d04u; sub_0880bbbc(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(408), 0u);
L_08809d08:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(408));
L_08809d0c:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(148)); if (_take) { goto L_08809d80; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(28)); goto L_08809d28; }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(32));
L_08809d28:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809d30u; sub_08806314(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(148)); goto L_08809d80; }
L_08809d38:;
    ctx.r[3] = (ctx.r[3] & ~0x800u) | ((0u & 0x1u) << 11);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08809d4cu; sub_0881ac28(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809d70; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809d70; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08809d70u; sub_088cbbc0(ctx); }
L_08809d70:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08809d78u; sub_0880bbbc(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(408), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(148));
L_08809d80:;
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08809d98; }
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809d94u; sub_08806314(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_08809d98:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(160)); if (_take) { goto L_08809dec; } }
    { /* nop */ ctx.r[31] = 0x08809da8u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809dc0; } }
    { /* nop */ ctx.r[31] = 0x08809db8u; sub_0883f2f8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = 0u + 0u; goto L_08809dd4; }
L_08809dc0:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08809dc8u; sub_08806648(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08809dd4; } }
    ctx.r[5] = 0u + 0u;
L_08809dd4:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); ctx.r[31] = 0x08809ddcu; sub_08822a70(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(1104));
    g_mem->writef32(ctx.r[18] + uint32_t(1400), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(160));
L_08809dec:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { ctx.r[5] = (0u < ctx.r[2]) ? 1u : 0u; ctx.r[31] = 0x08809df8u; sub_08b555e4(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x08809e08u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809e44; } }
    { /* nop */ ctx.r[31] = 0x08809e18u; sub_0883f2f8(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08809e44; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08809e2cu; sub_0882b6dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08809e38u; sub_08b55220(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    g_mem->writef32(ctx.r[18] + uint32_t(1892), ctx.f[0]);
L_08809e44:;
    { /* nop */ ctx.r[31] = 0x08809e4cu; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809e64; } }
    { /* nop */ ctx.r[31] = 0x08809e5cu; sub_0883f2f8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889))); goto L_08809e7c; }
L_08809e64:;
    { /* nop */ ctx.r[31] = 0x08809e6cu; sub_08b55178(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); if (_take) { goto L_08809ea8; } }
    { ctx.r[5] = 0u + uint32_t(1); goto L_08809eac; }
L_08809e7c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1444)));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(160)); if (_take) { goto L_08809f10; } }
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(416)); goto L_08809ee8; }
    { /* nop */ ctx.r[31] = 0x08809e98u; sub_0883f6bc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08809f14; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(416)); goto L_08809ee8; }
L_08809ea8:;
    ctx.r[5] = 0u + 0u;
L_08809eac:;
    { /* nop */ ctx.r[31] = 0x08809eb4u; sub_08b55220(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889)));
    ctx.f[12] = ctx.f[22];
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1644));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1636));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(164)); ctx.r[31] = 0x08809ed4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1889)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1444)));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08809f14; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(416));
L_08809ee8:;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08809f14; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(128));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08809f14; }
    ctx.r[5] = 0x21850000u;
    ctx.r[5] = ctx.r[5] | 0x68e4u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08809f10u; sub_0887369c(ctx); }
L_08809f10:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_08809f14:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4612));
    ctx.r[4] = ctx.r[4] + uint32_t(40);
    { ctx.r[5] = 0x40000000u; ctx.r[31] = 0x08809f28u; sub_08848d5c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); if (_take) { goto L_08809f5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(768));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08809f90; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1424));
    if (ctx.r[2] != 0u) { ctx.r[17] = 0u + 0u; goto L_0880a2c0; }
    ctx.r[5] = 0x3eaf0000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[5] | 0x1997u;
    { g_mem->write32(ctx.r[18] + uint32_t(1424), ctx.r[2]); goto L_08809f80; }
L_08809f5c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(768));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08809f8c; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(1424));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[19] = 0u + 0u; goto L_08809f90; }
    ctx.r[5] = 0x32430000u;
    g_mem->write32(ctx.r[18] + uint32_t(1424), 0u);
    ctx.r[5] = ctx.r[5] | 0x2b21u;
L_08809f80:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(768));
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08809f8cu; sub_088cbbc0(ctx); }
L_08809f8c:;
    ctx.r[19] = 0u + 0u;
L_08809f90:;
    { ctx.r[17] = 0u + 0u; goto L_0880a2c0; }
L_08809f98:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.r[6] = 0u + uint32_t(41);
    ctx.r[7] = ctx.r[29] + uint32_t(48);
    ctx.f[0] = ctx.f[0] + ctx.f[22];
    ctx.r[8] = 0u + uint32_t(3);
    ctx.r[9] = 0u + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(96), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[5]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[22];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]); ctx.r[31] = 0x0880a080u; sub_08831418(ctx); }
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(48)); if (_take) { goto L_0880a1ec; } }
    { bool _take = (ctx.r[4] == 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_0880a0c8; } }
    { /* nop */ ctx.r[31] = 0x0880a098u; sub_088a6a38(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = 0x25d10000u;
    { ctx.r[5] = ctx.r[5] | 0xb4bbu; ctx.r[31] = 0x0880a0a8u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880a0c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_0880a0c8; } }
    { /* nop */ ctx.r[31] = 0x0880a0c4u; sub_0886fe50(ctx); }
L_0880a0c4:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
L_0880a0c8:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.r[4] = ctx.r[29] + uint32_t(36);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(40), 0u); ctx.r[31] = 0x0880a0e4u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4616));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924)); goto L_0880a118; }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
L_0880a118:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[1]);
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.f[8] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[5] = ctx.f[2] * ctx.f[7];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[4] = ctx.f[4] * ctx.f[7];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[8];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[5]);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[2] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.r[2] = ctx.r[2] + uint32_t(12);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4620));
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
L_0880a1ec:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0880a2bc; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(1912));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(164));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924)); goto L_0880a24c; }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(180));
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880a240u; sub_088ccb64(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880a248u; sub_088cb644(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
L_0880a24c:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(100), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(96), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(1920));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(1924));
    ctx.r[2] = ctx.r[3] << 7;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[8] = ctx.r[2] + ctx.r[4];
    ctx.r[7] = ctx.r[4] + ctx.r[17];
    ctx.r[6] = ctx.r[8] + uint32_t(-112);
L_0880a280:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0880a280; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1920));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[18] + uint32_t(1920), ctx.r[2]);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_0880a2bc:;
    ctx.r[17] = ctx.r[17] + uint32_t(112);
L_0880a2c0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(1920));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[29] + uint32_t(24); if (_take) { goto L_08809f98; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(104));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[3] = ctx.r[2] + uint32_t(192);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(192));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4620));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]); ctx.r[31] = 0x0880a308u; sub_08b552e0(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(240)); ctx.r[31] = 0x0880a314u; sub_08b552e0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_0880a354; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52)); ctx.r[31] = 0x0880a32cu; sub_08836e1c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_0880a354; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(80)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_0880a354; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0880a350u; sub_08836e2c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_0880a354:;
    ctx.r[4] = ctx.r[18] + uint32_t(1384);
    ctx.r[3] = ctx.r[2] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(1384), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0200u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_0880a394; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { ctx.r[5] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0880a390u; sub_0882b6dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_0880a394:;
    ctx.r[2] = (ctx.r[2] & ~0x200u) | ((0u & 0x1u) << 9);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(232));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(228));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
L_0880a3d8:;
    ctx.r[2] = (ctx.r[2] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { g_mem->write32(ctx.r[2] + uint32_t(1864), 0u); goto L_0880953c; }
L_0880a3ec:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(13); if (_take) { goto L_08809788; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(128)); if (_take) { goto L_088097ac; } }
    { ctx.r[2] = ctx.r[2] & 0x0020u; goto L_08809790; }
L_0880a40c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x800u) | ((0u & 0x1u) << 11);
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0880a420u; sub_0881ac28(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08809cfc; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(408)); goto L_08809ce4; }
}

void sub_0880a430(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x98190000u;
    ctx.r[4] = ctx.r[4] | 0x7a65u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0880a458u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x0880a464u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880a46cu; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_0880a48c; } }
    { /* nop */ ctx.r[31] = 0x0880a47cu; sub_08b55724(ctx); }
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(14988);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0880a48cu; sub_08929e1c(ctx); }
L_0880a48c:;
    ctx.r[2] = (int32_t(ctx.r[16]) < 3) ? 1u : 0u;
    ctx.r[4] = 0u + uint32_t(2);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_0880a4a8; } }
    { /* nop */ ctx.r[31] = 0x0880a4a4u; sub_08b55054(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_0880a4a8:;
    ctx.r[2] = (int32_t(ctx.r[16]) < 4) ? 1u : 0u;
    ctx.r[4] = 0u + uint32_t(3);
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_0880a4c4; } }
    { /* nop */ ctx.r[31] = 0x0880a4c0u; sub_08b55054(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
L_0880a4c4:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    { ctx.r[10] = 0u + uint32_t(1); ctx.r[31] = 0x0880a4e0u; sub_08826ad0(ctx); }
    ctx.r[2] = (int32_t(ctx.r[16]) < 5) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_0880a518; } }
    { ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(52)); ctx.r[31] = 0x0880a4f4u; sub_08b55054(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b55210(ctx); return; }
L_0880a518:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0880a534(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[21] = ctx.r[19] + uint32_t(376);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[30] = ctx.r[19] + uint32_t(380);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[16] = ctx.r[19] + uint32_t(452);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[8]);
    { g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[9]); ctx.r[31] = 0x0880a590u; sub_0884c8bc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(29408);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(376), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(380), 0u);
L_0880a5a4:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(-1); ctx.r[31] = 0x0880a5b0u; sub_08b55404(ctx); }
    { bool _take = (ctx.r[17] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(44); if (_take) { goto L_0880a5a4; } }
    ctx.r[2] = ctx.r[19] + uint32_t(1340);
    ctx.r[3] = 0u + uint32_t(2);
L_0880a5c0:;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(12); if (_take) { goto L_0880a5c0; } }
    ctx.r[23] = ctx.r[19] + uint32_t(1428);
    ctx.r[2] = ctx.r[19] + uint32_t(1440);
    ctx.r[4] = ctx.r[23] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[2]); ctx.r[31] = 0x0880a5ecu; sub_0881320c(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1448);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(100));
    { g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[2]); ctx.r[31] = 0x0880a5fcu; sub_088126e8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[2] = ctx.r[19] + uint32_t(1508);
    { g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[2]); ctx.r[31] = 0x0880a60cu; sub_088127d4(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1516);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(92));
    { g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[2]); ctx.r[31] = 0x0880a61cu; sub_0881454c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[2] = ctx.r[19] + uint32_t(1524);
    { g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[2]); ctx.r[31] = 0x0880a62cu; sub_08813af8(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1532);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(84));
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]); ctx.r[31] = 0x0880a63cu; sub_08811f34(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[19] + uint32_t(1556);
    { g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[2]); ctx.r[31] = 0x0880a64cu; sub_08812edc(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1568);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(76));
    { g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[2]); ctx.r[31] = 0x0880a65cu; sub_088143c8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[2] = ctx.r[19] + uint32_t(1576);
    { g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[2]); ctx.r[31] = 0x0880a66cu; sub_088121d8(ctx); }
    ctx.r[2] = ctx.r[19] + uint32_t(1624);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(68));
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]); ctx.r[31] = 0x0880a67cu; sub_08813f90(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(64)); ctx.r[31] = 0x0880a684u; sub_088138ac(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0880a690u; sub_088cd404(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(1912), ctx.r[2]); ctx.r[31] = 0x0880a698u; sub_088d27fc(ctx); }
    ctx.r[5] = 0x98190000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x7a65u; ctx.r[31] = 0x0880a6a8u; sub_08899e28(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[3] = ctx.r[19] + uint32_t(1372);
    ctx.r[4] = ctx.r[19] + uint32_t(1384);
    ctx.r[2] = ctx.r[2] | 0x0400u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(1908), 0u);
    ctx.r[6] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(1892), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1896), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1900), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1368), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1372), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1384), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1396), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(420), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1916), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(424), 0u);
L_0880a708:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(384), 0u);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0880a708; } }
    ctx.r[17] = ctx.r[19] + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[19] + uint32_t(400), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(1338), uint8_t(0u));
    g_mem->write8(ctx.r[19] + uint32_t(1339), uint8_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(1364), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1332), 0u);
    g_mem->write8(ctx.r[19] + uint32_t(1336), uint8_t(0u));
    { g_mem->write8(ctx.r[19] + uint32_t(1337), uint8_t(0u)); goto L_0880a7ac; }
L_0880a740:;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    { g_mem->write32(ctx.r[17] + uint32_t(428), ctx.r[2]); goto L_0880a7a4; }
L_0880a74c:;
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(188));
    if (ctx.r[5] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(184), 0u); goto L_0880a7c0; }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0880a764u; sub_08807030(ctx); }
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(1336)));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[19] + uint32_t(460);
    { ctx.r[5] = ctx.r[19] + uint32_t(448); goto L_0880a798; }
L_0880a77c:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(188));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(44); if (_take) { goto L_0880a740; } }
    ctx.r[5] = ctx.r[5] + uint32_t(44);
L_0880a798:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[8])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0880a77c; } }
L_0880a7a4:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_0880a7ac:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(184));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[18] << 2; if (_take) { goto L_0880a74c; } }
L_0880a7c0:;
    g_mem->write32(ctx.r[19] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(56), 0u);
    { bool _take = (ctx.r[20] == 0u); g_mem->write32(ctx.r[19] + uint32_t(408), 0u); if (_take) { goto L_0880a814; } }
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(20);
    ctx.r[4] = ctx.r[19] + uint32_t(468);
L_0880a7e0:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[7] << (ctx.r[5] & 31u);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    ctx.r[2] = (0u < ctx.r[2]) ? 1u : 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(44); if (_take) { goto L_0880a7e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(4));
    g_mem->write32(ctx.r[19] + uint32_t(380), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    { g_mem->writef32(ctx.r[19] + uint32_t(1400), ctx.f[0]); goto L_0880a828; }
L_0880a814:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4624));
    ctx.r[2] = 0u + uint32_t(4096);
    g_mem->writef32(ctx.r[19] + uint32_t(1400), ctx.f[0]);
    g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[2]);
L_0880a828:;
    g_mem->write32(ctx.r[19] + uint32_t(404), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.f[13] = g_mem->readf32(ctx.r[22] + uint32_t(32));
    { ctx.f[12] = g_mem->readf32(ctx.r[22] + uint32_t(40)); ctx.r[31] = 0x0880a844u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[19] + uint32_t(1892), ctx.f[0]);
    { ctx.r[4] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x0880a850u; sub_08b55298(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120));
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x0880a868u; sub_0880894c(ctx); }
    ctx.r[11] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]); ctx.r[31] = 0x0880a8a0u; sub_0882f4a8(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(1892));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(104));
    { ctx.r[4] = ctx.r[22] + uint32_t(48); ctx.r[31] = 0x0880a8b4u; sub_0883113c(ctx); }
    ctx.r[5] = 0x98190000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x7a65u;
    { g_mem->write32(ctx.r[19] + uint32_t(52), ctx.r[2]); ctx.r[31] = 0x0880a8c8u; sub_0881e6e8(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(52));
    g_mem->write32(ctx.r[2] + uint32_t(1092), ctx.r[19]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52)); ctx.r[31] = 0x0880a8dcu; sub_08b55230(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0880a8e8u; sub_08b551f0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0880a8f4u; sub_08b55200(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[3] = ctx.r[19] + uint32_t(68);
    ctx.r[5] = ctx.r[19] + uint32_t(80);
    ctx.r[6] = ctx.r[19] + uint32_t(92);
    ctx.r[2] = (ctx.r[2] & ~0x100u) | ((0u & 0x1u) << 8);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0u + uint32_t(560);
    g_mem->write16(ctx.r[19] + uint32_t(64), uint16_t(0u));
    g_mem->write16(ctx.r[19] + uint32_t(66), uint16_t(0u));
    g_mem->write32(ctx.r[19] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(1424), 0u);
    { g_mem->write32(ctx.r[19] + uint32_t(1920), 0u); ctx.r[31] = 0x0880a948u; sub_089209e8(ctx); }
    ctx.r[5] = 0x08800000u;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(1912));
    g_mem->write32(ctx.r[19] + uint32_t(1924), ctx.r[2]);
    ctx.r[6] = 0x08800000u;
    ctx.r[5] = ctx.r[5] + uint32_t(28196);
    g_mem->write8(ctx.r[19] + uint32_t(1929), uint8_t(0u));
    ctx.r[6] = ctx.r[6] + uint32_t(28204);
    ctx.r[7] = ctx.r[19] + 0u;
    g_mem->write8(ctx.r[19] + uint32_t(1930), uint8_t(0u));
    ctx.r[8] = ctx.r[19] + uint32_t(108);
    ctx.r[9] = ctx.r[19] + uint32_t(236);
    g_mem->write32(ctx.r[19] + uint32_t(236), 0u);
    ctx.r[10] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    { ctx.r[4] = ctx.r[4] + uint32_t(192); ctx.r[31] = 0x0880a98cu; sub_088a7b80(ctx); }
    ctx.r[3] = 0x40020000u;
    ctx.r[3] = ctx.r[3] | 0xa0d0u;
    g_mem->write32(ctx.r[19] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(104)); ctx.r[31] = 0x0880a9a4u; sub_08b55310(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(104)); ctx.r[31] = 0x0880a9acu; sub_088a7984(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4628));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[8] = ctx.r[19] + uint32_t(244);
    ctx.r[9] = ctx.r[19] + uint32_t(372);
    ctx.r[10] = 0u + uint32_t(32);
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(192);
    { g_mem->write32(ctx.r[19] + uint32_t(372), 0u); ctx.r[31] = 0x0880a9dcu; sub_088a7b80(ctx); }
    ctx.r[3] = 0x98000000u;
    ctx.r[3] = ctx.r[3] | 0x0004u;
    g_mem->write32(ctx.r[19] + uint32_t(240), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(44), ctx.r[3]);
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(240)); ctx.r[31] = 0x0880a9f4u; sub_08b55310(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(240)); ctx.r[31] = 0x0880a9fcu; sub_088a7984(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4632));
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52)); ctx.r[31] = 0x0880aa0cu; sub_0882e018(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(1400));
    ctx.r[4] = ctx.r[19] + 0u;
    { g_mem->writef32(ctx.r[2] + uint32_t(1104), ctx.f[0]); ctx.r[31] = 0x0880aa20u; sub_0892b84c(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { g_mem->write8(ctx.r[19] + uint32_t(1888), uint8_t(0u)); ctx.r[31] = 0x0880aa30u; sub_08813224(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(100)); ctx.r[31] = 0x0880aa3cu; sub_08812700(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa48u; sub_08812828(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(92));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa54u; sub_08814564(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(88));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa60u; sub_08813b10(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(84));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa6cu; sub_08811f4c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa78u; sub_08812ef8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(76));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa84u; sub_088143e0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(72));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa90u; sub_088121f0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(68));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aa9cu; sub_08813d10(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x0880aaa8u; sub_088138c4(ctx); }
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write8(ctx.r[19] + uint32_t(1889), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[23] + uint32_t(8))); ctx.r[31] = 0x0880aabcu; sub_08805928(ctx); }
    { /* nop */ ctx.r[31] = 0x0880aac4u; sub_08b55178(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(164)); if (_take) { goto L_0880aadc; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(52));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0880aad8u; sub_08b55220(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(164));
L_0880aadc:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_0880ab08(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4636));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(103), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(76), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(83), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(84), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(88), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(90), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(92), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(93), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(94), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(97), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(98), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(100), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(101), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(104), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(106), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(102), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(116), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(105), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(164), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(168), 0u); return; }
    { /* nop */ return; }
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
}

void sub_0880abf8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25684));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] ^ ctx.r[4];
    { if (ctx.r[3] != 0) { ctx.r[2] = 0u; } return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4640));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(80), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(103), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(76), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(82), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(83), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(84), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(88), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(90), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(92), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(93), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(94), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(97), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(98), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(100), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(101), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(104), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[4] + uint32_t(172), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(106), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(102), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(140), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(116), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(105), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(152), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(156), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(160), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(164), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(168), 0u); return; }
    { /* nop */ return; }
}

void sub_0880acf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    ctx.f[27] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]);
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(176));
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(172));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(132));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.f[28] = g_mem->readf32(ctx.r[2] + uint32_t(184));
    ctx.f[26] = g_mem->readf32(ctx.r[2] + uint32_t(180));
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    { ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x0880ad80u; sub_088d2578(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4644));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[3] + uint32_t(216), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[20]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[16] + uint32_t(144), 0u); if (_take) { goto L_0880ae40; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4648));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880addc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4652));
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0880ade0; } }
    { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]); goto L_0880ae40; }
L_0880addc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4652));
L_0880ade0:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880ae0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4656));
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_0880ae10; } }
    { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]); goto L_0880ae40; }
L_0880ae0c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4656));
L_0880ae10:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0880ae3c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4660));
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + uint32_t(4); goto L_0880ae3c; }
    ctx.r[2] = 0u + uint32_t(2);
L_0880ae3c:;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]);
L_0880ae40:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[28]);
    { bool _take = (int32_t(ctx.r[4]) <= 0); g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[26]); if (_take) { goto L_0880aee8; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(104)))));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = -ctx.f[24]; if (_take) { goto L_0880aeec; } }
    ctx.f[12] = std::fabs(ctx.f[22]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = ctx.r[16] + uint32_t(52); ctx.r[31] = 0x0880ae70u; sub_089202d0(ctx); }
    ctx.f[12] = std::fabs(ctx.f[21]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = ctx.r[16] + uint32_t(56); ctx.r[31] = 0x0880ae88u; sub_089202d0(ctx); }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(52)); if (_take) { goto L_0880aea8; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4664)); goto L_0880aeb4; }
L_0880aea8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4668));
    ctx.f[0] = u32_to_f32(0u);
L_0880aeb4:;
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[1]); if (_take) { goto L_0880aed8; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4664)); goto L_0880aee0; }
L_0880aed8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4668));
L_0880aee0:;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]);
L_0880aee8:;
    ctx.f[0] = -ctx.f[24];
L_0880aeec:;
    ctx.r[4] = (ctx.r[17] >> 18) & 0x1u;
    { bool _take = (ctx.r[4] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[0]); if (_take) { goto L_0880af04; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(88), uint8_t(ctx.r[2])); goto L_0880af08; }
L_0880af04:;
    g_mem->write8(ctx.r[16] + uint32_t(88), uint8_t(0u));
L_0880af08:;
    ctx.r[6] = (ctx.r[18] >> 14) & 0x1u;
    g_mem->write8(ctx.r[16] + uint32_t(92), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(90), uint8_t(0u));
    { bool _take = (ctx.r[6] == 0u); g_mem->write8(ctx.r[16] + uint32_t(91), uint8_t(0u)); if (_take) { goto L_0880af28; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(91), uint8_t(ctx.r[2])); goto L_0880af40; }
L_0880af28:;
    ctx.r[2] = 0x10000000u;
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x00080000u; if (_take) { goto L_0880af44; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(90), uint8_t(ctx.r[2]));
L_0880af40:;
    ctx.r[2] = 0x00080000u;
L_0880af44:;
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[25]);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[24]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[21]); if (_take) { goto L_0880af64; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(103), uint8_t(ctx.r[2])); goto L_0880af68; }
L_0880af64:;
    g_mem->write8(ctx.r[16] + uint32_t(103), uint8_t(0u));
L_0880af68:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(156));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4672));
    ctx.f[0] = ctx.f[0] + ctx.f[27];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[0]); if (_take) { goto L_0880b02c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4676));
    ctx.f[0] = ctx.f[0] - ctx.f[25];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0880afcc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(168));
    ctx.f[0] = ctx.f[0] - ctx.f[24];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); goto L_0880afd0; }
    ctx.r[2] = 0u + uint32_t(1);
L_0880afcc:;
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
L_0880afd0:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(164));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4676));
    ctx.f[0] = ctx.f[0] - ctx.f[22];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0880b014; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(172));
    ctx.f[0] = ctx.f[0] - ctx.f[21];
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[16] + uint32_t(152), 0u); goto L_0880b018; }
    ctx.r[2] = 0u + uint32_t(1);
L_0880b014:;
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
L_0880b018:;
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[25]);
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[24]);
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
L_0880b02c:;
    ctx.r[2] = 0x00020000u;
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(99), uint8_t(0u)); goto L_0880b044; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(99), uint8_t(ctx.r[2]));
L_0880b044:;
    ctx.r[5] = (ctx.r[17] >> 19) & 0x1u;
    if (ctx.r[5] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(80), uint8_t(0u)); goto L_0880b058; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(80), uint8_t(ctx.r[2]));
L_0880b058:;
    if (ctx.r[4] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(83), uint8_t(0u)); goto L_0880b068; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(83), uint8_t(ctx.r[2]));
L_0880b068:;
    ctx.r[3] = (ctx.r[18] >> 18) & 0x1u;
    g_mem->write8(ctx.r[16] + uint32_t(84), uint8_t(ctx.r[3]));
    { bool _take = (ctx.r[4] == 0u); g_mem->write8(ctx.r[16] + uint32_t(105), uint8_t(ctx.r[5])); if (_take) { goto L_0880b084; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(97), uint8_t(ctx.r[2])); goto L_0880b088; }
L_0880b084:;
    g_mem->write8(ctx.r[16] + uint32_t(97), uint8_t(0u));
L_0880b088:;
    { bool _take = (ctx.r[3] == 0u); g_mem->write8(ctx.r[16] + uint32_t(98), uint8_t(0u)); if (_take) { goto L_0880b09c; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(101), uint8_t(ctx.r[2])); goto L_0880b0a0; }
L_0880b09c:;
    g_mem->write8(ctx.r[16] + uint32_t(101), uint8_t(0u));
L_0880b0a0:;
    if (ctx.r[4] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(102), uint8_t(0u)); goto L_0880b0b0; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(102), uint8_t(ctx.r[2]));
L_0880b0b0:;
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[17] & ctx.r[2];
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(106), uint8_t(0u)); goto L_0880b0c8; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(106), uint8_t(ctx.r[2]));
L_0880b0c8:;
    ctx.r[4] = (ctx.r[17] >> 21) & 0x1u;
    if (ctx.r[4] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(94), uint8_t(0u)); goto L_0880b0dc; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(94), uint8_t(ctx.r[2]));
L_0880b0dc:;
    ctx.r[2] = ctx.r[17] & 0x2000u;
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(85), uint8_t(0u)); goto L_0880b0f0; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(85), uint8_t(ctx.r[2]));
L_0880b0f0:;
    ctx.r[2] = 0x00020000u;
    ctx.r[3] = (ctx.r[18] >> 13) & 0x1u;
    ctx.r[2] = ctx.r[17] & ctx.r[2];
    g_mem->write8(ctx.r[16] + uint32_t(86), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[16] + uint32_t(87), uint8_t(ctx.r[3]));
    { bool _take = (ctx.r[2] == 0u); g_mem->write8(ctx.r[16] + uint32_t(107), uint8_t(ctx.r[4])); if (_take) { goto L_0880b118; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(100), uint8_t(ctx.r[2])); goto L_0880b11c; }
L_0880b118:;
    g_mem->write8(ctx.r[16] + uint32_t(100), uint8_t(0u));
L_0880b11c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4680));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write8(ctx.r[16] + uint32_t(95), uint8_t(0u)); if (_take) { goto L_0880b27c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(120));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b164; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4688));
    { ctx.f[2] = ctx.f[2] - ctx.f[0]; goto L_0880b184; }
L_0880b164:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4692));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b188; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4688));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
L_0880b184:;
    ctx.r[2] = 0x08c00000u;
L_0880b188:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4696));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b1c8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4700));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b1c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    if (int32_t(ctx.r[2]) >= 0) { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_0880b200; }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0880b200; }
L_0880b1c8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4704));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112)); goto L_0880b208; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4708));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112)); if (_take) { goto L_0880b208; } }
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = ctx.r[2] + uint32_t(-1); goto L_0880b200; }
    ctx.r[2] = 0u + uint32_t(-1);
L_0880b200:;
    g_mem->write32(ctx.r[16] + uint32_t(112), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
L_0880b208:;
    ctx.r[3] = 0u - ctx.r[2];
    ctx.r[2] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[3]));
    ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(128)); goto L_0880b23c; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(128)); if (_take) { goto L_0880b23c; } }
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(128));
L_0880b23c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4688));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b28c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4712));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4684));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[27];
    { g_mem->writef32(ctx.r[16] + uint32_t(136), ctx.f[0]); goto L_0880b288; }
L_0880b27c:;
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
L_0880b288:;
    ctx.r[2] = 0x08c00000u;
L_0880b28c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4680));
    ctx.fcr31 = (ctx.f[0] < ctx.f[28]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(120), ctx.f[20]); if (_take) { goto L_0880b3d8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[26] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b2d0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4688));
    { ctx.f[2] = ctx.f[2] - ctx.f[0]; goto L_0880b2f0; }
L_0880b2d0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4692));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b2f4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4688));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
L_0880b2f0:;
    ctx.r[2] = 0x08c00000u;
L_0880b2f4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4696));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880b32c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4700));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0x08c00000u; goto L_0880b32c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(116));
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_0880b35c; }
L_0880b32c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4704));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(116)); goto L_0880b364; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4708));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(116)); if (_take) { goto L_0880b364; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_0880b35c:;
    g_mem->write32(ctx.r[16] + uint32_t(116), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(116));
L_0880b364:;
    ctx.r[3] = 0u - ctx.r[2];
    ctx.r[2] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[3]));
    ctx.r[2] = (int32_t(ctx.r[2]) < 3) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132)); goto L_0880b398; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132)); if (_take) { goto L_0880b398; } }
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(132), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(132));
L_0880b398:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4688));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[17] + 0u; if (_take) { goto L_0880b3e8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4712));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4684));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[27];
    { g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[0]); goto L_0880b3e4; }
L_0880b3d8:;
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(140), 0u);
L_0880b3e4:;
    ctx.r[2] = ctx.r[17] + 0u;
L_0880b3e8:;
    ctx.r[2] = (ctx.r[2] & ~0xfffffffu) | ((0u & 0xfffffffu) << 0);
    g_mem->writef32(ctx.r[16] + uint32_t(124), ctx.f[26]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); if (_take) { goto L_0880b404; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[16] + uint32_t(81), uint8_t(ctx.r[2])); goto L_0880b408; }
L_0880b404:;
    g_mem->write8(ctx.r[16] + uint32_t(81), uint8_t(0u));
L_0880b408:;
    ctx.r[2] = 0x00100000u;
    ctx.r[2] = ctx.r[17] & ctx.r[2];
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[16] + uint32_t(82), uint8_t(0u)); goto L_0880b420; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(82), uint8_t(ctx.r[2]));
L_0880b420:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[25] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write8(ctx.r[16] + uint32_t(89), uint8_t(0u)); goto L_0880b460; }
    ctx.fcr31 = (ctx.f[24] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write8(ctx.r[16] + uint32_t(89), uint8_t(0u)); goto L_0880b460; }
    if (ctx.r[17] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(89), uint8_t(0u)); goto L_0880b460; }
    ctx.r[2] = ctx.r[18] | ctx.r[19];
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(89), uint8_t(0u)); goto L_0880b460; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(89), uint8_t(ctx.r[2]));
L_0880b460:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0880b4a0(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_0891f330(ctx); return; }
}

void sub_0880b4a8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_0880b4c4; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_0880b4cc; } }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32)); goto L_0880b4c8; }
L_0880b4c4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
L_0880b4c8:;
    ctx.r[4] = ctx.r[2] & ctx.r[5];
L_0880b4cc:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_0880b4d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25684));
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880b504; } }
    { /* nop */ ctx.r[31] = 0x0880b4fcu; sub_08b557d0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880b504u; sub_08921044(ctx); }
L_0880b504:;
    g_mem->write32(ctx.r[17] + uint32_t(25684), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08894818(ctx); return; }
}

void sub_0880b51c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = ctx.r[5] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c80000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(25684));
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[17] = ctx.r[2] << 4;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(148));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = 0x0d650000u;
    ctx.r[5] = ctx.r[5] | 0xe170u;
    { ctx.r[6] = ctx.r[6] & 0x0001u; ctx.r[31] = 0x0880b578u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25684));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[5] = 0x946c0000u;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(152));
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xb0cau;
    { ctx.r[6] = ctx.r[6] & 0x0001u; ctx.r[31] = 0x0880b5a0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[5] = 0xb1dc0000u;
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(16)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xd166u; if (_take) { goto L_0880b5f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25684));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { ctx.r[6] = (ctx.r[6] >> 1) & 0x1u; ctx.r[31] = 0x0880b5d0u; sub_08b55778(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25684));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[5] = 0xf67c0000u;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(152));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xabb6u;
    { ctx.r[6] = (ctx.r[6] >> 1) & 0x1u; ctx.r[31] = 0x0880b5f8u; sub_08b55778(ctx); }
L_0880b5f8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25684));
    ctx.r[5] = 0x693a0000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(136));
    { ctx.r[5] = ctx.r[5] | 0xed42u; ctx.r[31] = 0x0880b61cu; sub_08b557a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2480));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25684));
    ctx.r[5] = 0xf0330000u;
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(140));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[5] | 0xbcf8u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b557a4(ctx); return; }
}

void sub_0880b658(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0880b66cu; sub_0880ab08(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880b68c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25684));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0880b6c8; } }
    { /* nop */ ctx.r[31] = 0x0880b6b0u; sub_08894b84(ctx); }
    { ctx.r[4] = 0u + uint32_t(176); ctx.r[31] = 0x0880b6b8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880b6c4u; sub_0880b658(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25684), ctx.r[16]);
L_0880b6c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880b6dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25684));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0880b7b4; } }
    { /* nop */ ctx.r[31] = 0x0880b710u; sub_08895758(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25684)); if (_take) { goto L_0880b72c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(224));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0880b7b8; } }
L_0880b72c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0880b7b8; } }
    ctx.f[12] = ctx.f[20];
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x0880b748u; sub_0880acf8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25684));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0880b754u; sub_0880b51c(ctx); }
    ctx.r[19] = 0x08c80000u;
L_0880b758:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(2480));
    ctx.r[17] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[17] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0880b7a8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880b784u; sub_08b5566c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[16] + uint32_t(1); ctx.r[31] = 0x0880b790u; sub_08b55648(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(2480));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0880b7a8u; sub_0892b370(ctx); }
L_0880b7a8:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[19] = 0x08c80000u; if (_take) { goto L_0880b758; } }
L_0880b7b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_0880b7b8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0880b7d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0880b7e8u; sub_0880ab08(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880b808(PspCpuContext& ctx) {
    ctx.r[4] = 0x08c30000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(25720); sub_08b558b0(ctx); return; }
}

void sub_0880b814(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = ctx.r[2] + uint32_t(25712);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(25712)))));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880b864; } }
    { /* nop */ ctx.r[31] = 0x0880b83cu; sub_08b3c774(ctx); }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(25720); if (_take) { goto L_0880b864; } }
    { /* nop */ ctx.r[31] = 0x0880b850u; sub_08b558a0(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880b858u; sub_08b3c7ec(ctx); }
    ctx.r[4] = 0x08810000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-18424); ctx.r[31] = 0x0880b864u; sub_08b44598(ctx); }
L_0880b864:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(25720);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880b87c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0880b884(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88)); return; }
}

void sub_0880b89c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0880b8bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
L_0880b8bc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0880b8c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880b8ec; } }
    { /* nop */ ctx.r[31] = 0x0880b8e8u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25708), 0u);
L_0880b8ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880b8fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0880b924; } }
    { /* nop */ sub_0880728c(ctx); return; }
L_0880b924:;
    { /* nop */ return; }
}

void sub_0880b92c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(25700));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[16] + uint32_t(28);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); ctx.r[31] = 0x0880b958u; sub_08806220(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[1]);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88));
    ctx.r[17] = ctx.r[16] + uint32_t(28);
    { ctx.r[19] = ctx.r[16] + uint32_t(40); ctx.r[31] = 0x0880b984u; sub_0880728c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(25700));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[1]);
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88));
    { ctx.r[17] = ctx.r[16] + uint32_t(40); ctx.r[31] = 0x0880b9dcu; sub_0880728c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(25700));
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0880ba44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880ba9c; } }
    { /* nop */ ctx.r[31] = 0x0880ba68u; sub_08849220(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880ba84; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880ba84u; g_hle->dispatchCall(ctx, _tgt); }
L_0880ba84:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(5)));
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
L_0880ba9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880baac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
L_0880bac8:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0880baf8; } }
    { /* nop */ ctx.r[31] = 0x0880baecu; sub_0880b89c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0880baf8u; sub_088228ec(ctx); }
L_0880baf8:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = 0x08c30000u; goto L_0880bac8; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880bb18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
L_0880bb2c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880bb50; } }
    { /* nop */ ctx.r[31] = 0x0880bb50u; sub_0880639c(ctx); }
L_0880bb50:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[2] = 0x08c30000u; goto L_0880bb2c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880bb6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_0880bb88; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_0880bb88; }
L_0880bb88:;
    { /* nop */ return; }
}

void sub_0880bb90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0880bbb4; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0880bbb4; } }
    { /* nop */ sub_08815138(ctx); return; }
L_0880bbb4:;
    { /* nop */ return; }
}

void sub_0880bbbc(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880bc24; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 3) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_0880bbe4; }
    if (ctx.r[4] == 0u) { ctx.r[2] = 0x08c30000u; goto L_0880bc00; }
    { ctx.r[2] = 0u + 0u; return; }
L_0880bbe4:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880bc0c; } }
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[2] = 0x08c30000u; goto L_0880bc18; }
    { ctx.r[2] = 0u + 0u; return; }
L_0880bc00:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64)); return; }
L_0880bc0c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(72)); return; }
L_0880bc18:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(76)); return; }
L_0880bc24:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { /* nop */ return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0880bc64; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880bc64; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0x08c00000u;
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4716)); g_hle->dispatchCall(ctx, _tgt); return; }
L_0880bc64:;
    { /* nop */ return; }
}

void sub_0880bc6c(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25700));
    ctx.r[6] = 0u + 0u;
    g_mem->write8(ctx.r[2] + uint32_t(80), uint8_t(ctx.r[4]));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(25700));
    g_mem->write8(ctx.r[4] + uint32_t(81), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4720));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(25700)); if (_take) { goto L_0880bcb4; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_0880bcb8; } }
L_0880bcb4:;
    ctx.r[6] = 0u + uint32_t(1);
L_0880bcb8:;
    { g_mem->write8(ctx.r[3] + uint32_t(82), uint8_t(ctx.r[6])); return; }
}

void sub_0880bcc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0x08c30000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_0880bd28; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_0880bd3c; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0880bd70; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880bd10u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    { g_mem->write8(ctx.r[2] + uint32_t(80), uint8_t(0u)); goto L_0880bd6c; }
L_0880bd28:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25700));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(72));
    g_mem->write32(ctx.r[2] + uint32_t(60), ctx.r[3]);
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25700)); goto L_0880bd68; }
L_0880bd3c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(76));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880bd58u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
L_0880bd68:;
    g_mem->write8(ctx.r[2] + uint32_t(80), uint8_t(ctx.r[16]));
L_0880bd6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0880bd70:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(100)); return; }
}

void sub_0880bd94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0880bdb4; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(60));
L_0880bdb4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0880bdbc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0880bde4; } }
    { /* nop */ sub_08806630(ctx); return; }
L_0880bde4:;
    { /* nop */ return; }
}

void sub_0880bdec(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.r[4] << 2;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = 0x08c30000u; if (_take) { goto L_0880be18; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25700));
    ctx.r[3] = ctx.r[2] + uint32_t(8);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(5)))));
    { bool _take = (int32_t(ctx.r[2]) > 0); /* nop */ if (_take) { goto L_0880be38; } }
    { ctx.r[3] = 0u + 0u; goto L_0880be38; }
L_0880be18:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(25700));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880be34; } }
    { /* nop */ sub_08806220(ctx); return; }
L_0880be34:;
    ctx.r[3] = 0u + 0u;
L_0880be38:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880be70; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_0880be70:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { g_mem->writef32(ctx.r[2] + uint32_t(1892), ctx.f[12]); return; }
}

void sub_0880be94(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(88));
    { ctx.r[5] = ctx.r[3] + 0u; sub_08807420(ctx); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(88));
    { ctx.r[5] = ctx.r[3] + 0u; sub_08807538(ctx); return; }
}

void sub_0880bed4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880befcu; sub_08b55908(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880bf24; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55908(ctx); return; }
L_0880bf24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880bf38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0880bf48u; sub_088d27fc(ctx); }
    ctx.r[5] = 0xd45e0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] | 0x5cfeu;
    { ctx.r[6] = 0u + uint32_t(8); ctx.r[31] = 0x0880bf5cu; sub_08899d7c(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25700));
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(1)))));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(25700));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(4)))));
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]); goto L_0880bf94; }
L_0880bf80:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880bf94; } }
    { /* nop */ ctx.r[31] = 0x0880bf94u; sub_08806fa0(ctx); }
L_0880bf94:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5)))));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0880bf80; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880bfc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880bff4; } }
    { /* nop */ ctx.r[31] = 0x0880bff0u; sub_08b558f4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
L_0880bff4:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880c014; } }
    { /* nop */ ctx.r[31] = 0x0880c010u; sub_08b558f4(ctx); }
    ctx.r[16] = ctx.r[16] | ctx.r[2];
L_0880c014:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(88)); sub_08806648(ctx); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[8] = ctx.r[8] << 2;
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[8] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(88));
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; sub_088072a4(ctx); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(88)); sub_08806670(ctx); return; }
}

void sub_0880c08c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(88));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880c0bc; } }
    { /* nop */ sub_088074f4(ctx); return; }
L_0880c0bc:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0880c0c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(88));
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; sub_088074c0(ctx); return; }
}

void sub_0880c0e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c0f8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[5] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25696));
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880c11c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(6), uint8_t(ctx.r[2]));
L_0880c11c:;
    g_mem->write32(ctx.r[5] + uint32_t(25696), ctx.r[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880c12c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x00ff0000u;
    ctx.r[2] = ctx.r[2] | 0xff00u;
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    ctx.r[2] = 0u + uint32_t(256);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0880c160; } }
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = 0u + 0u;
L_0880c160:;
    { /* nop */ sub_08b550e0(ctx); return; }
}

void sub_0880c168(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(64)); ctx.r[31] = 0x0880c188u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_0880c1a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(68)); ctx.r[31] = 0x0880c1c0u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_0880c1d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(76)); ctx.r[31] = 0x0880c1f8u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
}

void sub_0880c210(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c220u; sub_08b5509c(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0xc5950000u;
    ctx.r[2] = ctx.r[2] | 0xad7eu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x6a1b0000u; if (_take) { goto L_0880c254; } }
    ctx.r[2] = ctx.r[2] | 0x5adcu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0xb8a20000u; if (_take) { goto L_0880c274; } }
    ctx.r[2] = ctx.r[2] | 0x6d94u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0880c2b8; } }
    { ctx.r[2] = 0x08c30000u; goto L_0880c2a0; }
L_0880c254:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + 0u; if (_take) { goto L_0880c290; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0880c2b8; }
L_0880c274:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0880c2b8; } }
    ctx.r[4] = 0u + uint32_t(2);
L_0880c290:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0880bc6c(ctx); return; }
L_0880c2a0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(76));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_0880c290; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0880c2b8:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880c2c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(100), ctx.r[2]); return; }
}

void sub_0880c2d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { g_mem->write32(ctx.r[2] + uint32_t(100), 0u); return; }
}

void sub_0880c2ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0880c304u; sub_0880b89c(ctx); }
    ctx.r[5] = 0x11ab0000u;
    ctx.r[5] = ctx.r[5] | 0xfea5u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880c31c; } }
    { /* nop */ ctx.r[31] = 0x0880c31cu; sub_0882bec0(ctx); }
L_0880c31c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c324u; sub_0880b89c(ctx); }
    ctx.r[5] = 0x11ab0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0xfea5u; if (_take) { goto L_0880c33c; } }
    { /* nop */ ctx.r[31] = 0x0880c33cu; sub_0882bec0(ctx); }
L_0880c33c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
}

void sub_0880c350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0880c370u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0880c3e8; } }
    { /* nop */ ctx.r[31] = 0x0880c380u; sub_0880b89c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0880c38cu; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880c398u; sub_0881ed8c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] & 0x0001u; ctx.r[31] = 0x0880c3a4u; sub_0880b89c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880c3c8; } }
    { /* nop */ ctx.r[31] = 0x0880c3b8u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0880c3c4u; sub_0881ed8c(ctx); }
    ctx.r[16] = ctx.r[16] & ctx.r[2];
L_0880c3c8:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_0880c3e8:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(15260);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880c408(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0880c428u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0880c4a0; } }
    { /* nop */ ctx.r[31] = 0x0880c438u; sub_0880b89c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0880c444u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880c450u; sub_0881ed8c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0880c45cu; sub_0880b89c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880c480; } }
    { /* nop */ ctx.r[31] = 0x0880c470u; sub_08b5509c(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880c47cu; sub_0881ed8c(ctx); }
    ctx.r[17] = ctx.r[17] | ctx.r[2];
L_0880c480:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_0880c4a0:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(15324);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880c4c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0880c4d4u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0880c508; } }
    { /* nop */ ctx.r[31] = 0x0880c4e4u; sub_0880b89c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0880c4f0u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0882c508(ctx); return; }
L_0880c508:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(15388);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880c520(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(52)); sub_08b55110(ctx); return; }
}

void sub_0880c534(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0880c54cu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880c588; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[16] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(4))))); ctx.r[31] = 0x0880c564u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    g_mem->write8(ctx.r[17] + uint32_t(4), uint8_t(ctx.r[16]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0880c588:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(15456);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880c5a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(4)))));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    { ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0]))); sub_08b55110(ctx); return; }
}

void sub_0880c5c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0880c5d8u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880c620; } }
    { /* nop */ ctx.r[31] = 0x0880c5e8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x0880c5f4u; sub_0880b89c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(436)); ctx.r[31] = 0x0880c5fcu; sub_088fde88(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0880c610; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
L_0880c610:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_0880c620:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(15520);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880c638(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0880c658u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_0880c690; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880c668u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_0880c690; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880c678u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_0880c690; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880c688u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.f[12] = u32_to_f32(0u); if (_take) { goto L_0880c6a8; } }
L_0880c690:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    { ctx.f[15] = ctx.f[12]; goto L_0880c90c; }
L_0880c6a8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c6b0u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4724));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4728));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c6f0; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c6dcu; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[23] = ctx.f[0] - ctx.f[1]; goto L_0880c73c; }
L_0880c6f0:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c6f8u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4736));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c730; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c71cu; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[23] = ctx.f[0] + ctx.f[1]; goto L_0880c73c; }
L_0880c730:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880c738u; sub_08b5506c(ctx); }
    ctx.f[23] = ctx.f[0] * ctx.f[20];
L_0880c73c:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880c744u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4724));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4728));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c784; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880c770u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[22] = ctx.f[0] - ctx.f[1]; goto L_0880c7d0; }
L_0880c784:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880c78cu; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4736));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c7c4; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880c7b0u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[22] = ctx.f[0] + ctx.f[1]; goto L_0880c7d0; }
L_0880c7c4:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880c7ccu; sub_08b5506c(ctx); }
    ctx.f[22] = ctx.f[0] * ctx.f[20];
L_0880c7d0:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880c7d8u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4724));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4728));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c818; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880c804u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[21] = ctx.f[0] - ctx.f[1]; goto L_0880c864; }
L_0880c818:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880c820u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4736));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c858; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880c844u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[21] = ctx.f[0] + ctx.f[1]; goto L_0880c864; }
L_0880c858:;
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880c860u; sub_08b5506c(ctx); }
    ctx.f[21] = ctx.f[0] * ctx.f[20];
L_0880c864:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880c86cu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4724));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4728));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c8ac; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880c898u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[15] = ctx.f[0] - ctx.f[1]; goto L_0880c8f8; }
L_0880c8ac:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880c8b4u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4736));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880c8ec; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880c8d8u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4732));
    { ctx.f[15] = ctx.f[0] + ctx.f[1]; goto L_0880c8f8; }
L_0880c8ec:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880c8f4u; sub_08b5506c(ctx); }
    ctx.f[15] = ctx.f[0] * ctx.f[20];
L_0880c8f8:;
    ctx.r[2] = 0x08c30000u;
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[22];
    ctx.f[14] = ctx.f[21];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
L_0880c90c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08819750(ctx); return; }
}

void sub_0880c92c(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + uint32_t(44);
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4740));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(56);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(56));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = ctx.f[4] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(56), ctx.f[1]);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); return; }
}

void sub_0880c988(PspCpuContext& ctx) {
    ctx.r[4] = 0xd45e0000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[7] = 0x08810000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x5cfeu;
    ctx.r[5] = ctx.r[5] + uint32_t(15600);
    ctx.r[7] = ctx.r[7] + uint32_t(-14036);
    ctx.r[9] = ctx.r[9] + uint32_t(-8932);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(68);
    ctx.r[10] = 0u + uint32_t(11);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_0880c9bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[6] = (int32_t(ctx.r[3]) < 3) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0880c9fc; } }
    { /* nop */ ctx.r[31] = 0x0880c9e8u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880ca1c; } }
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(15612); goto L_0880ca0c; }
L_0880c9fc:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(15708);
    { bool _take = (ctx.r[6] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0880ca3c; } }
L_0880ca0c:;
    { /* nop */ ctx.r[31] = 0x0880ca14u; sub_08929e1c(ctx); }
    { ctx.r[5] = 0u + 0u; goto L_0880ca3c; }
L_0880ca1c:;
    { /* nop */ ctx.r[31] = 0x0880ca24u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = (ctx.r[5] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(15800); if (_take) { goto L_0880ca88; } }
L_0880ca3c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880ca78; } }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880ca60u; sub_0892b610(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55140(ctx); return; }
L_0880ca78:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550b4(ctx); return; }
L_0880ca88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880ca98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0880cac0; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0880cb5c; } }
    { /* nop */ goto L_0880cae8; }
L_0880cac0:;
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); goto L_0880cb28; }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0880cadcu; sub_08b55908(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); goto L_0880cb28; }
L_0880cae8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880caf0u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0880cb48; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cb00u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = (ctx.r[4] < uint32_t(2)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = 0x08be0000u; goto L_0880cb40; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88));
L_0880cb28:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0880cb5c; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55908(ctx); return; }
L_0880cb40:;
    { ctx.r[4] = ctx.r[4] + uint32_t(15872); goto L_0880cb4c; }
L_0880cb48:;
    ctx.r[4] = ctx.r[4] + uint32_t(15952);
L_0880cb4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_0880cb5c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880cb68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0880cb90; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0880cc2c; } }
    { /* nop */ goto L_0880cbb8; }
L_0880cb90:;
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); goto L_0880cbf8; }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0880cbacu; sub_08b55908(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); goto L_0880cbf8; }
L_0880cbb8:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cbc0u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0880cc18; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cbd0u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    ctx.r[2] = (ctx.r[4] < uint32_t(2)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = 0x08be0000u; goto L_0880cc10; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88));
L_0880cbf8:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0880cc2c; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55908(ctx); return; }
L_0880cc10:;
    { ctx.r[4] = ctx.r[4] + uint32_t(15872); goto L_0880cc1c; }
L_0880cc18:;
    ctx.r[4] = ctx.r[4] + uint32_t(15952);
L_0880cc1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_0880cc2c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880cc38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_0880cc6c; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_0880ce5c; } }
    { /* nop */ goto L_0880cda0; }
L_0880cc6c:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cc74u; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0x08c30000u; if (_take) { goto L_0880cd94; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25700)); if (_take) { goto L_0880ccc4; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cc98u; sub_08b5582c(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0880ccacu; sub_0892ba60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880ccc0u; sub_08807420(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25700));
L_0880ccc4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0880ce5c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(88)); ctx.r[31] = 0x0880ccd8u; sub_08806220(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880cce8u; sub_0880728c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(88)); ctx.r[31] = 0x0880cd38u; sub_0880728c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(92)); goto L_0880ce54; }
L_0880cd94:;
    ctx.r[4] = 0x08be0000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(16036); goto L_0880cdc8; }
L_0880cda0:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cda8u; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_0880cdc4; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880cdb8u; sub_08b5580c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = 0x08c30000u; if (_take) { goto L_0880cdd8; } }
    ctx.r[4] = 0x08be0000u;
L_0880cdc4:;
    ctx.r[4] = ctx.r[4] + uint32_t(16084);
L_0880cdc8:;
    { /* nop */ ctx.r[31] = 0x0880cdd0u; sub_08929e1c(ctx); }
    { /* nop */ goto L_0880ce5c; }
L_0880cdd8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700)); if (_take) { goto L_0880ce1c; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cdf0u; sub_08b5582c(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0880ce04u; sub_0892ba60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880ce18u; sub_08807420(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
L_0880ce1c:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0880ce5c; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880ce30u; sub_08b5582c(ctx); }
    ctx.r[16] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x0880ce44u; sub_0892ba60(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92));
L_0880ce54:;
    { /* nop */ ctx.r[31] = 0x0880ce5cu; sub_08807420(ctx); }
L_0880ce5c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0880ce64u; sub_08b550b4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0880ce7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0880ce98; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(400));
    ctx.r[3] = (0 < int32_t(ctx.r[2])) ? 1u : 0u;
L_0880ce98:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0880ceb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(400));
    ctx.r[2] = (0 < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
L_0880ceb0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0880ceb8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0880ced0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(400));
L_0880ced0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0880cee4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(400));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
L_0880cee4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0880ceec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0880cf2c; } }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(5)))));
    { bool _take = (ctx.r[3] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_0880d0d0; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0880cf44; } }
L_0880cf2c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); ctx.r[31] = 0x0880cf34u; sub_08808394(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    ctx.r[2] = 0x08c30000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700)); goto L_0880d0cc; }
L_0880cf44:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); ctx.r[31] = 0x0880cf4cu; sub_08808394(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0880cf84; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); ctx.r[31] = 0x0880cf6cu; sub_08808394(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880d094; } }
L_0880cf84:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880cf8cu; sub_08808394(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); ctx.r[31] = 0x0880cf9cu; sub_08808394(ctx); }
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25700)); if (_take) { goto L_0880cfb4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); goto L_0880cfb8; }
L_0880cfb4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_0880cfb8:;
    { /* nop */ ctx.r[31] = 0x0880cfc0u; sub_08808394(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x0880cfd0u; sub_0880b89c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(52)); ctx.r[31] = 0x0880cfe0u; sub_0882bdb4(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880cfe8u; sub_0880b89c(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25700)); goto L_0880d080; }
L_0880cff0:;
    { ctx.r[17] = 0x08c30000u; ctx.r[31] = 0x0880cff8u; sub_08808394(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880d0bc; } }
    ctx.r[16] = 0x08c30000u;
L_0880d014:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880d020u; sub_08808394(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); ctx.r[31] = 0x0880d030u; sub_08808394(ctx); }
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(25700)); if (_take) { goto L_0880d048; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); goto L_0880d04c; }
L_0880d048:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(92));
L_0880d04c:;
    { /* nop */ ctx.r[31] = 0x0880d054u; sub_08808394(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    ctx.r[4] = 0u + 0u;
    { ctx.r[16] = 0x08c30000u; ctx.r[31] = 0x0880d064u; sub_0880b89c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(52)); ctx.r[31] = 0x0880d074u; sub_0882bdb4(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880d07cu; sub_0880b89c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25700));
L_0880d080:;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(52)); ctx.r[31] = 0x0880d08cu; sub_0882bdb4(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700)); goto L_0880d0cc; }
L_0880d094:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880d09cu; sub_08808394(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = 0x08c30000u; if (_take) { goto L_0880d014; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(92)); goto L_0880cff0; }
L_0880d0bc:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); ctx.r[31] = 0x0880d0c4u; sub_08808394(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
L_0880d0cc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(52));
L_0880d0d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0880d0e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4744));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[4] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x0880d10cu; sub_0880b89c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(436));
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.f[13] = ctx.f[12];
    ctx.r[5] = 0u + uint32_t(33);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0880d128u; sub_088fdd24(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0880d134(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0880d14cu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880d190; } }
    { /* nop */ ctx.r[31] = 0x0880d15cu; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); ctx.r[31] = 0x0880d168u; sub_0880b89c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(436));
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0880d180; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
L_0880d180:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b550e0(ctx); return; }
L_0880d190:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(16144);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_0880d1a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0880d1d4; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
L_0880d1d4:;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0x08c30000u;
L_0880d1dc:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[17] = ctx.r[18] << 2;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880d220; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880d208u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(88), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
L_0880d220:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[19] = 0x08c30000u; if (_take) { goto L_0880d1dc; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0880b8c4(ctx); return; }
}

void sub_0880d24c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0880d278; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
L_0880d278:;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0x08c30000u;
L_0880d280:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[17] = ctx.r[18] << 2;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880d2c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880d2acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(88), 0u);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
L_0880d2c4:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[19] = 0x08c30000u; if (_take) { goto L_0880d280; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0880b8c4(ctx); return; }
}

void sub_0880d2f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880d324; } }
    { /* nop */ ctx.r[31] = 0x0880d318u; sub_0880d24c(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880d320u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25700), 0u);
L_0880d324:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880d338(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(88));
    ctx.r[6] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(400));
    ctx.r[2] = ctx.r[4] - ctx.r[3];
    ctx.r[4] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[2] << 2; if (_take) { goto L_0880d368; } }
    { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(384)); return; }
L_0880d368:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(92));
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(384)); return; }
}

void sub_0880d378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[28]);
    ctx.f[28] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x0880d3c4u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0880d3dc; } }
    { /* nop */ ctx.r[31] = 0x0880d3d4u; sub_0883f278(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0880d78c; } }
L_0880d3dc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0880d3f0u; sub_088ceb50(ctx); }
    { /* nop */ ctx.r[31] = 0x0880d3f8u; sub_0880ceb8(ctx); }
    ctx.r[16] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[16] << 3;
    ctx.r[2] = ctx.r[16] << 5;
    { ctx.r[19] = ctx.r[2] - ctx.r[3]; goto L_0880d734; }
L_0880d40c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880d414u; sub_0880d338(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880d41cu; sub_0889242c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_0880d4f0; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5)))));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = u32_to_f32(ctx.r[19]); if (_take) { goto L_0880d4f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(400));
    ctx.r[5] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[3] = 0x08c90000u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0]))); if (_take) { goto L_0880d4a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(-24040));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(-24036));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.f[17] = ctx.f[28];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(360));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[16] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(44));
    { ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(48)); goto L_0880d4d4; }
L_0880d4a0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(-25696));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(-24040));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(-24036));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.f[17] = ctx.f[28];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(360));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[16] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(56));
    ctx.f[15] = g_mem->readf32(ctx.r[4] + uint32_t(60));
L_0880d4d4:;
    ctx.f[13] = ctx.f[13] - ctx.f[3];
    ctx.r[5] = 0x21850000u;
    ctx.r[5] = ctx.r[5] | 0x68e4u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.f[13] = ctx.f[13] - ctx.f[2];
    { ctx.r[4] = 0u + uint32_t(4); goto L_0880d728; }
L_0880d4f0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.f[0] = u32_to_f32(ctx.r[16]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(148));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = 0x08c90000u;
    ctx.f[25] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(360));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.f[2] = ctx.f[25] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[29] = g_mem->readf32(ctx.r[2] + uint32_t(4752));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.f[22] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4748));
    ctx.f[26] = ctx.f[2] * ctx.f[3];
    ctx.f[24] = ctx.f[4] * ctx.f[3];
    ctx.f[27] = ctx.f[3] * ctx.f[0];
    { bool _take = (ctx.r[3] == 0u); ctx.f[30] = ctx.f[25] * ctx.f[29]; if (_take) { goto L_0880d6fc; } }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0880d568u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880d570u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880d57cu; sub_0890ae24(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(4756));
    ctx.f[15] = ctx.f[28];
    ctx.f[20] = ctx.f[22] - ctx.f[25];
    ctx.f[14] = ctx.f[23];
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[23];
    { ctx.f[21] = ctx.f[24] + ctx.f[26]; ctx.r[31] = 0x0880d5a0u; sub_0890b3b8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(36)); ctx.r[31] = 0x0880d5b0u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880d5b8u; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[23];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x0880d5c4u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880d5d0u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x0880d5dcu; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x0880d5e8u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0880d5f4u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x0880d600u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x0880d60cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x0880d618u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x0880d620u; sub_0890c474(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880d630u; sub_08b55958(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(-25696)); if (_take) { goto L_0880d6ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880d6ec; } }
    { ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4760)); ctx.r[31] = 0x0880d650u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880d658u; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[23];
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[21] = ctx.f[26] * ctx.f[21];
    { ctx.f[27] = ctx.f[27] * ctx.f[29]; ctx.r[31] = 0x0880d66cu; sub_0890c0f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4764));
    ctx.f[21] = ctx.f[24] + ctx.f[21];
    ctx.f[20] = ctx.f[25] * ctx.f[20];
    ctx.f[12] = ctx.f[21];
    ctx.f[20] = ctx.f[22] - ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880d68cu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x0880d698u; sub_0890c0f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[20];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4768));
    ctx.f[20] = ctx.f[26] * ctx.f[20];
    ctx.f[20] = ctx.f[21] + ctx.f[20];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0880d6b4u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0880d6c0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x0880d6ccu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x0880d6d8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x0880d6e4u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x0880d6ecu; sub_0890c474(ctx); }
L_0880d6ec:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0880d6f4u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0880d6fcu; sub_0890ab0c(ctx); }
L_0880d6fc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(4756));
    ctx.f[12] = ctx.f[24] + ctx.f[27];
    ctx.f[13] = ctx.f[22] - ctx.f[30];
    ctx.f[17] = ctx.f[28];
    ctx.f[15] = ctx.f[14];
    ctx.f[16] = ctx.f[14];
    ctx.r[5] = 0x21850000u;
    ctx.r[5] = ctx.r[5] | 0x68e4u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + uint32_t(2);
L_0880d728:;
    { ctx.r[16] = ctx.r[16] + uint32_t(-1); ctx.r[31] = 0x0880d730u; sub_088d056c(ctx); }
    ctx.r[19] = ctx.r[19] + uint32_t(-24);
L_0880d734:;
    { bool _take = (int32_t(ctx.r[16]) >= 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880d40c; } }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4756));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.f[13] = ctx.f[12];
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); sub_088ceb50(ctx); return; }
L_0880d78c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880d7f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(100), ctx.r[2]); return; }
L_0880d7f0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { g_mem->write32(ctx.r[2] + uint32_t(100), 0u); return; }
}

void sub_0880d800(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[16] = 0u + 0u;
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25936));
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0880d840; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(32));
L_0880d840:;
    { /* nop */ ctx.r[31] = 0x0880d848u; sub_08b55648(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b360(ctx); return; }
}

void sub_0880d868(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0880dc58; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0880d88cu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25708), ctx.r[2]); ctx.r[31] = 0x0880d898u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16224);
    ctx.r[6] = ctx.r[6] + uint32_t(16232);
    ctx.r[8] = ctx.r[8] + uint32_t(-13892);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d8c0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16252);
    ctx.r[6] = ctx.r[6] + uint32_t(16276);
    ctx.r[8] = ctx.r[8] + uint32_t(-16152);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d8e8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16312);
    ctx.r[6] = ctx.r[6] + uint32_t(16328);
    ctx.r[8] = ctx.r[8] + uint32_t(-8464);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d910u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16352);
    ctx.r[6] = ctx.r[6] + uint32_t(16376);
    ctx.r[8] = ctx.r[8] + uint32_t(-16084);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d938u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16408);
    ctx.r[6] = ctx.r[6] + uint32_t(16424);
    ctx.r[8] = ctx.r[8] + uint32_t(-13672);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d960u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16448);
    ctx.r[6] = ctx.r[6] + uint32_t(16464);
    ctx.r[8] = ctx.r[8] + uint32_t(-13464);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d988u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16492);
    ctx.r[6] = ctx.r[6] + uint32_t(16500);
    ctx.r[8] = ctx.r[8] + uint32_t(-16024);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d9b0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16520);
    ctx.r[6] = ctx.r[6] + uint32_t(16532);
    ctx.r[8] = ctx.r[8] + uint32_t(-15968);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880d9d8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16552);
    ctx.r[6] = ctx.r[6] + uint32_t(16568);
    ctx.r[8] = ctx.r[8] + uint32_t(-15912);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880da00u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16592);
    ctx.r[6] = ctx.r[6] + uint32_t(16608);
    ctx.r[8] = ctx.r[8] + uint32_t(-15856);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880da28u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16632);
    ctx.r[6] = ctx.r[6] + uint32_t(16644);
    ctx.r[8] = ctx.r[8] + uint32_t(-15680);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880da50u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16668);
    ctx.r[6] = ctx.r[6] + uint32_t(16684);
    ctx.r[8] = ctx.r[8] + uint32_t(-15656);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880da78u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16708);
    ctx.r[6] = ctx.r[6] + uint32_t(16716);
    ctx.r[8] = ctx.r[8] + uint32_t(-13256);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880daa0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16732);
    ctx.r[6] = ctx.r[6] + uint32_t(16740);
    ctx.r[8] = ctx.r[8] + uint32_t(-15636);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880dac8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16760);
    ctx.r[6] = ctx.r[6] + uint32_t(16776);
    ctx.r[8] = ctx.r[8] + uint32_t(-15536);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880daf0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16804);
    ctx.r[6] = ctx.r[6] + uint32_t(16820);
    ctx.r[8] = ctx.r[8] + uint32_t(-15352);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880db18u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16848);
    ctx.r[6] = ctx.r[6] + uint32_t(16860);
    ctx.r[8] = ctx.r[8] + uint32_t(-15168);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880db40u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16880);
    ctx.r[6] = ctx.r[6] + uint32_t(16892);
    ctx.r[8] = ctx.r[8] + uint32_t(-15072);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880db68u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16912);
    ctx.r[6] = ctx.r[6] + uint32_t(16920);
    ctx.r[8] = ctx.r[8] + uint32_t(-15052);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880db90u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16940);
    ctx.r[6] = ctx.r[6] + uint32_t(16948);
    ctx.r[8] = ctx.r[8] + uint32_t(-14940);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880dbb8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(16968);
    ctx.r[6] = ctx.r[6] + uint32_t(16984);
    ctx.r[8] = ctx.r[8] + uint32_t(-11980);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880dbe0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17008);
    ctx.r[6] = ctx.r[6] + uint32_t(17024);
    ctx.r[8] = ctx.r[8] + uint32_t(-14912);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880dc08u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17048);
    ctx.r[6] = ctx.r[6] + uint32_t(17068);
    ctx.r[8] = ctx.r[8] + uint32_t(-14792);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880dc30u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17100);
    ctx.r[6] = ctx.r[6] + uint32_t(17112);
    ctx.r[8] = ctx.r[8] + uint32_t(-5820);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880dc58u; sub_0892c680(ctx); }
L_0880dc58:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25708)); ctx.r[31] = 0x0880dc60u; sub_0892a2fc(ctx); }
    ctx.r[4] = 0xd45e0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] | 0x5cfeu;
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55978(ctx); return; }
}

void sub_0880dc7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(15600);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0880dc9cu; sub_088cdb10(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]); ctx.r[31] = 0x0880dca4u; sub_0880fcb4(ctx); }
    { /* nop */ ctx.r[31] = 0x0880dcacu; sub_088d27fc(ctx); }
    ctx.r[5] = 0xd45e0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x5cfeu; ctx.r[31] = 0x0880dcbcu; sub_08899e28(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_0880dccc; }
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4)); goto L_0880dcd0; }
L_0880dccc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
L_0880dcd0:;
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[16] + uint32_t(8);
    ctx.r[3] = ctx.r[16] + uint32_t(28);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u));
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(2), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(3), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(0u));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(80), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(82), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(83), uint8_t(0u));
L_0880dd58:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(88), 0u);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_0880dd58; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0880d868(ctx); return; }
}

void sub_0880dd7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(96);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0880ddb4; } }
    { /* nop */ ctx.r[31] = 0x0880dda4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880ddb0u; sub_0880dc7c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25700), ctx.r[16]);
L_0880ddb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880ddc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(15600);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x0880dde8u; sub_088cdb10(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[2]); ctx.r[31] = 0x0880ddf0u; sub_0880fcb4(ctx); }
    { /* nop */ ctx.r[31] = 0x0880ddf8u; sub_088d27fc(ctx); }
    ctx.r[5] = 0xd45e0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x5cfeu; ctx.r[31] = 0x0880de08u; sub_08899e28(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_0880de18; }
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4)); goto L_0880de1c; }
L_0880de18:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
L_0880de1c:;
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[16] + uint32_t(8);
    ctx.r[3] = ctx.r[16] + uint32_t(28);
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u));
    ctx.r[4] = ctx.r[16] + uint32_t(40);
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(1), uint8_t(0u));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[16] + uint32_t(2), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(3), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(0u));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(80), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(76), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(81), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(82), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(83), uint8_t(0u));
L_0880dea4:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(88), 0u);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_0880dea4; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0880d868(ctx); return; }
}

void sub_0880dec8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[4] = 0x27950000u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(3), uint8_t(ctx.r[2]));
    ctx.r[4] = ctx.r[4] | 0x32a0u;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = 0x08c30000u;
    { g_mem->write32(ctx.r[2] + uint32_t(25696), ctx.r[3]); sub_08b559a4(ctx); return; }
}

void sub_0880def0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0880df18; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0880df18; } }
    { /* nop */ sub_0880dec8(ctx); return; }
L_0880df18:;
    { /* nop */ return; }
}

void sub_0880df20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); ctx.r[31] = 0x0880df44u; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0880df5c; } }
    { /* nop */ ctx.r[31] = 0x0880df54u; sub_0883f2f8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_0880df90; } }
L_0880df5c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88)); ctx.r[31] = 0x0880df64u; sub_08b5594c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60)); goto L_0880df80; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88)); ctx.r[31] = 0x0880df74u; sub_08b55964(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_0880df90; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
L_0880df80:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(100));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_0880df90; } }
    ctx.r[18] = 0u + uint32_t(1);
L_0880df90:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(81)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_0880e060; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(336));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(80))))); goto L_0880e3b4; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(82)))));
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(80))))); goto L_0880e3b4; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4772));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(288), ctx.f[0]);
    { g_mem->write8(ctx.r[17] + uint32_t(83), uint8_t(ctx.r[2])); goto L_0880e05c; }
L_0880dfe8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60)); ctx.r[31] = 0x0880dff8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(64)); goto L_0880e044; }
L_0880e000:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60)); ctx.r[31] = 0x0880e010u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(68)); goto L_0880e044; }
L_0880e018:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(72));
    { ctx.r[5] = 0u + uint32_t(33); ctx.r[31] = 0x0880e024u; sub_088196c4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72));
    { g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[2]); goto L_0880e05c; }
L_0880e030:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60)); ctx.r[31] = 0x0880e040u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76));
L_0880e044:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(72));
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[2]); ctx.r[31] = 0x0880e054u; sub_088196c4(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0880e05cu; sub_0880d0e8(ctx); }
L_0880e05c:;
    ctx.r[3] = 0x08c90000u;
L_0880e060:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4772));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0880e138; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(83)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0880e138; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(82)))));
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[17] + uint32_t(83), uint8_t(0u)); if (_take) { goto L_0880e0b4; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(336));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4776));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(288), ctx.f[0]);
L_0880e0b4:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(80)))));
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0880e0f0; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(76)); goto L_0880e108; }
    if (ctx.r[3] != 0u) { ctx.r[2] = 0x08c90000u; goto L_0880e138; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60)); ctx.r[31] = 0x0880e0e8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(64)); goto L_0880e11c; }
L_0880e0f0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(72));
    { ctx.r[5] = 0u + uint32_t(33); ctx.r[31] = 0x0880e0fcu; sub_088196c4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(72));
    { g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[2]); goto L_0880e134; }
L_0880e108:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60)); ctx.r[31] = 0x0880e118u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(76));
L_0880e11c:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(72));
    ctx.r[5] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[2]); ctx.r[31] = 0x0880e12cu; sub_088196c4(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0880e134u; sub_0880d0e8(ctx); }
L_0880e134:;
    ctx.r[2] = 0x08c90000u;
L_0880e138:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { ctx.r[16] = ctx.r[17] + uint32_t(8); ctx.r[31] = 0x0880e150u; sub_088093f4(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(88)); ctx.r[31] = 0x0880e160u; sub_08806220(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0x08c20000u;
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-8008));
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(81))))); goto L_0880e1d0; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { ctx.r[5] = ctx.r[5] + uint32_t(208); ctx.r[31] = 0x0880e19cu; sub_08919c84(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4772));
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]); ctx.r[31] = 0x0880e1ccu; sub_08815114(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(81)))));
L_0880e1d0:;
    if (ctx.r[2] != 0u) { g_mem->write8(ctx.r[17] + uint32_t(81), uint8_t(0u)); goto L_0880e1d8; }
L_0880e1d8:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60)); if (_take) { goto L_0880e1f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = 0u + 0u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20)); goto L_0880e208; }
L_0880e1f4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(60));
L_0880e208:;
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e210u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e224u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = std::sqrt(ctx.f[12]); ctx.r[31] = 0x0880e254u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(28)); ctx.r[31] = 0x0880e260u; sub_08806220(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[20] = std::fabs(ctx.f[20]);
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[17] + uint32_t(28); if (_take) { goto L_0880e2e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(32)); ctx.r[31] = 0x0880e290u; sub_08806220(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[20] = std::fabs(ctx.f[20]);
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[17] + uint32_t(28); if (_take) { goto L_0880e2e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    { ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(36)); ctx.r[31] = 0x0880e2c0u; sub_08806220(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[20] = std::fabs(ctx.f[20]);
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[17] + uint32_t(28); if (_take) { goto L_0880e320; } }
L_0880e2e4:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[17] + uint32_t(40);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    { g_mem->writef32(ctx.r[17] + uint32_t(40), ctx.f[0]); ctx.r[31] = 0x0880e308u; sub_08806220(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
L_0880e320:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(60)); ctx.r[31] = 0x0880e328u; sub_08815124(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(88));
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0880e334u; sub_0880728c(ctx); }
    { ctx.r[18] = ctx.r[2] + uint32_t(48); ctx.r[31] = 0x0880e33cu; sub_0883f6bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(84)); if (_take) { goto L_0880e350; } }
    ctx.r[2] = 0x00010000u;
    ctx.r[16] = ctx.r[2] | 0x18e0u;
    ctx.r[18] = ctx.r[2] | 0x1910u;
L_0880e350:;
    ctx.r[7] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[16] + uint32_t(32);
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0880e364u; sub_088d674c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76)); if (_take) { goto L_0880e3f8; } }
    { /* nop */ ctx.r[31] = 0x0880e378u; sub_0880ce7c(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0880e3a4; } }
    { /* nop */ ctx.r[31] = 0x0880e388u; sub_0880b814(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-25696));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]); goto L_0880e3f4; }
L_0880e3a4:;
    { /* nop */ ctx.r[31] = 0x0880e3acu; sub_08b55874(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76)); goto L_0880e3f8; }
L_0880e3b4:;
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(68)); goto L_0880e000; }
    ctx.r[2] = (int32_t(ctx.r[3]) < 3) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(3); goto L_0880e3dc; }
    if (ctx.r[3] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(64)); goto L_0880dfe8; }
    { ctx.r[3] = 0x08c90000u; goto L_0880e060; }
L_0880e3dc:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0880e018; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[3] = 0x08c90000u; if (_take) { goto L_0880e060; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(76)); goto L_0880e030; }
L_0880e3f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
L_0880e3f8:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0880e410(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25700)); sub_0880df20(ctx); return; }
}

void sub_0880e41c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(60), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(64));
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(68)); goto L_0880e46c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e45cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(64), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(68));
L_0880e46c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700)); if (_take) { goto L_0880e490; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e484u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(68), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
L_0880e490:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700)); if (_take) { goto L_0880e4b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e4acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(72), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
L_0880e4b8:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700)); if (_take) { goto L_0880e4e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e4d4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(76), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
L_0880e4e0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25700)); if (_take) { goto L_0880e51c; } }
    { /* nop */ ctx.r[31] = 0x0880e4f4u; sub_08b54f58(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(84)); ctx.r[31] = 0x0880e504u; sub_088d7590(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84)); ctx.r[31] = 0x0880e510u; sub_08921044(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(84), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25700));
L_0880e51c:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + uint32_t(1); if (_take) { goto L_0880e534; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5)))));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0880e5a0; } }
L_0880e534:;
    ctx.r[17] = 0x08c30000u;
L_0880e538:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[16] = ctx.r[18] << 2;
    ctx.r[18] = ctx.r[18] + uint32_t(-1);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(88));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0880e580; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e564u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(88), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2]));
L_0880e580:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[17] = 0x08c30000u; goto L_0880e538; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(24), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25700));
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_0880e5a0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880e5b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[30]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[30] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[23]);
    ctx.r[23] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(3)))));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[8]); if (_take) { goto L_0880e610; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(5)))));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(196)); if (_take) { goto L_0880e918; } }
L_0880e610:;
    ctx.r[21] = 0u + 0u;
    ctx.r[19] = 0x08c30000u;
L_0880e618:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[3] = ctx.r[21] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    if (ctx.r[2] != 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_0880e908; }
    { bool _take = (ctx.r[21] != 0u); ctx.r[16] = ctx.r[29] + uint32_t(16); if (_take) { goto L_0880e86c; } }
    ctx.r[5] = ctx.r[23] + uint32_t(40);
    ctx.r[6] = ctx.r[23] + uint32_t(28);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880e648u; sub_0891a8bc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1932); ctx.r[31] = 0x0880e650u; sub_08920a10(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[8] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[9] = ctx.r[30] + 0u;
    ctx.r[8] = (ctx.r[8] < uint32_t(1)) ? 1u : 0u;
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880e678u; sub_08808990(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(88), ctx.r[18]);
    ctx.r[20] = ctx.r[29] + uint32_t(80);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(5)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(88)); ctx.r[31] = 0x0880e69cu; sub_08808394(ctx); }
    { g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[0]); ctx.r[31] = 0x0880e6a4u; sub_0880b92c(ctx); }
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0880e6acu; sub_08919cac(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0880e6b4u; sub_0880b8fc(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x0880e6c0u; sub_08919c84(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0880e6c8u; sub_0880b89c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(24)); if (_take) { goto L_0880e6e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e6e8u; g_hle->dispatchCall(ctx, _tgt); }
L_0880e6e8:;
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    { ctx.r[4] = 0u + uint32_t(224); ctx.r[31] = 0x0880e6f4u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x0880e704u; sub_088153c0(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(64), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(60));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(64));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(64));
    { ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(144)); ctx.r[31] = 0x0880e720u; sub_0881603c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(64));
    g_mem->writef32(ctx.r[2] + uint32_t(204), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(25700)); if (_take) { goto L_0880e754; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e750u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(25700));
L_0880e754:;
    { ctx.r[4] = 0u + uint32_t(160); ctx.r[31] = 0x0880e75cu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x0880e76cu; sub_08818810(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(68), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0880e790; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e790u; g_hle->dispatchCall(ctx, _tgt); }
L_0880e790:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0880e798u; sub_0880b89c(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[4] = 0u + uint32_t(240);
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0880e7a8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0880e7bcu; sub_08819964(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(72), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(76));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(25700)); if (_take) { goto L_0880e7e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0880e7e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(25700));
L_0880e7e4:;
    { ctx.r[4] = 0u + uint32_t(368); ctx.r[31] = 0x0880e7ecu; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880e7f8u; sub_0881b4a4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(76), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(60)); ctx.r[31] = 0x0880e814u; sub_08815124(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[4] = 0u + uint32_t(48);
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(8), 0u); ctx.r[31] = 0x0880e830u; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(48);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[16] + uint32_t(32);
    { ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x0880e84cu; sub_088d66dc(ctx); }
    { g_mem->write32(ctx.r[18] + uint32_t(84), ctx.r[17]); ctx.r[31] = 0x0880e854u; sub_08b54f58(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(84)); ctx.r[31] = 0x0880e864u; sub_088d802c(ctx); }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_0880e908; }
L_0880e86c:;
    { /* nop */ ctx.r[31] = 0x0880e874u; sub_088d27fc(ctx); }
    ctx.r[5] = 0xd45e0000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x5cfeu; ctx.r[31] = 0x0880e884u; sub_08899e28(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[5] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(25696));
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0880e8b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    { g_mem->write8(ctx.r[3] + uint32_t(1), uint8_t(ctx.r[2])); goto L_0880e8f8; }
L_0880e8b0:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880e8fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880e8fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880e8fc; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880e8fc; } }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(25700));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(1), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[5] + uint32_t(25696), ctx.r[4]);
L_0880e8f8:;
    ctx.r[2] = 0x08c30000u;
L_0880e8fc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[22]);
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_0880e908:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[21] != ctx.r[2]); ctx.r[19] = 0x08c30000u; if (_take) { goto L_0880e618; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(196));
L_0880e918:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
}

void sub_0880e944(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0880e970; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { bool _take = (ctx.r[16] != 0u); /* nop */ if (_take) { goto L_0880e974; } }
L_0880e970:;
    ctx.r[16] = 0u + 0u;
L_0880e974:;
    { /* nop */ ctx.r[31] = 0x0880e97cu; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0880e988u; sub_08b5506c(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08814cd0(ctx); return; }
}

void sub_0880e9a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.r[4] = 0u + uint32_t(20);
L_0880e9c8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0880e9c8; } }
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(17248);
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(88), 0u); ctx.r[31] = 0x0880e9f0u; sub_088cdb10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880ea04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.r[4] = 0u + uint32_t(20);
L_0880ea24:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0880ea24; } }
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[16] + uint32_t(84), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(17248);
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(88), 0u); ctx.r[31] = 0x0880ea4cu; sub_088cdb10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(92), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(20);
L_0880ea68:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0880ea68; } }
    { /* nop */ return; }
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(20);
L_0880ea88:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0880ea88; } }
    { /* nop */ return; }
}

void sub_0880eaa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = 0u + uint32_t(96);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25728));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_0880ead8; } }
    { /* nop */ ctx.r[31] = 0x0880eac8u; sub_08920a10(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880ead4u; sub_0880ea04(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(25728), ctx.r[16]);
L_0880ead8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880eaec(PspCpuContext& ctx) {
    ctx.r[5] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(25728));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(25728));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0880eb18(PspCpuContext& ctx) {
    ctx.r[4] = 0x99db0000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0xa847u;
    ctx.r[5] = ctx.r[5] + uint32_t(17248);
    ctx.r[9] = ctx.r[9] + uint32_t(-8004);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(12);
    ctx.r[10] = 0u + uint32_t(4);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_0880eb48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    ctx.f[21] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]); ctx.r[31] = 0x0880eb9cu; sub_0880bb6c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880eba4u; sub_08815124(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(4780));
    ctx.r[2] = 0x08c90000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-24072));
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[22];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4784));
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    ctx.f[12] = ctx.f[1] * ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.f[20] = ctx.f[20] - ctx.f[22];
    ctx.f[21] = ctx.f[21] - ctx.f[22];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    ctx.f[20] = ctx.f[20] + ctx.f[20];
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x0880ec00u; sub_08b3f6c0(ctx); }
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x0880ec08u; sub_0880bb6c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0880ec10u; sub_08815138(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(84));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[21] = ctx.f[21] + ctx.f[21];
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[21] = ctx.f[21] * ctx.f[23];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[2] = ctx.f[2] * ctx.f[21];
    ctx.f[1] = ctx.f[1] * ctx.f[21];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]); ctx.r[31] = 0x0880ec9cu; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25728));
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(4788));
    { ctx.r[21] = g_mem->read32(ctx.r[3] + uint32_t(84)); goto L_0880ed60; }
L_0880ecb4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(76));
    ctx.r[3] = ctx.r[2] + uint32_t(28);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.fcr31 = (ctx.f[6] == ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = ctx.f[4] - ctx.f[1];
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.f[1] = ctx.f[5] - ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[2] = ctx.f[3] - ctx.f[0]; if (_take) { goto L_0880ed18; } }
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[6] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = 0x08c30000u; goto L_0880ed64; }
L_0880ed18:;
    { /* nop */ ctx.r[31] = 0x0880ed20u; sub_089166b0(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = 0x08c30000u; goto L_0880ed64; }
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(25728)); if (_take) { goto L_0880ed54; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = 0x08c30000u; goto L_0880ed64; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(25728));
L_0880ed54:;
    ctx.f[22] = ctx.f[1];
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_0880ed60:;
    ctx.r[20] = 0x08c30000u;
L_0880ed64:;
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(25728));
    ctx.r[17] = ctx.r[19] << 2;
    ctx.r[8] = ctx.r[16] + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.f[23] = u32_to_f32(0u);
    ctx.r[6] = ctx.r[17] + ctx.r[3];
    ctx.r[4] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0880ecb4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0880edc0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(88));
    ctx.fcr31 = (ctx.f[23] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_0880edc0; } }
    ctx.f[0] = ctx.f[1] - ctx.f[24];
    { g_mem->writef32(ctx.r[3] + uint32_t(88), ctx.f[0]); goto L_0880ee14; }
L_0880edc0:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_0880ee14; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[22] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = 0x08c30000u; goto L_0880ee18; }
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.r[5] = ctx.r[18] + uint32_t(28);
    ctx.r[6] = 0u + uint32_t(44);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0880edfcu; sub_088a6c74(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[17] = 0u + 0u; goto L_0880ee14; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25728));
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(84), ctx.r[18]);
L_0880ee14:;
    ctx.r[16] = 0x08c30000u;
L_0880ee18:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25728));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_0880eefc; } }
    if (ctx.r[21] == ctx.r[4]) { ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(64)); goto L_0880ee3c; }
    { /* nop */ ctx.r[31] = 0x0880ee38u; sub_08875994(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(64));
L_0880ee3c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4792));
    ctx.f[1] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[2] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = 0x08c30000u; goto L_0880ee8c; }
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(60));
    ctx.f[1] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.fcr31 = (ctx.f[2] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = 0x08c30000u; goto L_0880ee8c; }
    { bool _take = (ctx.r[17] != 0u); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25728)); if (_take) { goto L_0880f300; } }
    ctx.r[16] = 0x08c30000u;
L_0880ee8c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25728));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    ctx.f[0] = ctx.f[0] + ctx.f[24];
    g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(25728));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(88));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0880eec4; } }
    { bool _take = (ctx.r[17] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880ef08; } }
L_0880eec4:;
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(84)); ctx.r[31] = 0x0880eeccu; sub_088759b4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25728));
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->write32(ctx.r[2] + uint32_t(84), 0u); ctx.r[31] = 0x0880eedcu; sub_0880bbbc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25728)); goto L_0880eef0; }
    g_mem->write32(ctx.r[2] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(100), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25728));
L_0880eef0:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[0]);
L_0880eefc:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_0880f308; } }
L_0880ef04:;
    ctx.r[2] = 0x08c30000u;
L_0880ef08:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25728));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(84));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_0880f308; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880ef20u; sub_0880bbbc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0880ef34; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(132), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(100), ctx.r[2]);
L_0880ef34:;
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0880ef3cu; sub_08b3f128(ctx); }
    ctx.f[23] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4796));
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880ef68; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    { ctx.f[23] = ctx.f[23] - ctx.f[0]; goto L_0880ef84; }
L_0880ef68:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4804));
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880ef84; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    ctx.f[23] = ctx.f[23] + ctx.f[0];
L_0880ef84:;
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x0880ef8cu; sub_08b3f128(ctx); }
    ctx.f[24] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4796));
    ctx.fcr31 = (ctx.f[0] < ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880efb8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    { ctx.f[24] = ctx.f[24] - ctx.f[0]; goto L_0880efd4; }
L_0880efb8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4804));
    ctx.fcr31 = (ctx.f[24] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880efd4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    ctx.f[24] = ctx.f[24] + ctx.f[0];
L_0880efd4:;
    { /* nop */ ctx.r[31] = 0x0880efdcu; sub_0880bb90(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0880efe4u; sub_0880bb90(ctx); }
    ctx.r[4] = ctx.r[2] + uint32_t(4);
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[21] = ctx.f[21] - ctx.f[1];
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[21] = ctx.f[21] * ctx.f[21];
    ctx.f[22] = ctx.f[22] - ctx.f[0];
    { ctx.f[20] = ctx.f[20] * ctx.f[20]; ctx.r[31] = 0x0880f01cu; sub_0880bb90(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    ctx.f[22] = ctx.f[22] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[21];
    ctx.r[4] = ctx.r[18] + uint32_t(28);
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[20] = ctx.f[20] + ctx.f[22];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[12] = std::sqrt(ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x0880f070u; sub_0891b5f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[12] = -ctx.f[12];
    { ctx.f[13] = -ctx.f[13]; ctx.r[31] = 0x0880f084u; sub_08b3fc6c(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f08cu; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4796));
    ctx.f[20] = ctx.f[20] - ctx.f[23];
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0880f0e4; } }
    ctx.f[12] = -ctx.f[12];
    { ctx.f[13] = -ctx.f[13]; ctx.r[31] = 0x0880f0c0u; sub_08b3fc6c(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f0c8u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    ctx.f[20] = ctx.f[20] - ctx.f[23];
    { ctx.f[20] = ctx.f[20] - ctx.f[0]; goto L_0880f170; }
L_0880f0e4:;
    ctx.f[12] = -ctx.f[12];
    { ctx.f[13] = -ctx.f[13]; ctx.r[31] = 0x0880f0f0u; sub_08b3fc6c(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f0f8u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4804));
    ctx.f[20] = ctx.f[20] - ctx.f[23];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0880f150; } }
    ctx.f[12] = -ctx.f[12];
    { ctx.f[13] = -ctx.f[13]; ctx.r[31] = 0x0880f12cu; sub_08b3fc6c(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f134u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    ctx.f[20] = ctx.f[20] - ctx.f[23];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; goto L_0880f170; }
L_0880f150:;
    ctx.f[12] = -ctx.f[12];
    { ctx.f[13] = -ctx.f[13]; ctx.r[31] = 0x0880f15cu; sub_08b3fc6c(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f164u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[20] = ctx.f[20] - ctx.f[23];
L_0880f170:;
    { /* nop */ ctx.r[31] = 0x0880f178u; sub_0880bb90(ctx); }
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(25728));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(92));
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4792));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(4808));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(64), ctx.f[1]);
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    { ctx.f[12] = ctx.f[12] * ctx.f[21]; ctx.r[31] = 0x0880f1b8u; sub_08b3fa04(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f1c0u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4796));
    ctx.f[20] = ctx.f[20] + ctx.f[24];
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_0880f210; } }
    { ctx.f[12] = ctx.f[12] * ctx.f[21]; ctx.r[31] = 0x0880f1ecu; sub_08b3fa04(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f1f4u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    ctx.f[20] = ctx.f[20] + ctx.f[24];
    { ctx.f[21] = ctx.f[20] - ctx.f[0]; goto L_0880f28c; }
L_0880f210:;
    { ctx.f[12] = ctx.f[12] * ctx.f[21]; ctx.r[31] = 0x0880f218u; sub_08b3fa04(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f220u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4804));
    ctx.f[20] = ctx.f[20] + ctx.f[24];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_0880f270; } }
    { ctx.f[12] = ctx.f[12] * ctx.f[21]; ctx.r[31] = 0x0880f24cu; sub_08b3fa04(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f254u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4800));
    ctx.f[20] = ctx.f[20] + ctx.f[24];
    { ctx.f[21] = ctx.f[20] + ctx.f[0]; goto L_0880f28c; }
L_0880f270:;
    { ctx.f[12] = ctx.f[12] * ctx.f[21]; ctx.r[31] = 0x0880f278u; sub_08b3fa04(ctx); }
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0880f280u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.f[21] = ctx.f[20] + ctx.f[24];
L_0880f28c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25700));
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(80)))));
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60)); goto L_0880f308; }
    { /* nop */ ctx.r[31] = 0x0880f2acu; sub_0880bb6c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25728));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(92));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4792));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[20] = ctx.f[21] * ctx.f[20];
    { ctx.f[20] = ctx.f[20] / ctx.f[0]; ctx.r[31] = 0x0880f2d4u; sub_0880bb90(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0880f2f8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60)); goto L_0880f308; }
L_0880f300:;
    { g_mem->write32(ctx.r[2] + uint32_t(88), 0u); goto L_0880ef04; }
L_0880f308:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0880f394; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(25728));
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[6] = ctx.r[2] + 0u; goto L_0880f384; }
L_0880f360:;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(4));
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_0880f384; } }
    { bool _take = (ctx.r[4] == ctx.r[5]); ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_0880f388; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(80));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_0880f394; } }
L_0880f384:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[8])) ? 1u : 0u;
L_0880f388:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_0880f360; } }
    ctx.r[5] = 0u + 0u;
L_0880f394:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_0880f39c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(25728));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_0880f468; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0880f3f8; } }
    g_mem->write32(ctx.r[3] + uint32_t(84), 0u);
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x0880f3d4u; sub_0880bbbc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25728)); goto L_0880f3e8; }
    g_mem->write32(ctx.r[2] + uint32_t(132), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(100), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(25728));
L_0880f3e8:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(92));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[0]);
    ctx.r[2] = 0x08c30000u;
L_0880f3f8:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(25728));
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[6] = 0u + uint32_t(20);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
L_0880f410:;
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0880f45c; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(25728));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(25728));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { g_mem->write32(ctx.r[2] + uint32_t(4), 0u); goto L_0880f468; }
L_0880f45c:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    if (ctx.r[4] != ctx.r[6]) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0880f410; }
L_0880f468:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880f47c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(25728));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[4] + 0u; if (_take) { goto L_0880f4bc; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(20);
L_0880f49c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0880f49c; } }
    { /* nop */ ctx.r[31] = 0x0880f4b4u; sub_08921044(ctx); }
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[2] + uint32_t(25728), 0u);
L_0880f4bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[15]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[15]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[12]); goto L_0880f524; }
L_0880f524:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0880f548; } }
    ctx.f[0] = ctx.f[12] - ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
L_0880f548:;
    { /* nop */ return; }
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4812));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    { g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[2]); return; }
}

void sub_0880f578(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(-24036));
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = ctx.f[0] - ctx.f[21];
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(-24040));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] / ctx.f[25];
    ctx.f[1] = ctx.f[1] / ctx.f[3];
    ctx.f[2] = ctx.f[2] / ctx.f[3];
    ctx.f[21] = ctx.f[21] / ctx.f[25];
    ctx.r[2] = 0x08c90000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(-24028));
    ctx.r[2] = 0x08c90000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(-24032));
    ctx.r[4] = 0u + uint32_t(11);
    ctx.f[0] = ctx.f[0] * ctx.f[24];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[21] = ctx.f[21] * ctx.f[24];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[23] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[2]); ctx.f[22] = u32_to_f32(uint32_t(t)); }
    { { int32_t t = int32_t(ctx.f[21]); ctx.f[21] = u32_to_f32(uint32_t(t)); } ctx.r[31] = 0x0880f60cu; sub_0890aacc(ctx); }
    ctx.r[4] = f32_to_u32(ctx.f[20]);
    ctx.r[5] = f32_to_u32(ctx.f[23]);
    ctx.r[6] = f32_to_u32(ctx.f[22]);
    { ctx.r[7] = f32_to_u32(ctx.f[21]); ctx.r[31] = 0x0880f620u; sub_0890c0b8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[14] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[0] + ctx.f[13];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890d490(ctx); return; }
}

void sub_0880f65c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0880f66cu; sub_0890d088(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890ab0c(ctx); return; }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[7]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[8]);
    ctx.r[7] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
L_0880f694:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[7]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0880f694; } }
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(64), 0u); return; }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[7]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[8]);
    ctx.r[7] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
L_0880f6d0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[7]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0880f6d0; } }
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(64), 0u); return; }
    ctx.f[1] = u32_to_f32(ctx.r[5]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { bool _take = (ctx.r[6] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]); if (_take) { goto L_0880f708; } }
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[0]);
L_0880f708:;
    { /* nop */ return; }
}

void sub_0880f710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[31]);
    ctx.f[31] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[30]);
    ctx.f[30] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[29]);
    ctx.f[29] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[28]);
    ctx.f[28] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    ctx.f[27] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    ctx.f[26] = ctx.f[13];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); goto L_0880f99c; }
L_0880f784:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = ctx.f[27] + ctx.f[28];
    ctx.r[2] = (int32_t(ctx.r[17]) < 2) ? 1u : 0u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[12] = ctx.f[31];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { bool _take = (ctx.r[2] != 0u); ctx.f[0] = ctx.f[30] + ctx.f[0]; if (_take) { goto L_0880f7ac; } }
    ctx.f[12] = u32_to_f32(0u);
L_0880f7ac:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[17] ^ 0x0001u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[3] = (0u < ctx.r[3]) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); ctx.f[25] = ctx.f[0] + ctx.f[12]; if (_take) { goto L_0880f7d4; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4816)); goto L_0880f7dc; }
L_0880f7d4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4820));
L_0880f7dc:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.f[2] = u32_to_f32(ctx.r[4]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { bool _take = (ctx.r[19] == 0u); ctx.f[23] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_0880f814; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.r[2] = 0u + uint32_t(5);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { bool _take = (ctx.r[3] != 0u); ctx.f[23] = ctx.f[23] + ctx.f[0]; if (_take) { goto L_0880f80c; } }
    ctx.r[2] = 0u + uint32_t(9);
L_0880f80c:;
    if (ctx.r[4] != ctx.r[2]) { ctx.r[19] = 0u + 0u; goto L_0880f814; }
L_0880f814:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.f[22] = ctx.f[23] - ctx.f[1];
    { ctx.f[24] = ctx.f[25] + ctx.f[27]; ctx.r[31] = 0x0880f824u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880f82cu; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[23];
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[21] = ctx.f[26] + ctx.f[29]; ctx.r[31] = 0x0880f83cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[26]; ctx.r[31] = 0x0880f848u; sub_0890c46c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4824));
    ctx.f[13] = ctx.f[23];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0880f85cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[26]; ctx.r[31] = 0x0880f868u; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[22];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x0880f874u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x0880f880u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x0880f88cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x0880f898u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x0880f8a0u; sub_0890c474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0880f998; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0880f998; }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0880f8c0u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880f8c8u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4828));
    ctx.f[23] = ctx.f[29] * ctx.f[21];
    ctx.f[21] = ctx.f[28] * ctx.f[21];
    ctx.f[20] = ctx.f[26] + ctx.f[23];
    ctx.f[21] = ctx.f[24] + ctx.f[21];
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x0880f8ecu; sub_0890c46c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(4832));
    ctx.f[13] = ctx.f[20];
    ctx.f[20] = ctx.f[23] + ctx.f[23];
    ctx.f[22] = ctx.f[28] * ctx.f[22];
    ctx.f[20] = ctx.f[26] + ctx.f[20];
    ctx.f[22] = ctx.f[24] + ctx.f[22];
    { ctx.f[12] = ctx.f[22]; ctx.r[31] = 0x0880f910u; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x0880f91cu; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = ctx.f[22]; ctx.r[31] = 0x0880f928u; sub_0890c46c(ctx); }
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x0880f930u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880f938u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4836));
    ctx.f[12] = ctx.f[21];
    ctx.f[20] = ctx.f[23] * ctx.f[20];
    ctx.f[20] = ctx.f[26] + ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880f954u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880f960u; sub_0890c46c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4840));
    ctx.f[12] = ctx.f[21];
    ctx.f[23] = ctx.f[23] * ctx.f[0];
    ctx.f[23] = ctx.f[26] + ctx.f[23];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x0880f97cu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x0880f988u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x0880f990u; sub_0890c474(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0880f998u; sub_0890aacc(ctx); }
L_0880f998:;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
L_0880f99c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] - ctx.r[17]; if (_take) { goto L_0880f784; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_0880faa4; } }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0880f9ccu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0880f9d4u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = ctx.f[30] - ctx.f[27];
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(4820));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4844));
    ctx.f[22] = ctx.f[22] - ctx.f[28];
    ctx.f[21] = ctx.f[27] * ctx.f[21];
    ctx.f[20] = ctx.f[29] * ctx.f[20];
    ctx.f[21] = ctx.f[22] + ctx.f[21];
    ctx.f[20] = ctx.f[26] + ctx.f[20];
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880fa08u; sub_0890c46c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4848));
    ctx.f[13] = ctx.f[20];
    ctx.f[0] = ctx.f[27] * ctx.f[0];
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    { ctx.f[12] = ctx.f[22]; ctx.r[31] = 0x0880fa24u; sub_0890c46c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4852));
    ctx.f[12] = ctx.f[21];
    ctx.f[20] = ctx.f[29] * ctx.f[20];
    ctx.f[20] = ctx.f[26] + ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880fa40u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0880fa4cu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x0880fa54u; sub_0890c474(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[29] = ctx.r[29] + uint32_t(80); sub_0890aacc(ctx); return; }
L_0880faa4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[31] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[30] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0880faec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(60));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4856));
    ctx.f[2] = ctx.f[3] - ctx.f[4];
    ctx.f[0] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0880fb84; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880fb50; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4860));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_0880fb60; }
L_0880fb50:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4864));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0880fb60:;
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = ctx.f[0]; goto L_0880fb68; }
L_0880fb68:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4868));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[0] = ctx.f[4] + ctx.f[0];
    { g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]); goto L_0880fb88; }
L_0880fb84:;
    g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[3]);
L_0880fb88:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(4872));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.r[17] = ctx.r[16] + 0u;
    { ctx.r[18] = 0u + 0u; ctx.r[31] = 0x0880fba0u; sub_08b3ff3c(ctx); }
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    { g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]); goto L_0880fbf8; }
L_0880fbb0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880fbd0; } }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0880fbd0; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4876)); goto L_0880fbd4; }
L_0880fbd0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4880));
L_0880fbd4:;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[0];
    ctx.f[20] = ctx.f[20] / ctx.f[0];
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x0880fbe8u; sub_08b3ff3c(ctx); }
    ctx.f[0] = std::fabs(ctx.f[0]);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[17] = ctx.r[17] + uint32_t(4);
L_0880fbf8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0880fbb0; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0880fc24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0880fc34u; sub_088e4cc0(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(17260);
    ctx.r[6] = ctx.r[6] + uint32_t(17280);
    ctx.r[8] = ctx.r[8] + uint32_t(6640);
    ctx.r[7] = 0u + uint32_t(14);
    ctx.r[9] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088e3414(ctx); return; }
}

void sub_0880fc64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0880fc74u; sub_088e4cc0(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(17260);
    ctx.r[6] = ctx.r[6] + uint32_t(17280);
    ctx.r[8] = ctx.r[8] + uint32_t(6640);
    ctx.r[7] = 0u + uint32_t(14);
    ctx.r[9] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088e3414(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0880fcb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = ctx.r[2] + uint32_t(25752);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(25752)))));
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880fd04; } }
    { /* nop */ ctx.r[31] = 0x0880fcdcu; sub_08b3c774(ctx); }
    ctx.r[4] = 0x08c30000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(25760); if (_take) { goto L_0880fd04; } }
    { /* nop */ ctx.r[31] = 0x0880fcf0u; sub_0880fc64(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880fcf8u; sub_08b3c7ec(ctx); }
    ctx.r[4] = 0x08810000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(7972); ctx.r[31] = 0x0880fd04u; sub_08b44598(ctx); }
L_0880fd04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(25760);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0880fd1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4884));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[12] * ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[12] = ctx.f[21];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[20] = ctx.f[15]; ctx.r[31] = 0x0880fd60u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x0880fd6cu; sub_08b3f5e0(ctx); }
    ctx.f[22] = ctx.f[22] / ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4888));
    ctx.f[2] = ctx.f[20] - ctx.f[23];
    ctx.f[1] = ctx.f[20] + ctx.f[23];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4892));
    ctx.f[1] = -ctx.f[1];
    ctx.f[20] = ctx.f[20] * ctx.f[23];
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.f[20] = ctx.f[20] / ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.f[24] = ctx.f[22] / ctx.f[24];
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[22]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[24]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0880fe04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29960);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880fe44; } }
    { /* nop */ ctx.r[31] = 0x0880fe38u; sub_088fc890(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880fe40u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
L_0880fe44:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55a00(ctx); return; }
}

void sub_0880fe5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29960);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880fe9c; } }
    { /* nop */ ctx.r[31] = 0x0880fe90u; sub_088fc890(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880fe98u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
L_0880fe9c:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55a00(ctx); return; }
}

void sub_0880feb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29960);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0880fef4; } }
    { /* nop */ ctx.r[31] = 0x0880fee8u; sub_088fc890(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0880fef0u; sub_08921044(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
L_0880fef4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0880fefcu; sub_08b55a00(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_0880ff14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.f[12] = ctx.f[1]; if (_take) { goto L_0880ffd8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); goto L_0880ff74; }
    ctx.f[0] = ctx.f[0] - ctx.f[20];
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]); goto L_0880ffe4; }
L_0880ff74:;
    ctx.r[7] = 0x08810000u;
    ctx.f[12] = ctx.f[1];
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(40);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = 0u + 0u; if (_take) { goto L_0880ffd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[7] = 0x08810000u;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.f[12] = ctx.f[1];
    ctx.r[7] = ctx.r[7] + uint32_t(40);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0880ffd0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[3]); goto L_0880ffdc; }
L_0880ffd0:;
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); goto L_0880ffe4; }
L_0880ffd8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_0880ffdc:;
    { /* nop */ ctx.r[31] = 0x0880ffe4u; sub_088fcddc(ctx); }
L_0880ffe4:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0880ffecu; sub_088fc948(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.f[13] = u32_to_f32(0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[6] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_088fe4a0(ctx); return; }
}

void sub_08810014(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(878)))));
    { ctx.r[4] = ctx.r[2] + 0u; sub_089000ec(ctx); return; }
}

void sub_08810028(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08810040u; sub_0891c50c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4896));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08810060(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]); if (_take) { goto L_08810074; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[2]); return; }
L_08810074:;
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(24), 0u); return; }
}

void sub_08810080(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29992);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[6] + uint32_t(40);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(64));
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(40));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x088100dcu; sub_088227bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08824a58(ctx); return; }
}

void sub_0881010c(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08810134; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4900)); sub_0881e8d8(ctx); return; }
L_08810134:;
    { /* nop */ return; }
}

void sub_0881013c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4904));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[1] = ctx.f[14] * ctx.f[0];
    ctx.f[14] = ctx.f[15] * ctx.f[0];
    ctx.f[22] = ctx.f[16];
    ctx.f[16] = u32_to_f32(0u);
    ctx.f[15] = ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[20] = ctx.r[16] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[19];
    ctx.r[21] = ctx.r[16] + uint32_t(208);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[17];
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088101ccu; sub_088e992c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4912));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30024);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4908));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(276), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4916));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(296), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4920));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[18]);
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4924));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[19]);
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4928));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(312), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4932));
    g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); ctx.r[31] = 0x08810288u; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08810290u; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4940));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4936));
    ctx.f[2] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.f[22] = ctx.f[22] * ctx.f[1];
    ctx.f[24] = ctx.f[24] + ctx.f[2];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = ctx.f[20];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4944));
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(4948));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(316));
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[22]);
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[23]);
    { g_mem->writef32(ctx.r[16] + uint32_t(180), ctx.f[24]); ctx.r[31] = 0x088102e8u; sub_0880fd1c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4952));
    g_mem->writef32(ctx.r[16] + uint32_t(348), ctx.f[20]);
    ctx.r[4] = 0u + uint32_t(24);
    g_mem->writef32(ctx.r[16] + uint32_t(328), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(336), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(340), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(344), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(320), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(324), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(332), 0u); ctx.r[31] = 0x08810318u; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0881032cu; sub_08810080(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(184), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4956));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[1] = ctx.f[14] * ctx.f[0];
    ctx.f[14] = ctx.f[15] * ctx.f[0];
    ctx.f[22] = ctx.f[16];
    ctx.f[16] = u32_to_f32(0u);
    ctx.f[15] = ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[20] = ctx.r[16] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[19];
    ctx.r[21] = ctx.r[16] + uint32_t(208);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[17];
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088103fcu; sub_088e992c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(4964));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30024);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4960));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(276), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4968));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(296), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4972));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[18]);
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4976));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[19]);
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4980));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(312), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4984));
    g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); ctx.r[31] = 0x088104b8u; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x088104c0u; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4992));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4988));
    ctx.f[2] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.f[22] = ctx.f[22] * ctx.f[1];
    ctx.f[24] = ctx.f[24] + ctx.f[2];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = ctx.f[20];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4996));
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(5000));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(316));
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[22]);
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[23]);
    { g_mem->writef32(ctx.r[16] + uint32_t(180), ctx.f[24]); ctx.r[31] = 0x08810518u; sub_0880fd1c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5004));
    g_mem->writef32(ctx.r[16] + uint32_t(348), ctx.f[20]);
    ctx.r[4] = 0u + uint32_t(24);
    g_mem->writef32(ctx.r[16] + uint32_t(328), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(336), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(340), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(344), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(320), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(324), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(332), 0u); ctx.r[31] = 0x08810548u; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0881055cu; sub_08810080(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(184), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0881059c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30024);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(184));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088105d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x088105d4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
L_088105d8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088e6f08(ctx); return; }
}

void sub_088105ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30024);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(184));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08810628; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08810624u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
L_08810628:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088e6f08(ctx); return; }
}

void sub_0881063c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30024);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(184));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08810678; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08810674u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
L_08810678:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08810680u; sub_088e6f08(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08810694(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x088106ecu; sub_088e7128(ctx); }
    if (ctx.r[16] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(200)); goto L_08810704; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(55)))));
    if (ctx.r[2] != 0u) { ctx.f[21] = u32_to_f32(0u); goto L_08810700; }
L_08810700:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(200));
L_08810704:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(188)); if (_take) { goto L_0881072c; } }
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(192));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(196), ctx.f[1]);
    { g_mem->writef32(ctx.r[17] + uint32_t(192), ctx.f[1]); goto L_0881073c; }
L_0881072c:;
    ctx.f[1] = ctx.f[0] * ctx.f[21];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(196));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(196), ctx.f[0]);
L_0881073c:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(280));
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(276));
    ctx.f[26] = g_mem->readf32(ctx.r[17] + uint32_t(292));
    ctx.f[27] = g_mem->readf32(ctx.r[17] + uint32_t(296));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[28] = g_mem->readf32(ctx.r[17] + uint32_t(300));
    ctx.f[29] = g_mem->readf32(ctx.r[17] + uint32_t(316));
    ctx.r[18] = ctx.r[17] + uint32_t(64);
    ctx.f[24] = g_mem->readf32(ctx.r[17] + uint32_t(284));
    ctx.r[16] = 0x08c00000u;
    ctx.r[19] = 0x08c00000u;
    ctx.r[20] = 0x08c00000u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[13] = ctx.f[29];
    ctx.f[23] = ctx.f[26];
    ctx.f[25] = ctx.f[27];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[22] = ctx.f[28]; if (_take) { goto L_08810808; } }
    ctx.f[20] = ctx.f[0] / ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5008));
    { ctx.f[12] = ctx.f[20] * ctx.f[12]; ctx.r[31] = 0x08810798u; sub_08b3f5e0(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(5012));
    ctx.f[12] = ctx.f[24] * ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(288));
    ctx.f[20] = ctx.f[14] - ctx.f[20];
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(5016));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(304));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(308));
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(312));
    ctx.f[2] = ctx.f[26] - ctx.f[5];
    ctx.f[3] = ctx.f[27] - ctx.f[6];
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.f[1] = ctx.f[28] - ctx.f[4];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[12] = ctx.f[7] / ctx.f[12];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[13] = ctx.f[29];
    ctx.f[15] = g_mem->readf32(ctx.r[20] + uint32_t(5020));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.f[22] = ctx.f[4] + ctx.f[0];
    ctx.f[23] = ctx.f[5] + ctx.f[2];
    { ctx.f[25] = ctx.f[6] + ctx.f[3]; ctx.r[31] = 0x088107f8u; sub_0880fd1c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(280));
    ctx.f[0] = ctx.f[0] + ctx.f[21];
    { g_mem->writef32(ctx.r[17] + uint32_t(280), ctx.f[0]); goto L_08810820; }
L_08810808:;
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(5016));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(5012));
    ctx.f[15] = g_mem->readf32(ctx.r[20] + uint32_t(5020));
    { ctx.f[12] = ctx.f[12] / ctx.f[24]; ctx.r[31] = 0x0881081cu; sub_0880fd1c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(272), 0u);
L_08810820:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(196));
    ctx.r[16] = ctx.r[17] + uint32_t(208);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08810830u; sub_0891a0b4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5012));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[23]);
    ctx.f[12] = ctx.f[21];
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[22]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(184));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[29] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(80); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_088108a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]); ctx.r[31] = 0x088108e0u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088108e8u; sub_0890aacc(ctx); }
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088108f4u; sub_0890ae24(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(5024));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(152));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(156));
    ctx.f[14] = ctx.f[24];
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[24];
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(164));
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[20] = ctx.f[20] * ctx.f[1];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    { ctx.f[23] = ctx.f[23] * ctx.f[1]; ctx.r[31] = 0x08810948u; sub_0890b3b8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.f[22] = ctx.f[21] + ctx.f[22];
    { ctx.f[23] = ctx.f[20] + ctx.f[23]; ctx.r[31] = 0x08810958u; sub_0890ceb0(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08810960u; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[24];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x0881096cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x08810978u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x08810984u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x08810990u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0881099cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088109a8u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x088109b4u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088109c0u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x088109c8u; sub_0890c474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(184));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08810acc; } }
    { /* nop */ ctx.r[31] = 0x088109dcu; sub_08924390(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(2978); ctx.r[31] = 0x088109e8u; sub_0890b8a8(ctx); }
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x088109f0u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x088109f8u; sub_0890d094(ctx); }
    { ctx.r[4] = ctx.r[16] + uint32_t(64); ctx.r[31] = 0x08810a00u; sub_0890d1a8(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x08810a08u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x08810a10u; sub_0890d094(ctx); }
    { /* nop */ ctx.r[31] = 0x08810a18u; sub_0890d164(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(168));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(172));
    ctx.r[2] = 0x08c90000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(-24028));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.r[2] = 0x08c90000u;
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(-24032));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(176));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(180));
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[3]); ctx.f[3] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[2]);
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.r[7] = f32_to_u32(ctx.f[1]);
    { ctx.r[5] = f32_to_u32(ctx.f[3]); ctx.r[31] = 0x08810a7cu; sub_0890c0c0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08810a90u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = 0u + uint32_t(5889); ctx.r[31] = 0x08810a98u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x08810aa0u; sub_0890d088(ctx); }
    { ctx.r[4] = 0u + uint32_t(5888); ctx.r[31] = 0x08810aa8u; sub_0890d038(ctx); }
    { /* nop */ ctx.r[31] = 0x08810ab0u; sub_0890d088(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12)); ctx.r[31] = 0x08810ac4u; sub_0890c0c0(ctx); }
    { /* nop */ ctx.r[31] = 0x08810accu; sub_08924260(ctx); }
L_08810acc:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08810ad4u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08810adcu; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08810aec; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08810aecu; sub_0890aacc(ctx); }
L_08810aec:;
    ctx.r[5] = 0u + uint32_t(3);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08810af8u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08810b00u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08810b08u; sub_0890ae04(ctx); }
    ctx.f[14] = ctx.f[24];
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[24];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[21] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[23] = ctx.f[20] * ctx.f[23];
    ctx.f[22] = ctx.f[21] * ctx.f[22];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[21] = ctx.f[21] * ctx.f[1]; ctx.r[31] = 0x08810b44u; sub_0890b3b8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.f[20] = ctx.f[23] + ctx.f[20];
    { ctx.f[22] = ctx.f[21] + ctx.f[22]; ctx.r[31] = 0x08810b54u; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10242);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08810b64u; sub_0890baec(ctx); }
    ctx.r[5] = 0u + uint32_t(10243);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08810b74u; sub_0890baec(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08810b7cu; sub_0890aee4(ctx); }
    ctx.f[13] = ctx.f[24];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08810b88u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x08810b94u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x08810ba0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x08810bacu; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08810bb8u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x08810bc4u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08810bd0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x08810bdcu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x08810be4u; sub_0890c474(ctx); }
    ctx.f[14] = ctx.f[24];
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[24];
    { ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08810bf8u; sub_0890b3b8(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[22] = ctx.f[20] * ctx.f[22];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[23] = ctx.f[21] * ctx.f[23];
    { ctx.f[21] = ctx.f[21] * ctx.f[0]; ctx.r[31] = 0x08810c28u; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10242);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08810c38u; sub_0890baec(ctx); }
    ctx.r[5] = 0u + uint32_t(10243);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08810c48u; sub_0890baec(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08810c50u; sub_0890aee4(ctx); }
    ctx.f[20] = ctx.f[20] + ctx.f[22];
    ctx.f[13] = ctx.f[24];
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[21] = ctx.f[23] + ctx.f[21];
    { ctx.f[22] = ctx.f[20] + ctx.f[22]; ctx.r[31] = 0x08810c68u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x08810c74u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x08810c80u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x08810c8cu; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08810c98u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x08810ca4u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08810cb0u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x08810cbcu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x08810cc4u; sub_0890c474(ctx); }
    ctx.f[14] = ctx.f[24];
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[24];
    { ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08810cd8u; sub_0890b3b8(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[22] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[21] = ctx.f[20] * ctx.f[21];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[23] = ctx.f[22] * ctx.f[23];
    { ctx.f[22] = ctx.f[22] * ctx.f[0]; ctx.r[31] = 0x08810d08u; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10242);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08810d18u; sub_0890baec(ctx); }
    ctx.r[5] = 0u + uint32_t(10243);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08810d28u; sub_0890baec(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08810d30u; sub_0890aee4(ctx); }
    ctx.f[20] = ctx.f[20] + ctx.f[21];
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[24];
    ctx.f[23] = ctx.f[22] + ctx.f[23];
    { ctx.f[21] = ctx.f[20] + ctx.f[21]; ctx.r[31] = 0x08810d48u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[22]; ctx.r[31] = 0x08810d54u; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[24];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08810d60u; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[22];
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x08810d6cu; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08810d78u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x08810d84u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08810d90u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x08810d9cu; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x08810da4u; sub_0890c474(ctx); }
    ctx.f[14] = ctx.f[24];
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[24];
    { ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x08810db8u; sub_0890b3b8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[17] + uint32_t(-24036));
    ctx.f[23] = g_mem->readf32(ctx.r[18] + uint32_t(-24040));
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.f[21] = ctx.f[22] * ctx.f[21];
    ctx.f[20] = ctx.f[23] * ctx.f[20];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    { ctx.f[23] = ctx.f[23] * ctx.f[1]; ctx.r[31] = 0x08810de8u; sub_0890ceb0(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    ctx.r[5] = 0u + uint32_t(10242);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08810df8u; sub_0890baec(ctx); }
    ctx.r[5] = 0u + uint32_t(10243);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08810e08u; sub_0890baec(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08810e10u; sub_0890aee4(ctx); }
    ctx.f[21] = ctx.f[21] + ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[23];
    ctx.f[12] = ctx.f[24];
    ctx.f[13] = ctx.f[24];
    ctx.f[22] = ctx.f[21] + ctx.f[22];
    { ctx.f[23] = ctx.f[20] + ctx.f[23]; ctx.r[31] = 0x08810e2cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x08810e38u; sub_0890c46c(ctx); }
    ctx.f[13] = ctx.f[24];
    { ctx.f[12] = u32_to_f32(0u); ctx.r[31] = 0x08810e44u; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[20];
    { ctx.f[12] = ctx.f[22]; ctx.r[31] = 0x08810e50u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[24];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08810e5cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x08810e68u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x08810e74u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x08810e80u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x08810e88u; sub_0890c474(ctx); }
    { bool _take = (ctx.r[19] != 0u); /* nop */ if (_take) { goto L_08810e98; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08810e98u; sub_0890ab0c(ctx); }
L_08810e98:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08810ea0u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08810ed0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_08811080; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x08810ef8u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25748), ctx.r[2]); ctx.r[31] = 0x08810f04u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17308);
    ctx.r[6] = ctx.r[6] + uint32_t(17320);
    ctx.r[8] = ctx.r[8] + uint32_t(4248);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08810f2cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17352);
    ctx.r[6] = ctx.r[6] + uint32_t(17368);
    ctx.r[8] = ctx.r[8] + uint32_t(4492);
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08810f54u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17408);
    ctx.r[6] = ctx.r[6] + uint32_t(17432);
    ctx.r[8] = ctx.r[8] + uint32_t(4424);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08810f7cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17476);
    ctx.r[6] = ctx.r[6] + uint32_t(17504);
    ctx.r[8] = ctx.r[8] + uint32_t(4356);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08810fa4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17552);
    ctx.r[6] = ctx.r[6] + uint32_t(17572);
    ctx.r[8] = ctx.r[8] + uint32_t(5064);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08810fccu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17616);
    ctx.r[6] = ctx.r[6] + uint32_t(17624);
    ctx.r[8] = ctx.r[8] + uint32_t(4600);
    ctx.r[7] = 0u + uint32_t(6);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08810ff4u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17656);
    ctx.r[6] = ctx.r[6] + uint32_t(17664);
    ctx.r[8] = ctx.r[8] + uint32_t(4776);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0881101cu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17696);
    ctx.r[6] = ctx.r[6] + uint32_t(17708);
    ctx.r[8] = ctx.r[8] + uint32_t(4892);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08811044u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(17740);
    ctx.r[6] = ctx.r[6] + uint32_t(17752);
    ctx.r[8] = ctx.r[8] + uint32_t(4948);
    ctx.r[7] = 0u + uint32_t(7);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0881106cu; sub_0892c680(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[6] = 0x08be0000u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[6] + uint32_t(17784); ctx.r[31] = 0x08811080u; sub_088e78f0(ctx); }
L_08811080:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08811098(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088110b8u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x088110ccu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088110d8u; sub_08b5506c(ctx); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[25] = ctx.r[18] + 0u;
    ctx.r[6] = f32_to_u32(ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08811104(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0881111cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08811128u; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5028));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(188), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08811148(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08811160u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0881116cu; sub_08b5506c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5032));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0881118c(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x088111acu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088111b8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088111c4u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x088111d0u; sub_08b5506c(ctx); }
    ctx.f[14] = ctx.f[0];
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[20];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b55a30(ctx); return; }
}

void sub_088111f8(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x08811218u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08811224u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08811230u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(256));
    ctx.r[2] = ctx.r[16] + uint32_t(256);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(304), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    { g_mem->writef32(ctx.r[16] + uint32_t(312), ctx.f[0]); ctx.r[31] = 0x08811258u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { g_mem->writef32(ctx.r[16] + uint32_t(292), ctx.f[0]); ctx.r[31] = 0x08811264u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { g_mem->writef32(ctx.r[16] + uint32_t(296), ctx.f[0]); ctx.r[31] = 0x08811270u; sub_08b5506c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(284));
    g_mem->write32(ctx.r[16] + uint32_t(272), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(276), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(280), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088112a8(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0xdac2u; ctx.r[31] = 0x088112bcu; sub_0892b9a4(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(256);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(256));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(284));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    g_mem->writef32(ctx.r[2] + uint32_t(304), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(132));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    g_mem->writef32(ctx.r[2] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(272), ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    g_mem->writef32(ctx.r[2] + uint32_t(312), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5036));
    g_mem->writef32(ctx.r[2] + uint32_t(288), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(292), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(296), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(300), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(284), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(280), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0881131c(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08811334u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08811340u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08811354(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0881136cu; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08811378u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(320), ctx.f[0]);
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08811384u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(324), ctx.f[0]);
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08811390u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(328), ctx.f[0]);
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0881139cu; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(336), ctx.f[0]);
    { ctx.r[4] = 0u + uint32_t(5); ctx.r[31] = 0x088113a8u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(340), ctx.f[0]);
    { ctx.r[4] = 0u + uint32_t(6); ctx.r[31] = 0x088113b4u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(344), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088113c8(PspCpuContext& ctx) {
    ctx.r[4] = 0x970d0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0xdac2u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x088113e0u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x088113ecu; sub_08b55054(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(200), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08811400(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25748));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08811428; } }
    { /* nop */ ctx.r[31] = 0x08811424u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25748), 0u);
L_08811428:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08811438(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = ctx.r[3] + uint32_t(29992);
    ctx.r[5] = ctx.r[4] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08811494; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08811474u; sub_0882a77c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0881147cu; sub_08823498(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08811488u; sub_088228ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08811494u; sub_088227bc(ctx); }
L_08811494:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55a00(ctx); return; }
}

void sub_088114a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = ctx.r[3] + uint32_t(29992);
    ctx.r[5] = ctx.r[4] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08811504; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x088114e4u; sub_0882a77c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088114ecu; sub_08823498(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x088114f8u; sub_088228ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08811504u; sub_088227bc(ctx); }
L_08811504:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55a00(ctx); return; }
}

void sub_08811518(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = ctx.r[3] + uint32_t(29992);
    ctx.r[5] = ctx.r[4] + uint32_t(8);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08811574; } }
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08811554u; sub_0882a77c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0881155cu; sub_08823498(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08811568u; sub_088228ec(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08811574u; sub_088227bc(ctx); }
L_08811574:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0881157cu; sub_08b55a00(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08811590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08811604; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = 0x08bd0000u;
    ctx.r[6] = ctx.r[3] + uint32_t(-22636);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_088115e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-22636));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]); ctx.r[31] = 0x088115e4u; sub_0882b6dc(ctx); }
L_088115e4:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088115f0u; sub_0882e018(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088115f8u; sub_0881e164(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08811604u; sub_0882770c(ctx); }
L_08811604:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08811618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08811688; } }
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x08811644u; sub_08824470(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08811668; }
L_0881164c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(912));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08811664u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08811668:;
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[2] + uint32_t(1008)))));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0881164c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08811688:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08811698(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29960);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.r[5] = 0x937a0000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[5] | 0xb034u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); ctx.r[31] = 0x088116e4u; sub_088cd404(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(904); ctx.r[31] = 0x088116f0u; sub_08920a10(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(380));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + uint32_t(-1); ctx.r[31] = 0x08811710u; sub_088feab0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0881172c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(29960);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    ctx.r[5] = 0x937a0000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[5] | 0xb034u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); ctx.r[31] = 0x08811778u; sub_088cd404(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[4] = 0u + uint32_t(904); ctx.r[31] = 0x08811784u; sub_08920a10(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(380));
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + uint32_t(-1); ctx.r[31] = 0x088117a4u; sub_088feab0(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088117c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5040));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[1] = ctx.f[14] * ctx.f[0];
    ctx.f[14] = ctx.f[15] * ctx.f[0];
    ctx.f[22] = ctx.f[16];
    ctx.f[16] = u32_to_f32(0u);
    ctx.f[15] = ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[20] = ctx.r[16] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[19];
    ctx.r[21] = ctx.r[16] + uint32_t(208);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[17];
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08811850u; sub_088e992c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(5048));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30024);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5044));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(276), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5052));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(296), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5056));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[18]);
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5060));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[19]);
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5064));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(312), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5068));
    g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); ctx.r[31] = 0x0881190cu; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08811914u; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5076));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5072));
    ctx.f[2] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.f[22] = ctx.f[22] * ctx.f[1];
    ctx.f[24] = ctx.f[24] + ctx.f[2];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = ctx.f[20];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5080));
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(5084));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(316));
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[22]);
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[23]);
    { g_mem->writef32(ctx.r[16] + uint32_t(180), ctx.f[24]); ctx.r[31] = 0x0881196cu; sub_0880fd1c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5088));
    g_mem->writef32(ctx.r[16] + uint32_t(348), ctx.f[20]);
    ctx.r[4] = 0u + uint32_t(28);
    g_mem->writef32(ctx.r[16] + uint32_t(328), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(336), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(340), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(344), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(320), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(324), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(332), 0u); ctx.r[31] = 0x0881199cu; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088119b0u; sub_0881172c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(184), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_088119f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08811a40u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x08811a4cu; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(7);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08811a58u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(12);
    { ctx.r[20] = ctx.r[2] + 0u; ctx.r[31] = 0x08811a64u; sub_08b55010(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x08c90000u; goto L_08811b38; }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08811a74u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08811a80u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[28] = ctx.f[0]; ctx.r[31] = 0x08811a8cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[27] = ctx.f[0]; ctx.r[31] = 0x08811a98u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[26] = ctx.f[0]; ctx.r[31] = 0x08811aa4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[25] = ctx.f[0]; ctx.r[31] = 0x08811ab0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x08811abcu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x08811ac8u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08811ad4u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(13);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08811ae0u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(352); ctx.r[31] = 0x08811aecu; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[28];
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    ctx.f[13] = ctx.f[27];
    ctx.f[14] = ctx.f[26];
    ctx.f[15] = ctx.f[25];
    ctx.f[16] = ctx.f[24];
    ctx.f[17] = ctx.f[23];
    ctx.f[18] = ctx.f[22];
    ctx.f[19] = ctx.f[21];
    ctx.r[9] = f32_to_u32(ctx.f[20]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08811b30u; sub_088117c0(ctx); }
    { ctx.r[2] = 0x08c90000u; goto L_08811c0c; }
L_08811b38:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-22232));
    ctx.r[5] = 0x69f00000u;
    ctx.r[5] = ctx.r[5] | 0xbc67u;
    { ctx.r[4] = ctx.r[4] + uint32_t(96); ctx.r[31] = 0x08811b4cu; sub_0892b994(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08811b58u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.f[28] = ctx.f[0]; ctx.r[31] = 0x08811b64u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.f[27] = ctx.f[0]; ctx.r[31] = 0x08811b70u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(6);
    { ctx.f[26] = ctx.f[0]; ctx.r[31] = 0x08811b7cu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(8);
    { ctx.f[25] = ctx.f[0]; ctx.r[31] = 0x08811b88u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(9);
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x08811b94u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.f[23] = ctx.f[0]; ctx.r[31] = 0x08811ba0u; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(11);
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x08811bacu; sub_08b5506c(ctx); }
    ctx.r[4] = 0u + uint32_t(13);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08811bb8u; sub_08b5506c(ctx); }
    ctx.f[20] = ctx.f[0];
    { ctx.r[4] = 0u + uint32_t(352); ctx.r[31] = 0x08811bc4u; sub_08920a10(ctx); }
    ctx.f[12] = ctx.f[28];
    { int32_t t = int32_t(ctx.f[20]); ctx.f[20] = u32_to_f32(uint32_t(t)); }
    ctx.f[13] = ctx.f[27];
    ctx.f[14] = ctx.f[26];
    ctx.f[15] = ctx.f[25];
    ctx.f[16] = ctx.f[24];
    ctx.f[17] = ctx.f[23];
    ctx.f[18] = ctx.f[22];
    ctx.f[19] = ctx.f[21];
    ctx.r[9] = f32_to_u32(ctx.f[20]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08811c08u; sub_0881013c(ctx); }
    ctx.r[2] = 0x08c90000u;
L_08811c0c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-25696));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08811c18u; sub_088e1958(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[28] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); sub_08b55140(ctx); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5092));
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[1] = ctx.f[14] * ctx.f[0];
    ctx.f[14] = ctx.f[15] * ctx.f[0];
    ctx.f[22] = ctx.f[16];
    ctx.f[16] = u32_to_f32(0u);
    ctx.f[15] = ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[20] = ctx.r[16] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[19];
    ctx.r[21] = ctx.r[16] + uint32_t(208);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[17];
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); ctx.r[31] = 0x08811cf8u; sub_088e992c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(5100));
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30024);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5096));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(276), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5104));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[17]);
    g_mem->writef32(ctx.r[16] + uint32_t(296), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5108));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[18]);
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5112));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[19]);
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5116));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(312), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5120));
    g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[23]);
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[24]);
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(280), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(8), 0u); ctx.r[31] = 0x08811db4u; sub_08919cac(ctx); }
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08811dbcu; sub_08919cac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5128));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5124));
    ctx.f[2] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.f[22] = ctx.f[22] * ctx.f[1];
    ctx.f[24] = ctx.f[24] + ctx.f[2];
    ctx.f[23] = ctx.f[23] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[14] = ctx.f[20];
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5132));
    ctx.r[2] = 0x08c00000u;
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(5136));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(316));
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[22]);
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[23]);
    { g_mem->writef32(ctx.r[16] + uint32_t(180), ctx.f[24]); ctx.r[31] = 0x08811e14u; sub_0880fd1c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5140));
    g_mem->writef32(ctx.r[16] + uint32_t(348), ctx.f[20]);
    ctx.r[4] = 0u + uint32_t(28);
    g_mem->writef32(ctx.r[16] + uint32_t(328), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(336), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(340), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(344), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(320), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(324), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(332), 0u); ctx.r[31] = 0x08811e44u; sub_08920a10(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08811e58u; sub_0881172c(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(184), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08811e98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(29992);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[6] + uint32_t(40);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(64));
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(40));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x08811ef4u; sub_088227bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08824a58(ctx); return; }
}

void sub_08811f24(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08811f34(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08811f44(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08811f4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08b50000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(23220);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23236);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23228);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08811f94u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08811fa8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(420)); ctx.r[31] = 0x08811fc4u; sub_08869bec(ctx); }
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08811fdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(420));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08812010; } }
    { /* nop */ ctx.r[31] = 0x08812008u; sub_08869acc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(420), 0u);
L_08812010:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08812020(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(420));
    { bool _take = (ctx.r[6] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08812088; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[3] = 0x00100000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0881208c; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(68)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0881208c; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[6] + uint32_t(70)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[7] + 0u; if (_take) { goto L_08812090; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[7] + 0u; if (_take) { goto L_08812090; } }
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1528))); ctx.r[31] = 0x08812084u; sub_08805dc8(ctx); }
    ctx.r[7] = 0u + uint32_t(1);
L_08812088:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0881208c:;
    ctx.r[2] = ctx.r[7] + 0u;
L_08812090:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08812098(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = 0u + uint32_t(101);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(5)))));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0881210c; } }
    ctx.r[2] = 0u + uint32_t(102);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(100); if (_take) { goto L_08812184; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088121b0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x088120ecu; sub_0882b6dc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[3] = 0x00100000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088121b0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(5)));
    { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08812158; }
L_0881210c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(420));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_08812158; } }
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[4] + uint32_t(70)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_08812158; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = 0u + uint32_t(102); if (_take) { goto L_08812158; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
    ctx.r[3] = 0x00100000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08812198; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08812198; }
    ctx.r[2] = 0u + uint32_t(102);
L_08812158:;
    { g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2])); goto L_088121ac; }
L_08812160:;
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    if (ctx.r[2] == 0u) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(96)); goto L_08812174; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5144));
L_08812174:;
    { ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(108)); ctx.r[31] = 0x0881217cu; sub_08869c28(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_088121b0; }
L_08812184:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x08812190u; sub_08805dc8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_088121b0; }
L_08812198:;
    { bool _take = (int32_t(ctx.r[3]) >= 0); ctx.r[2] = 0x20000000u; if (_take) { goto L_08812160; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5148)); goto L_08812174; }
L_088121ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_088121b0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088121d8(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088121e8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088121f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08b50000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(23252);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23244);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23260);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08812238u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0881224c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[26]);
    ctx.f[26] = ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[23]);
    ctx.f[23] = ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[25]);
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(5152));
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    { g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]); goto L_08812398; }
L_088122a8:;
    { ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(244)); ctx.r[31] = 0x088122b0u; sub_08806220(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[16] + uint32_t(24);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x088122e0u; sub_0891b584(ctx); }
    ctx.f[22] = ctx.f[0];
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088122ecu; sub_0880728c(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x08812300u; sub_0880728c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08812318u; sub_0880728c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1332));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(224));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08812354; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1912));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(136));
L_08812354:;
    ctx.fcr31 = (ctx.f[22] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08812398; } }
    ctx.fcr31 = (ctx.f[24] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881239c; }
    ctx.fcr31 = (ctx.f[25] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881239c; }
    ctx.f[25] = ctx.f[20];
    ctx.f[21] = ctx.f[2];
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[19] = 0u + uint32_t(1);
L_08812398:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0881239c:;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[5] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(372));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_088122a8; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(52)); if (_take) { goto L_088123e8; } }
    ctx.f[12] = ctx.f[21];
    { ctx.f[13] = ctx.f[23]; ctx.r[31] = 0x088123c8u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(1728), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[3] = ctx.r[2] + uint32_t(1756);
    g_mem->writef32(ctx.r[2] + uint32_t(1756), ctx.f[23]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[21]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[26]); goto L_0881243c; }
L_088123e8:;
    { ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x088123f0u; sub_0880728c(ctx); }
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088123fcu; sub_0880728c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(32)); ctx.r[31] = 0x08812408u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(1728), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x0881241cu; sub_0880728c(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + uint32_t(1756);
    g_mem->writef32(ctx.r[16] + uint32_t(1756), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
L_0881243c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08812474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x1000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0881250c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(52)); ctx.r[31] = 0x088124a4u; sub_08b5526c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_0881250c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x088124b4u; sub_0880901c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08812518; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x088124c8u; sub_08834a78(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08812518; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5156));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08812514; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5160)); ctx.r[31] = 0x08812504u; sub_0881224c(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08812518; }
L_0881250c:;
    { ctx.r[2] = 0u + 0u; goto L_08812518; }
L_08812514:;
    ctx.r[2] = 0u + uint32_t(1);
L_08812518:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0881252c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    g_mem->writef32(ctx.r[3] + uint32_t(1892), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5164));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_08812588; } }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08812580u; sub_088084ac(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08812598; }
L_08812588:;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08812598:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x088125a4u; sub_0882b6dc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088125b0u; sub_08812474(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(19);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08812644; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1332));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088125f4; }
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088125dcu; sub_08805830(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_088125f4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x088125f0u; sub_08834d30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_088125f4:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x088125fcu; sub_08834a78(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08812650; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5164));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08812650; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5168));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0881263cu; sub_0881224c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08812650; }
L_08812644:;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x0881264cu; sub_08805dc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08812650:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(102)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0881268c; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(416));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08812680; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(124));
    ctx.r[2] = 0x1fca0000u;
    ctx.r[2] = ctx.r[2] | 0x0d07u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_0881268c; }
L_08812680:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x08812688u; sub_088388f8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_0881268c:;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(99)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088126b4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(83)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088126b4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(97)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_088126c0; } }
L_088126b4:;
    { ctx.r[4] = ctx.r[3] + uint32_t(1624); ctx.r[31] = 0x088126bcu; sub_08813928(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_088126c0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088126e8(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088126f8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08812700(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08b50000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(23284);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23268);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23276);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08812748u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0881275c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(1892));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); sub_08821e6c(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    { g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[2]); return; }
}

void sub_0881277c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(68));
    { g_mem->writef32(ctx.r[2] + uint32_t(1892), ctx.f[0]); return; }
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5172));
    ctx.r[5] = ctx.r[4] + uint32_t(36);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(52), 0u); return; }
}

void sub_088127d4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5176));
    ctx.r[5] = ctx.r[4] + uint32_t(36);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(36), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    { g_mem->write32(ctx.r[4] + uint32_t(52), 0u); return; }
    { /* nop */ return; }
}

void sub_08812820(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08812828(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23384);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23376);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23368);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08812878u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0881288c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[7] = ctx.r[6] + uint32_t(24);
    { ctx.r[6] = ctx.r[6] + uint32_t(36); sub_088264d0(ctx); return; }
}

void sub_088128ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); if (_take) { goto L_088128e8; } }
    ctx.f[5] = u32_to_f32(0u);
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.f[2] = ctx.f[5]; if (_take) { goto L_08812908; } }
L_088128e8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(464));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(460));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5180));
    ctx.f[2] = ctx.f[1] * ctx.f[0];
L_08812908:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[9] = 0xcea20000u;
    ctx.r[9] = ctx.r[9] | 0x612bu;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[2] = ctx.r[3] + uint32_t(176);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(176));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(4), 0u); ctx.r[31] = 0x08812980u; sub_0883e550(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[2]); if (_take) { goto L_08812b9c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_088129b0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08812ba4; } }
L_088129b0:;
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.fcr31 = (ctx.f[21] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08812ba0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.fcr31 = (ctx.f[20] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[17] + uint32_t(20), 0u); goto L_08812ba4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x088129e4u; sub_0881df54(ctx); }
    ctx.f[0] = ctx.f[21] + ctx.f[0];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_08812a10; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08812a04u; sub_0881df54(ctx); }
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08812a10:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08812a20u; sub_0881df54(ctx); }
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08812a50; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08812a44u; sub_0881df54(ctx); }
    ctx.f[20] = ctx.f[20] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
L_08812a50:;
    g_mem->write16(ctx.r[29] + uint32_t(0), uint16_t(0u));
    ctx.r[16] = ctx.r[29] + uint32_t(20);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[20] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[17] + uint32_t(36); ctx.r[31] = 0x08812a70u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(80); ctx.r[31] = 0x08812a90u; sub_0883e770(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08812a98u; sub_0891b584(ctx); }
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[1] = ctx.f[4] * ctx.f[20];
    ctx.f[3] = ctx.f[2] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.r[2] = ctx.r[17] + uint32_t(24);
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[6] = 0u + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { g_mem->writef32(ctx.r[17] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x08812ae0u; sub_08875578(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08812b04; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08812ba4; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08812ba8; } }
    { ctx.r[2] = 0u + 0u; goto L_08812ba0; }
L_08812b04:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(52));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.r[2] = ctx.r[3] + uint32_t(40);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] - ctx.f[6];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(60));
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5184));
    ctx.fcr31 = (ctx.f[1] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = std::sqrt(ctx.f[0]); if (_take) { goto L_08812b9c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(476));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_08812ba4; }
L_08812b9c:;
    ctx.r[2] = 0u + 0u;
L_08812ba0:;
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
L_08812ba4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
L_08812ba8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08812bc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[1] = u32_to_f32(0u);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]); if (_take) { goto L_08812bf8; } }
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
L_08812bf8:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0100u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[5] + uint32_t(380); if (_take) { goto L_08812cc0; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[2] < uint32_t(3)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08812cc4; }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08812c2cu; sub_088128ac(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08812ca4; } }
    { ctx.r[2] = 0u + 0u; goto L_08812cd8; }
L_08812c40:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08812c48u; sub_088128ac(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08812ca4; } }
    { ctx.r[2] = 0u + 0u; goto L_08812cd8; }
L_08812c5c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08812cd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08812cd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(80)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08812cd8; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x08812c94u; sub_088128ac(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_08812cd8; }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
L_08812ca4:;
    { /* nop */ ctx.r[31] = 0x08812cacu; sub_0881288c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1456))); ctx.r[31] = 0x08812cb8u; sub_08805dc8(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08812cd8; }
L_08812cc0:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08812cc4:;
    ctx.r[2] = ctx.r[3] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0800u; if (_take) { goto L_08812c5c; } }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08812c40; }
L_08812cd8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08812ce8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08812d3c; } }
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[4] + uint32_t(52), ctx.f[0]); if (_take) { goto L_08812ea0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x08812d34u; sub_08805dc8(ctx); }
    { g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[20]); goto L_08812ea0; }
L_08812d3c:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(14);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60)); goto L_08812d64; }
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x08812d5cu; sub_08805dc8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_08812ea4; }
L_08812d64:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(80)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08812e44; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08812e44; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08812e40; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08812e40; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5188));
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5192));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08812e0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5196));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08812e0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5200));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08812e0c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5204));
    ctx.r[4] = ctx.r[5] + 0u;
    { g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[0]); ctx.r[31] = 0x08812e04u; sub_08b55afc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_08812ea4; }
L_08812e0c:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08812e14u; sub_0881e8b8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08812e44; }
    { /* nop */ ctx.r[31] = 0x08812e24u; sub_0880bb6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08812e38u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_08812ea4; }
L_08812e40:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08812e44:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); if (_take) { goto L_08812ea4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(1672), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(1676), ctx.f[0]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08812e80u; sub_088084ac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08812e90u; sub_088076a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08812ea0u; sub_0882b6dc(ctx); }
L_08812ea0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_08812ea4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    { /* nop */ return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[3] + uint32_t(1891), uint8_t(ctx.r[2])); return; }
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_08812edc(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
    { /* nop */ return; }
}

void sub_08812ef0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08812ef8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23404);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23396);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23412);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08812f48u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08812f5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[9] = 0x37bd0000u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[9] = ctx.r[9] | 0xbc25u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[7] = ctx.r[29] + uint32_t(8);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1889)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[8] = ctx.r[29] + uint32_t(12); if (_take) { goto L_08813064; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[10] = ctx.r[2] + uint32_t(40);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.r[2] = ctx.r[3] + uint32_t(692);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(692));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]); ctx.r[31] = 0x08812fe4u; sub_0883e550(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); if (_take) { goto L_0881306c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08813018; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08813070; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08813018:;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(84));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(104));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(108));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(88));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(688));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + 0u; goto L_08813070; }
L_08813064:;
    { ctx.r[2] = 0u + uint32_t(1); goto L_08813070; }
L_0881306c:;
    ctx.r[2] = 0u + 0u;
L_08813070:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08813080(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0x00010000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_088130d4; } }
    { /* nop */ ctx.r[31] = 0x088130b8u; sub_08812f5c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_088130d8; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0883626c(ctx); return; }
L_088130d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_088130d8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088130e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[2] = 0u + uint32_t(11);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1876)); goto L_0881311c; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1444))); goto L_08813138; }
L_0881311c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08813148; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5208));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(20), ctx.f[0]);
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436)));
L_08813138:;
    { /* nop */ ctx.r[31] = 0x08813140u; sub_08805dc8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_088131e4; }
L_08813148:;
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088131b0; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(80)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088131b0; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088131b0; }
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088131b0; }
    { /* nop */ ctx.r[31] = 0x08813188u; sub_0881e8b8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088131b0; }
    { /* nop */ ctx.r[31] = 0x08813198u; sub_0880bb6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x088131acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088131b0:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[29] + uint32_t(12);
    g_mem->write8(ctx.r[2] + uint32_t(1891), uint8_t(0u));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x088131c4u; sub_088084ac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x088131d4u; sub_088076a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x088131e0u; sub_0882b6dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_088131e4:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0881320c(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0881321c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08813224(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23500);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23484);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23492);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08813274u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08813288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(376));
    ctx.r[18] = ctx.r[2] & 0x2000u;
    { bool _take = (ctx.r[18] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0881330c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08813310; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[6] + uint32_t(1930)))));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08813310; }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(23);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08813310; }
    { /* nop */ ctx.r[31] = 0x08813304u; sub_08b55b84(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08813850; }
L_0881330c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08813310:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    { bool _take = (ctx.r[18] != 0u); g_mem->writef32(ctx.r[3] + uint32_t(1892), ctx.f[0]); if (_take) { goto L_08813398; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_08813324:;
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    if (ctx.r[5] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0881339c; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(80)))));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0881339c; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(380));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0881339c; }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = ctx.r[3] & 0x0004u; if (_take) { goto L_0881336c; } }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0881339c; }
L_0881336c:;
    { /* nop */ ctx.r[31] = 0x08813374u; sub_0881e8b8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_0881339c; }
    { /* nop */ ctx.r[31] = 0x08813384u; sub_0880bb6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08813398u; g_hle->dispatchCall(ctx, _tgt); }
L_08813398:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_0881339c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1932));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_088133f4; }
    { /* nop */ ctx.r[31] = 0x088133b0u; sub_08822010(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_088133f4; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x8000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); if (_take) { goto L_088133f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(83)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_088133f4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(1417)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1932)); goto L_088133f8; }
    { /* nop */ ctx.r[31] = 0x088133f0u; sub_08837f50(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_088133f4:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1932));
L_088133f8:;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881341c; }
    { /* nop */ ctx.r[31] = 0x08813408u; sub_088381d4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_0881341c; } }
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1564))); ctx.r[31] = 0x08813418u; sub_08805dc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0881341c:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08813428u; sub_088084ac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08813438u; sub_088076a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08813444u; sub_0882b6dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(416));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08813474; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(128));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08813474; } }
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(124)); ctx.r[31] = 0x0881346cu; sub_08806230(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08813484; } }
L_08813474:;
    if (ctx.r[18] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08813744; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088134fc; }
L_08813484:;
    if (ctx.r[18] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_088134a0; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08813494u; sub_08b55ba0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08813744; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_088134a0:;
    ctx.r[2] = 0u + uint32_t(7);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_08813868; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(416));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(124));
    ctx.r[2] = 0x1fca0000u;
    ctx.r[2] = ctx.r[2] | 0x0d07u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08813868; }
    { /* nop */ ctx.r[31] = 0x088134d0u; sub_0881e8c0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_088134d4:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x088134dcu; sub_0880b89c(ctx); }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[3] = 0x08c90000u; if (_take) { goto L_088134f0; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { ctx.r[2] = 0u + uint32_t(1); goto L_08813590; }
L_088134f0:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(-25696));
    { ctx.r[2] = 0u + uint32_t(2); goto L_08813590; }
L_088134fc:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(99)))));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881354c; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(83)))));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881354c; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(97)))));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881354c; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x0881352cu; sub_08b5526c(ctx); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08813598; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(84)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08813598; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0881354c:;
    { ctx.r[4] = ctx.r[4] + uint32_t(1624); ctx.r[31] = 0x08813554u; sub_08813928(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08813598; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(83)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08813598; } }
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-22244));
    ctx.r[4] = 0x0fd50000u;
    ctx.r[4] = ctx.r[4] | 0xe9ceu;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[5] + 0u; ctx.r[31] = 0x08813588u; sub_0892b150(ctx); }
    { /* nop */ goto L_08813598; }
L_08813590:;
    { bool _take = (ctx.r[18] != 0u); g_mem->write32(ctx.r[3] + uint32_t(376), ctx.r[2]); if (_take) { goto L_08813740; } }
L_08813598:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x088135a0u; sub_08839618(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_088135c8; } }
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[4] + uint32_t(1576); ctx.r[31] = 0x088135b4u; sub_08813ee4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_088135c8; } }
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1584))); ctx.r[31] = 0x088135c4u; sub_08805dc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088135c8:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[4] + uint32_t(1448); ctx.r[31] = 0x088135d4u; sub_08812bc8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_088135e8; } }
    { ctx.r[4] = ctx.r[4] + uint32_t(1516); ctx.r[31] = 0x088135e4u; sub_08813b78(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088135e8:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[4] + uint32_t(1532); ctx.r[31] = 0x088135f4u; sub_08813080(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_08813608; } }
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1540))); ctx.r[31] = 0x08813604u; sub_08805dc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08813608:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[4] + uint32_t(1556); ctx.r[31] = 0x08813614u; sub_08814514(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(1568); ctx.r[31] = 0x08813624u; sub_08812474(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881363c; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1572))); ctx.r[31] = 0x08813638u; sub_08805dc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0881363c:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08813644u; sub_08b5526c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_0881366c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(101)))));
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088136a8; }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x08813664u; sub_08838b50(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088136a8; }
L_0881366c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(102)))));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088136a8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(416));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0881369c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(124));
    ctx.r[2] = 0x1fca0000u;
    ctx.r[2] = ctx.r[2] | 0x0d07u;
    if (ctx.r[3] != ctx.r[2]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088136a8; }
L_0881369c:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x088136a4u; sub_088388f8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088136a8:;
    ctx.r[2] = 0u + uint32_t(6);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_088136d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(17); if (_take) { goto L_088136d0; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088136ec; }
L_088136d0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(101)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_088136ec; }
    { /* nop */ ctx.r[31] = 0x088136e8u; sub_088388f8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_088136ec:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(90)))));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08813744; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(408));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08813744; }
    { /* nop */ ctx.r[31] = 0x08813710u; sub_0880bb6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(104));
    ctx.r[2] = 0x49070000u;
    ctx.r[2] = ctx.r[2] | 0xc265u;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08813744; }
    { /* nop */ ctx.r[31] = 0x0881372cu; sub_0880bb6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08813740u; g_hle->dispatchCall(ctx, _tgt); }
L_08813740:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_08813744:;
    ctx.f[22] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1912));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(124));
    ctx.fcr31 = (ctx.f[22] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[3] + uint32_t(1396), 0u); goto L_08813818; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(89)))));
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[3] + uint32_t(1396), 0u); goto L_08813818; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[3] + uint32_t(1396), 0u); goto L_08813818; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(1396));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->writef32(ctx.r[3] + uint32_t(1396), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(1912));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(1396));
    { ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(124)); ctx.r[31] = 0x088137a0u; sub_08b490cc(ctx); }
    ctx.r[3] = 0xd1b10000u;
    ctx.r[3] = ctx.r[3] | 0xb919u;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.hi;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 13);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(10001);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(1912));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(128));
    ctx.r[2] = ctx.lo;
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5212));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0881381c; }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); ctx.r[31] = 0x08813810u; sub_0881e9a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(1396), ctx.f[22]);
L_08813818:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0881381c:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(1524); ctx.r[31] = 0x08813828u; sub_08812020(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08813850:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(1892)); ctx.r[31] = 0x08813860u; sub_08821e6c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_08813324; }
L_08813868:;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(416));
    { ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(124)); ctx.r[31] = 0x08813874u; sub_0882d30c(ctx); }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_088134d4; }
    ctx.r[2] = 0u + uint32_t(10);
    { g_mem->write8(ctx.r[4] + uint32_t(5), uint8_t(ctx.r[2])); return; }
}

void sub_08813888(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[2] + uint32_t(404), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    { g_mem->writef32(ctx.r[3] + uint32_t(1892), ctx.f[0]); return; }
    { /* nop */ return; }
}

void sub_088138ac(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088138bc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088138c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08b50000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(23524);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23516);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23508);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0881390cu; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08813920(PspCpuContext& ctx) {
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); sub_08805dc8(ctx); return; }
}

void sub_08813928(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(404));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088139d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(83)))));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0881396c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813994; }
L_0881396c:;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x08813974u; sub_08b5526c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088139d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(84)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088139d8; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08813994:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_088139d4; } }
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(52));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(404));
    ctx.r[6] = 0x08810000u;
    { ctx.r[6] = ctx.r[6] + uint32_t(14624); ctx.r[31] = 0x088139b8u; sub_08833f3c(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_088139d8; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1628))); ctx.r[31] = 0x088139ccu; sub_08805dc8(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_088139d8; }
L_088139d4:;
    g_mem->write32(ctx.r[7] + uint32_t(404), 0u);
L_088139d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088139e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(10);
    ctx.r[18] = ctx.r[29] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08813ad0; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(380));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(376));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[3] & 0x2000u; if (_take) { goto L_08813a68; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(404)); ctx.r[31] = 0x08813a30u; sub_08b555b8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813a6c; }
    if (ctx.r[17] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813a88; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08813a4cu; sub_08833f10(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813a88; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(83)))));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813a88; }
L_08813a68:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08813a6c:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08813a74u; sub_08833fc8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813a88; }
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[2]));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08813a88:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(404));
    { ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(40)); ctx.r[31] = 0x08813a94u; sub_08806314(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(376));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[3] + uint32_t(376), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08813ab0u; sub_088084ac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08813ac0u; sub_088076a4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08813ad0u; sub_0882b6dc(ctx); }
L_08813ad0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08813af8(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08813b08(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08813b10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08b50000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(23552);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23544);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23536);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08813b58u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08813b6c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); sub_088369bc(ctx); return; }
}

void sub_08813b78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(376));
    ctx.r[2] = ctx.r[2] & 0x2000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08813bdc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x2000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08813be0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(103)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08813be0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(52)); ctx.r[31] = 0x08813bc0u; sub_088368a8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_08813be0; }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4)));
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x08813bd4u; sub_08805dc8(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_08813be0; }
L_08813bdc:;
    ctx.r[2] = 0u + 0u;
L_08813be0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08813bf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08813c10u; sub_088084ac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08813c20u; sub_0882b6dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    g_mem->writef32(ctx.r[3] + uint32_t(1892), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(376));
    { ctx.r[17] = ctx.r[2] & 0x2000u; ctx.r[31] = 0x08813c40u; sub_0883f6bc(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813c5c; }
    { /* nop */ ctx.r[31] = 0x08813c50u; sub_0883f2f8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813c80; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08813c5c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x2000u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813c80; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(103)))));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08813c88; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08813c80:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08813c88u; sub_088369bc(ctx); }
L_08813c88:;
    if (ctx.r[17] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813cd0; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(90)))));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813cd0; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(408));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08813cd0; }
    { /* nop */ ctx.r[31] = 0x08813cb8u; sub_0880bb6c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08813cccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08813cd0:;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08813cd8u; sub_08836898(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08813cf0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x08813cecu; sub_08805dc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08813cf0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
}

void sub_08813d08(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08813d10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23568);
    g_mem->write32(ctx.r[5] + uint32_t(412), 0u);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23576);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23560);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08813d68u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08813d7c(PspCpuContext& ctx) {
    ctx.r[4] = 0xdc2e0000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0xaaceu;
    ctx.r[5] = ctx.r[5] + uint32_t(17896);
    ctx.r[9] = ctx.r[9] + uint32_t(-7668);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(40);
    ctx.r[10] = 0u + uint32_t(11);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_08813dac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5216));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]); if (_take) { goto L_08813dec; } }
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
L_08813dec:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); goto L_08813df8; }
L_08813df8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22608);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08813e24u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20)); goto L_08813e50; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[3]); goto L_08813e84; }
L_08813e50:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5220));
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[0]); if (_take) { goto L_08813e74; } }
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); goto L_08813e84; }
L_08813e74:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08813e84; } }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]);
L_08813e84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); return; }
}

void sub_08813ea0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08813ec8; } }
    { /* nop */ ctx.r[31] = 0x08813ec8u; sub_08aa413c(ctx); }
L_08813ec8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(412), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08813ee4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08813eec(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(107))))); return; }
}

void sub_08813ef4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
L_08813f28:;
    { ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08813f30u; sub_08b490cc(ctx); }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08813f28; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08813f58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(17896);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08813f78u; sub_088cdb10(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08813ef4(ctx); return; }
}

void sub_08813f90(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(16); sub_08813f58(ctx); return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(16); sub_08813f58(ctx); return; }
}

void sub_08813fa0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(17896);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08813fc0u; sub_088cdb10(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08813ef4(ctx); return; }
}

void sub_08813fd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x08813ff0u; sub_08813ef4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08814004(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0881403cu; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x08814044u; sub_0890aacc(ctx); }
    { /* nop */ ctx.r[31] = 0x0881404cu; sub_08924260(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(5228));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5224));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[1]);
    ctx.r[3] = (ctx.r[3] & ~0x7ffffffeu) | ((0u & 0x3fffffffu) << 1);
    { bool _take = (int32_t(ctx.r[3]) >= 0); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_0881408c; } }
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(-2);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = ctx.r[3] << 2;
L_0881408c:;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08bd0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22608);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[21] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[27] = ctx.f[0] * ctx.f[2];
    ctx.f[26] = ctx.f[1] * ctx.f[2];
    ctx.f[25] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[24] = g_mem->readf32(ctx.r[3] + uint32_t(28));
    ctx.f[23] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    { ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x088140dcu; sub_0890ceb0(ctx); }
    ctx.r[2] = 0x08810000u;
    ctx.r[2] = ctx.r[2] + uint32_t(16108);
    ctx.f[12] = ctx.f[20];
    ctx.f[15] = ctx.f[21];
    ctx.f[13] = ctx.f[20];
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.f[14] = ctx.f[20]; if (_take) { goto L_08814108; } }
    ctx.f[12] = ctx.f[23];
    ctx.f[15] = ctx.f[22];
    ctx.f[14] = ctx.f[23];
    ctx.f[13] = ctx.f[23];
L_08814108:;
    { /* nop */ ctx.r[31] = 0x08814110u; sub_0890b3b8(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x08814118u; sub_0890aee4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(5232));
    ctx.f[22] = ctx.f[25] - ctx.f[26];
    ctx.f[21] = ctx.f[24] - ctx.f[27];
    ctx.f[13] = ctx.f[20];
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[23] = ctx.f[25] + ctx.f[26];
    { ctx.f[24] = ctx.f[24] + ctx.f[27]; ctx.r[31] = 0x0881413cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[21]; ctx.r[31] = 0x08814148u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x08814154u; sub_0890c0f8(ctx); }
    ctx.f[13] = ctx.f[21];
    { ctx.f[12] = ctx.f[23]; ctx.r[31] = 0x08814160u; sub_0890c46c(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0881416cu; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x08814178u; sub_0890c46c(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = u32_to_f32(0u); ctx.r[31] = 0x08814184u; sub_0890c0f8(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[13] = ctx.f[24]; ctx.r[31] = 0x08814190u; sub_0890c46c(ctx); }
    { /* nop */ ctx.r[31] = 0x08814198u; sub_0890c474(ctx); }
    { /* nop */ ctx.r[31] = 0x088141a0u; sub_08924390(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x088141a8u; sub_0890ab0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890ab0c(ctx); return; }
}

void sub_088141dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1889)));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08814224; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); ctx.r[31] = 0x08814208u; sub_0883986c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08814220; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08814004(ctx); return; }
L_08814220:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08814224:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08814230(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    g_mem->writef32(ctx.r[3] + uint32_t(1892), ctx.f[0]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x0881426cu; sub_08839618(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_0881435c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(412));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_088142a8; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_088142a8; }
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(160)); ctx.r[31] = 0x08814294u; sub_08806314(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(376));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[3] + uint32_t(376), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_088142a8:;
    ctx.f[12] = ctx.f[20];
    ctx.r[19] = ctx.r[18] + uint32_t(16);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x088142bcu; sub_08813dac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_088143b0; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(412));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_088143b0; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(184));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(12)); goto L_088143b0; }
    { g_mem->write32(ctx.r[18] + uint32_t(12), 0u); ctx.r[31] = 0x088142f0u; sub_08b54f58(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(412));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(184)); ctx.r[31] = 0x08814304u; sub_08806220(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[18] + uint32_t(12); ctx.r[31] = 0x08814318u; sub_088d7398(ctx); }
    { ctx.f[12] = ctx.f[20]; goto L_0881432c; }
L_08814320:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08814328u; sub_08aa413c(ctx); }
    ctx.f[12] = ctx.f[20];
L_0881432c:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12));
L_08814330:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); ctx.r[31] = 0x08814338u; sub_08839668(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(83)))));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08814368; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4)); ctx.r[31] = 0x08814354u; sub_088397a0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08814368; }
L_0881435c:;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x08814364u; sub_08805dc8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_08814368:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x08814374u; sub_088084ac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08814384u; sub_088076a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08814390u; sub_0882b6dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_088143b0:;
    { bool _take = (ctx.r[4] != 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08814320; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(12)); goto L_08814330; }
    { /* nop */ return; }
}

void sub_088143c8(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_088143d8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088143e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23600);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23584);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23592);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08814430u; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08814444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(11);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08814474; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1444))); goto L_0881448c; }
L_08814474:;
    ctx.r[2] = 0u + uint32_t(22);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[17] = ctx.r[29] + uint32_t(12);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); if (_take) { goto L_0881449c; } }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436)));
L_0881448c:;
    { /* nop */ ctx.r[31] = 0x08814494u; sub_08805dc8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40)); goto L_088144cc; }
L_0881449c:;
    { /* nop */ ctx.r[31] = 0x088144a4u; sub_088084ac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x088144b4u; sub_088076a4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x088144c0u; sub_0882b6dc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x088144c8u; sub_0883757c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
L_088144cc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_088144dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x088144f4u; sub_0883742c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(60));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[3] + uint32_t(104), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08814514(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(380));
    { ctx.r[2] = (ctx.r[2] >> 15) & 0x1u; return; }
}

void sub_08814524(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { g_mem->write8(ctx.r[2] + uint32_t(104), uint8_t(0u)); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0881454c(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0881455c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08814564(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08b50000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(23616);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23608);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08b50000u;
    ctx.r[2] = ctx.r[2] + uint32_t(23624);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x088145acu; sub_08805d4c(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088145c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(1464));
    if (ctx.r[5] == ctx.r[17]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_088145f8; }
    { ctx.r[4] = ctx.r[4] + uint32_t(1448); ctx.r[31] = 0x088145f0u; sub_0881288c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_0881460c; } }
L_088145f8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(128)); goto L_08814620; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52)); goto L_0881468c; }
L_0881460c:;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1456))); ctx.r[31] = 0x08814614u; sub_08805dc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { g_mem->write32(ctx.r[2] + uint32_t(1464), ctx.r[17]); goto L_0881465c; }
L_08814620:;
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52)); goto L_0881468c; }
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x08814634u; sub_08805dc8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52));
    { ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(124)); ctx.r[31] = 0x08814648u; sub_0882d30c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { g_mem->write32(ctx.r[2] + uint32_t(56), 0u); goto L_0881465c; }
L_08814654:;
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1436))); ctx.r[31] = 0x0881465cu; sub_08805dc8(ctx); }
L_0881465c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08814660:;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08814678u; sub_0882b6dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_0881468c:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_08814654; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08814660; }
}

void sub_088146a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088146b8u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[4] = ctx.r[4] + uint32_t(17960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(104), 0u); ctx.r[31] = 0x088146d8u; sub_088cdb10(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    g_mem->write32(ctx.r[16] + uint32_t(112), ctx.r[2]);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(80), 0u); ctx.r[31] = 0x088146fcu; sub_08912b14(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x0881470cu; sub_08919cac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08814718u; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8)); if (_take) { goto L_08814778; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5236));
    g_mem->writef32(ctx.r[3] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5240));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] / ctx.f[2]; goto L_08814788; }
L_08814778:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
L_08814788:;
    g_mem->writef32(ctx.r[3] + uint32_t(80), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[4] + uint32_t(128);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08912c48(ctx); return; }
}

void sub_088147a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088147b8u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[4] = ctx.r[4] + uint32_t(17960);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(104), 0u); ctx.r[31] = 0x088147d8u; sub_088cdb10(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    g_mem->write32(ctx.r[16] + uint32_t(112), ctx.r[2]);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(80), 0u); ctx.r[31] = 0x088147fcu; sub_08912b14(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x0881480cu; sub_08919cac(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08814818u; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8)); if (_take) { goto L_08814878; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5244));
    g_mem->writef32(ctx.r[3] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5248));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] / ctx.f[2]; goto L_08814888; }
L_08814878:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
L_08814888:;
    g_mem->writef32(ctx.r[3] + uint32_t(80), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[4] + uint32_t(128);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08912c48(ctx); return; }
}

void sub_088148a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088148c0u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(17960);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(104), 0u); ctx.r[31] = 0x088148e0u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[17] + uint32_t(112), ctx.r[2]);
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x088148f8u; sub_08912b14(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(16);
    { g_mem->write32(ctx.r[17] + uint32_t(12), 0u); ctx.r[31] = 0x0881490cu; sub_08919c84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08814918u; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    g_mem->write32(ctx.r[17] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(108), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_08814978; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5252));
    g_mem->writef32(ctx.r[3] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5256));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] / ctx.f[2]; goto L_08814988; }
L_08814978:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
L_08814988:;
    g_mem->writef32(ctx.r[3] + uint32_t(80), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[4] + uint32_t(128);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08912c48(ctx); return; }
}

void sub_088149a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x088149c4u; sub_0892b208(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(17960);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(104), 0u); ctx.r[31] = 0x088149e4u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(48);
    g_mem->write32(ctx.r[17] + uint32_t(112), ctx.r[2]);
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x088149fcu; sub_08912b14(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(16);
    { g_mem->write32(ctx.r[17] + uint32_t(12), 0u); ctx.r[31] = 0x08814a10u; sub_08919c84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[4] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08814a1cu; sub_08919cac(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    g_mem->write32(ctx.r[17] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(108), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8)); if (_take) { goto L_08814a7c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5260));
    g_mem->writef32(ctx.r[3] + uint32_t(84), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5264));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] / ctx.f[2]; goto L_08814a8c; }
L_08814a7c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(84));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
L_08814a8c:;
    g_mem->writef32(ctx.r[3] + uint32_t(80), ctx.f[0]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[4] + uint32_t(128);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08912c48(ctx); return; }
}

void sub_08814aac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08814ac8u; sub_0892b208(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(104), 0u); ctx.r[31] = 0x08814ae8u; sub_08912b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x08814af8u; sub_08912b84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[5] = ctx.r[17] + uint32_t(16);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08814b0cu; sub_08919c84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = ctx.r[4] + uint32_t(128);
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x08814b20u; sub_08919c84(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(92));
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(92), ctx.f[1]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08814b44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08814b60u; sub_0892b208(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(104), 0u); ctx.r[31] = 0x08814b80u; sub_08912b14(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x08814b90u; sub_08912b84(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[5] = ctx.r[17] + uint32_t(16);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08814ba4u; sub_08919c84(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = ctx.r[4] + uint32_t(128);
    { ctx.r[5] = ctx.r[5] + uint32_t(128); ctx.r[31] = 0x08814bb8u; sub_08919c84(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(92));
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(92), ctx.f[1]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08814bdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08814c0c; } }
    { /* nop */ ctx.r[31] = 0x08814c0cu; sub_08912ae4(ctx); }
L_08814c0c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_08814c20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08814c50; } }
    { /* nop */ ctx.r[31] = 0x08814c50u; sub_08912ae4(ctx); }
L_08814c50:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0892b6f4(ctx); return; }
}

void sub_08814c64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(30136);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08814c94; } }
    { /* nop */ ctx.r[31] = 0x08814c94u; sub_08912ae4(ctx); }
L_08814c94:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08814c9cu; sub_0892b6f4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_08814cc8(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(108), ctx.r[5]); return; }
}

void sub_08814cd0(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[13]);
    { g_mem->writef32(ctx.r[4] + uint32_t(92), ctx.f[12]); return; }
}

void sub_08814cdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_088150b8; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08814e10; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08814f00; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(96)); goto L_088150ac; }
    ctx.r[16] = 0x288d0000u;
    ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(68));
    { ctx.r[16] = ctx.r[16] | 0xf0cbu; ctx.r[31] = 0x08814d5cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[3] + uint32_t(5268));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(92));
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(5272));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(64));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    { ctx.f[21] = ctx.f[21] + ctx.f[0]; ctx.r[31] = 0x08814dbcu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[21]);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    { g_mem->writef32(ctx.r[3] + uint32_t(64), ctx.f[20]); goto L_088150a8; }
L_08814e10:;
    { ctx.r[16] = 0x288d0000u; ctx.r[31] = 0x08814e18u; sub_08b490cc(ctx); }
    ctx.r[16] = ctx.r[16] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[17] = 0u + uint32_t(101);
    ctx.r[3] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[3] + uint32_t(5268));
    ctx.r[4] = ctx.hi;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 4);
    ctx.r[4] = ctx.r[4] - ctx.r[5];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    { ctx.f[21] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x08814e58u; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[21] = ctx.f[21] * ctx.f[22];
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    { ctx.f[20] = float(int32_t(f32_to_u32(ctx.f[0]))); ctx.r[31] = 0x08814e8cu; sub_08b490cc(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.f[20] = ctx.f[20] * ctx.f[22];
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(92));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.r[16] = ctx.hi;
    ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 4);
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[21] = ctx.f[21] * ctx.f[1];
    ctx.f[20] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.f[20] = ctx.f[20] + ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[21] = ctx.f[21] + ctx.f[4];
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[20]);
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[21]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); goto L_088150a8; }
L_08814f00:;
    { /* nop */ ctx.r[31] = 0x08814f08u; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5268));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c00000u; if (_take) { goto L_08814f68; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5276));
    { ctx.f[1] = ctx.f[1] - ctx.f[0]; goto L_08814f70; }
L_08814f68:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5276));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_08814f70:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5280));
    { ctx.f[21] = ctx.f[1] * ctx.f[0]; ctx.r[31] = 0x08814f80u; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5268));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c00000u; if (_take) { goto L_08814fe4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5276));
    { ctx.f[1] = ctx.f[1] - ctx.f[0]; goto L_08814fec; }
L_08814fe4:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5276));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_08814fec:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5280));
    { ctx.f[20] = ctx.f[1] * ctx.f[0]; ctx.r[31] = 0x08814ffcu; sub_08b490cc(ctx); }
    ctx.r[3] = 0x288d0000u;
    ctx.r[3] = ctx.r[3] | 0xf0cbu;
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = uint32_t(int32_t(ctx.r[2]) >> 31);
    ctx.r[3] = ctx.hi;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.lo = ctx.r[2];
    ctx.r[4] = 0u + uint32_t(101);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc -= int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(-50);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5268));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0x08c00000u; if (_take) { goto L_08815060; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5276));
    { ctx.f[2] = ctx.f[1] - ctx.f[0]; goto L_08815068; }
L_08815060:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5276));
    ctx.f[2] = ctx.f[1] + ctx.f[0];
L_08815068:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5280));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(92));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[21] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[3]);
L_088150a8:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(96));
L_088150ac:;
    ctx.f[0] = ctx.f[0] - ctx.f[24];
    { g_mem->writef32(ctx.r[19] + uint32_t(96), ctx.f[0]); goto L_088150e4; }
L_088150b8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_088150e8; } }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
L_088150e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_088150e8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08815114(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(16); sub_08919c84(ctx); return; }
    { /* nop */ return; }
}

void sub_08815124(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = ctx.r[2] + uint32_t(128); return; }
}

void sub_08815130(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08815138(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_08815140(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08815148(PspCpuContext& ctx) {
    ctx.r[4] = 0x0c0f0000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[7] = 0x08810000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x934bu;
    ctx.r[5] = ctx.r[5] + uint32_t(17960);
    ctx.r[7] = ctx.r[7] + uint32_t(20800);
    ctx.r[9] = ctx.r[9] + uint32_t(-6744);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(8);
    ctx.r[10] = 0u + uint32_t(3);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_0881517c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08815190u; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08be0000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5284));
    ctx.r[2] = 0x9a820000u;
    ctx.r[2] = ctx.r[2] | 0x5260u;
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(18052);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(220), 0u); ctx.r[31] = 0x088151d8u; sub_088cdb10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(220), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08815200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08815214u; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08be0000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5288));
    ctx.r[2] = 0x9a820000u;
    ctx.r[2] = ctx.r[2] | 0x5260u;
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(18052);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(220), 0u); ctx.r[31] = 0x0881525cu; sub_088cdb10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(220), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08815284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08815298u; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08be0000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5292));
    ctx.r[2] = 0x9a820000u;
    ctx.r[2] = ctx.r[2] | 0x5260u;
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(18052);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(220), 0u); ctx.r[31] = 0x088152e0u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(220), ctx.r[2]);
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + uint32_t(116);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    ctx.r[6] = ctx.r[16] + uint32_t(128);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5296));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[4] + ctx.f[3];
    ctx.r[2] = ctx.r[16] + uint32_t(140);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(180), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5300));
    g_mem->writef32(ctx.r[16] + uint32_t(188), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(216), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(184), ctx.f[3]);
    g_mem->write32(ctx.r[16] + uint32_t(208), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088153c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088153d4u; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08be0000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5304));
    ctx.r[2] = 0x9a820000u;
    ctx.r[2] = ctx.r[2] | 0x5260u;
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(18052);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(220), 0u); ctx.r[31] = 0x0881541cu; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[16] + uint32_t(220), ctx.r[2]);
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[16] + uint32_t(116);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    ctx.r[6] = ctx.r[16] + uint32_t(128);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5308));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[5] = ctx.f[4] + ctx.f[3];
    ctx.r[2] = ctx.r[16] + uint32_t(140);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(180), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5312));
    g_mem->writef32(ctx.r[16] + uint32_t(188), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(216), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(152), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(184), ctx.f[3]);
    g_mem->write32(ctx.r[16] + uint32_t(208), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088154fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08815510u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08be0000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5316));
    ctx.r[2] = 0x9a820000u;
    ctx.r[2] = ctx.r[2] | 0x5260u;
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(18052);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(220), 0u); ctx.r[31] = 0x08815558u; sub_088cdb10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(220), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08815574(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08815588u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08be0000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5320));
    ctx.r[2] = 0x9a820000u;
    ctx.r[2] = ctx.r[2] | 0x5260u;
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(18052);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(192), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(196), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(220), 0u); ctx.r[31] = 0x088155d0u; sub_088cdb10(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(220), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08814bdc(ctx); return; }
}

void sub_088155fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08814bdc(ctx); return; }
}

void sub_0881560c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30216);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0881562cu; sub_08814bdc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08815640(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { bool _take = (ctx.r[2] != 0u); ctx.f[23] = ctx.f[12]; if (_take) { goto L_08815e88; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c20000u; if (_take) { goto L_08815a70; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    if (ctx.r[2] != 0u) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(204)); goto L_088156cc; }
    ctx.r[2] = ctx.r[4] + uint32_t(64);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(140);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(140), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(204));
L_088156cc:;
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(196));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(192));
    ctx.r[21] = ctx.r[16] + uint32_t(48);
    ctx.f[6] = ctx.f[6] / ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.r[17] = ctx.r[16] + uint32_t(140);
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(140));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[19] = ctx.r[16] + uint32_t(116);
    ctx.r[20] = ctx.r[16] + uint32_t(128);
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(116));
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[5]);
    ctx.f[12] = ctx.f[3] - ctx.f[12];
    ctx.f[22] = ctx.f[3] - ctx.f[22];
    ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[7]);
    ctx.f[20] = ctx.f[5] - ctx.f[20];
    ctx.f[13] = ctx.f[5] - ctx.f[13];
    { g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[3]); ctx.r[31] = 0x0881574cu; sub_08b3fc6c(ctx); }
    ctx.f[12] = ctx.f[22];
    ctx.f[13] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x0881575cu; sub_08b3fc6c(ctx); }
    ctx.f[2] = ctx.f[0] - ctx.f[21];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5324));
    ctx.f[1] = std::fabs(ctx.f[2]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088157b8; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08815798; } }
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(5328)); goto L_088157a0; }
L_08815798:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(5332));
L_088157a0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5336));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = std::fabs(ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
L_088157b8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5340));
    ctx.r[18] = ctx.r[16] + uint32_t(80);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(80)); if (_take) { goto L_088157ec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[20] = 0u + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[6]);
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]); goto L_08815a20; }
L_088157ec:;
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(196));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(192));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[3] = ctx.f[3] / ctx.f[4];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.f[1] = ctx.f[1] / ctx.f[6];
    ctx.f[5] = ctx.f[5] * ctx.f[3];
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(216), ctx.f[0]);
    ctx.f[6] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[6] = ctx.f[6] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[5] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x088158f0u; sub_08912c48(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[20] = ctx.f[2] * ctx.f[23];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]); ctx.r[31] = 0x08815934u; sub_0891b584(ctx); }
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0]; if (_take) { goto L_08815950; } }
    ctx.f[1] = ctx.f[20];
    { ctx.r[20] = 0u + uint32_t(2); goto L_08815954; }
L_08815950:;
    ctx.r[20] = 0u + uint32_t(1);
L_08815954:;
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[5] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[1]);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[3]);
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(216));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[20] = ctx.f[23] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[4]); ctx.r[31] = 0x088159d0u; sub_0891b584(ctx); }
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + uint32_t(-1); goto L_088159e4; }
    ctx.f[0] = ctx.f[20];
L_088159e4:;
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[3]);
L_08815a20:;
    ctx.f[12] = ctx.f[23];
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08815a30u; sub_08814cdc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[16] + uint32_t(80);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    { bool _take = (int32_t(ctx.r[20]) <= 0); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); if (_take) { goto L_08815a68; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(212));
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08815e80; }
L_08815a68:;
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); goto L_08815e7c; }
L_08815a70:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(21760));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(156)); if (_take) { goto L_08815a90; } }
    ctx.r[2] = 0x08c30000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(25996));
L_08815a90:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220)); goto L_08815b88; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(212));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220)); goto L_08815b88; }
    ctx.f[0] = ctx.f[0] - ctx.f[23];
    ctx.f[8] = ctx.f[23] / ctx.f[0];
    ctx.fcr31 = (ctx.f[8] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[0]); if (_take) { goto L_08815acc; } }
    { ctx.f[8] = ctx.f[1]; goto L_08815ae4; }
L_08815acc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5328));
    ctx.fcr31 = (ctx.f[0] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[8] = ctx.f[0]; goto L_08815ae4; }
L_08815ae4:;
    ctx.r[3] = ctx.r[16] + uint32_t(116);
    ctx.r[2] = ctx.r[16] + uint32_t(128);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + uint32_t(140);
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.r[2] = ctx.r[16] + uint32_t(80);
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(116));
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(140));
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    ctx.f[2] = ctx.f[8] * ctx.f[2];
    ctx.f[3] = ctx.f[8] * ctx.f[3];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[7] = ctx.f[7] + ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[6]);
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[7]);
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[5]); goto L_08815ca8; }
L_08815b88:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[16] + uint32_t(128); if (_take) { goto L_08815c5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(212));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[16] + uint32_t(128); if (_take) { goto L_08815c5c; } }
    ctx.r[3] = ctx.r[16] + uint32_t(116);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[23];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(116));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.r[5] = ctx.r[16] + uint32_t(140);
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(140));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[6]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[23];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[6] = ctx.f[6] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[6]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]); goto L_08815ca8; }
L_08815c5c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + uint32_t(116);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = ctx.r[16] + uint32_t(140);
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(212));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]); if (_take) { goto L_08815ca8; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(212), ctx.r[2]);
L_08815ca8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(156));
    ctx.f[3] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[3]); goto L_08815cc0; }
L_08815cc0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(152));
    if (ctx.r[2] != 0u) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(192)); goto L_08815d00; }
    ctx.r[2] = ctx.r[16] + uint32_t(64);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = ctx.r[16] + uint32_t(140);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(144));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(144), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(192));
L_08815d00:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08815d90; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(200));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5344));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = ctx.f[3]; if (_take) { goto L_08815d2c; } }
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(204));
L_08815d2c:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(196));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5344));
    ctx.f[3] = ctx.f[4] - ctx.f[2];
    ctx.f[0] = std::fabs(ctx.f[3]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[16] + uint32_t(196), ctx.f[4]); goto L_08815d90; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(220)); if (_take) { goto L_08815d7c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[2] + ctx.f[0]; goto L_08815d8c; }
L_08815d7c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[2] - ctx.f[0];
L_08815d8c:;
    g_mem->writef32(ctx.r[16] + uint32_t(196), ctx.f[0]);
L_08815d90:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(196));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(192));
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    ctx.f[6] = ctx.f[6] / ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = ctx.r[16] + uint32_t(140);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(140));
    ctx.f[12] = ctx.f[23];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(116);
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[4]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[5]); ctx.r[31] = 0x08815df8u; sub_08814cdc(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(80);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[5] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08815e28u; sub_08912c48(ctx); }
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(176));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08815e7c; } }
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(180));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5348));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(184));
    ctx.f[1] = ctx.f[2] * ctx.f[23];
    ctx.f[0] = ctx.f[23] * ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[23];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[4] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(184), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(180), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
L_08815e7c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08815e80:;
    { ctx.r[5] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08815e88u; sub_08912c48(ctx); }
L_08815e88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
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
    { g_mem->writef32(ctx.r[4] + uint32_t(192), ctx.f[12]); return; }
}

void sub_08815ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[5]);
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x08815ef0u; sub_08815130(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08815efcu; sub_08912b84(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08815f04u; sub_08815124(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = ctx.r[16] + uint32_t(116);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[17] + uint32_t(80);
    ctx.r[5] = ctx.r[16] + uint32_t(80);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08815f68(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08815f74; } }
    g_mem->write32(ctx.r[4] + uint32_t(212), ctx.r[2]);
L_08815f74:;
    { /* nop */ return; }
}

void sub_08815f7c(PspCpuContext& ctx) {
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(176));
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(208)); goto L_08815fc8; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(164));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(172));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5352));
    ctx.f[2] = ctx.f[1] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(184), ctx.f[4]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(180), ctx.f[1]);
    ctx.f[2] = ctx.f[2] / ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[4]);
    g_mem->write32(ctx.r[4] + uint32_t(208), 0u);
    { g_mem->writef32(ctx.r[4] + uint32_t(188), ctx.f[2]); return; }
L_08815fc8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08816018; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(188));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(184));
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5356));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08816018; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5360));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08816018; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(180));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(168));
    g_mem->write32(ctx.r[4] + uint32_t(208), ctx.r[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(180), ctx.f[0]);
L_08816018:;
    { /* nop */ return; }
}

void sub_08816020(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] != ctx.r[2]); /* nop */ if (_take) { goto L_08816034; } }
    { /* nop */ sub_08815f7c(ctx); return; }
L_08816034:;
    { /* nop */ return; }
}

void sub_0881603c(PspCpuContext& ctx) {
    g_mem->writef32(ctx.r[4] + uint32_t(172), ctx.f[14]);
    g_mem->writef32(ctx.r[4] + uint32_t(164), ctx.f[12]);
    { g_mem->writef32(ctx.r[4] + uint32_t(168), ctx.f[13]); return; }
}

void sub_0881604c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_088162d0; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0881607cu; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[20] + uint32_t(25824), ctx.r[2]); ctx.r[31] = 0x08816088u; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18064);
    ctx.r[6] = ctx.r[6] + uint32_t(18080);
    ctx.r[8] = ctx.r[8] + uint32_t(27592);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088160b0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[19] = 0x08810000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18108);
    ctx.r[6] = ctx.r[6] + uint32_t(18120);
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = ctx.r[19] + uint32_t(25388);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088160d8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[18] = 0x08810000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18140);
    ctx.r[6] = ctx.r[6] + uint32_t(18160);
    ctx.r[7] = 0u + uint32_t(3);
    ctx.r[8] = ctx.r[18] + uint32_t(25640);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08816100u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[17] = 0x08810000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18188);
    ctx.r[6] = ctx.r[6] + uint32_t(18204);
    ctx.r[7] = 0u + uint32_t(-1);
    ctx.r[8] = ctx.r[17] + uint32_t(25976);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08816128u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[16] = 0x08810000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18228);
    ctx.r[6] = ctx.r[6] + uint32_t(18240);
    ctx.r[7] = 0u + uint32_t(3);
    ctx.r[8] = ctx.r[16] + uint32_t(26656);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08816150u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18260);
    ctx.r[6] = ctx.r[6] + uint32_t(18280);
    ctx.r[8] = ctx.r[19] + uint32_t(25388);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x08816174u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18308);
    ctx.r[6] = ctx.r[6] + uint32_t(18332);
    ctx.r[8] = ctx.r[18] + uint32_t(25640);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x08816198u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18364);
    ctx.r[6] = ctx.r[6] + uint32_t(18388);
    ctx.r[8] = ctx.r[17] + uint32_t(25976);
    ctx.r[7] = 0u + uint32_t(-1);
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x088161bcu; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18420);
    ctx.r[6] = ctx.r[6] + uint32_t(18440);
    ctx.r[8] = ctx.r[16] + uint32_t(26656);
    ctx.r[7] = 0u + uint32_t(3);
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x088161e0u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18468);
    ctx.r[6] = ctx.r[6] + uint32_t(18484);
    ctx.r[8] = ctx.r[8] + uint32_t(26924);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08816208u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18508);
    ctx.r[6] = ctx.r[6] + uint32_t(18524);
    ctx.r[8] = ctx.r[8] + uint32_t(26964);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08816230u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18548);
    ctx.r[6] = ctx.r[6] + uint32_t(18560);
    ctx.r[8] = ctx.r[8] + uint32_t(27068);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08816258u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18580);
    ctx.r[6] = ctx.r[6] + uint32_t(18588);
    ctx.r[8] = ctx.r[8] + uint32_t(27172);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08816280u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18604);
    ctx.r[6] = ctx.r[6] + uint32_t(18624);
    ctx.r[8] = ctx.r[8] + uint32_t(27312);
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088162a8u; sub_0892c680(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[5] = 0x08be0000u;
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(18652);
    ctx.r[6] = ctx.r[6] + uint32_t(18668);
    ctx.r[8] = ctx.r[8] + uint32_t(27360);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x088162d0u; sub_0892c680(ctx); }
L_088162d0:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(25824));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_088162f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25824));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0881631c; } }
    { /* nop */ ctx.r[31] = 0x08816318u; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25824), 0u);
L_0881631c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0881632c(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x5260u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0881634cu; sub_0892b9a4(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08816354u; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08816360u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088163f0; } }
    { /* nop */ ctx.r[31] = 0x08816370u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08816378u; sub_088cad70(ctx); }
    ctx.r[5] = 0x53420000u;
    ctx.r[5] = ctx.r[5] | 0x7a93u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08816410; } }
    { /* nop */ ctx.r[31] = 0x08816390u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08816410; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_088163c4; } }
    { /* nop */ ctx.r[31] = 0x088163a8u; sub_0880bdec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(140); ctx.r[31] = 0x088163b8u; sub_0887a508(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); goto L_08816410; }
L_088163c4:;
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x088163ccu; sub_0880bdec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(128);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0887a508(ctx); return; }
L_088163f0:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(18692);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_08816410:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816428(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] | 0x5260u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0881644cu; sub_0892b9a4(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08816454u; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08816460u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_08816478; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x08816470u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_08816498; } }
L_08816478:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[4] + uint32_t(18764);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08929e1c(ctx); return; }
L_08816498:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088164a0u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088164a8u; sub_088cad70(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0x53420000u; if (_take) { goto L_0881655c; } }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[5] | 0x7a93u; ctx.r[31] = 0x088164bcu; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0881655c; } }
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x088164ccu; sub_0880bdec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088164d8u; sub_0887a2f0(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088164e4u; sub_08b5506c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[12] = ctx.f[20] + ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0881650c; } }
    { ctx.f[12] = ctx.f[2]; goto L_08816520; }
L_0881650c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5364));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[0]; goto L_08816520; }
L_08816520:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0881653c; } }
    { ctx.r[5] = ctx.r[17] + uint32_t(140); ctx.r[31] = 0x08816530u; sub_0887a42c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); goto L_0881655c; }
L_0881653c:;
    ctx.r[5] = ctx.r[17] + uint32_t(128);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0887a42c(ctx); return; }
L_0881655c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08816578(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = 0x9a820000u;
    ctx.r[4] = ctx.r[4] | 0x5260u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]); ctx.r[31] = 0x088165b0u; sub_0892b9a4(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x088165b8u; sub_08929c7c(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = (int32_t(ctx.r[21]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_088165ec; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x088165d0u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0x08be0000u; if (_take) { goto L_088165ec; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088165e0u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_088165fc; } }
    ctx.r[4] = 0x08be0000u;
L_088165ec:;
    { ctx.r[4] = ctx.r[4] + uint32_t(18856); ctx.r[31] = 0x088165f4u; sub_08929e1c(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); goto L_088167f8; }
L_088165fc:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08816604u; sub_08b5509c(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08816610u; sub_08b5509c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0881661cu; sub_088cad70(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08816628u; sub_088cad70(ctx); }
    { bool _take = (ctx.r[18] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088167f4; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x53420000u; if (_take) { goto L_088167f4; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[16] | 0x7a93u; ctx.r[31] = 0x08816644u; sub_088c9844(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] | 0x7a93u;
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08816654u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[18] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_088167f4; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72)); if (_take) { goto L_088167f8; } }
    { bool _take = (ctx.r[20] == 0u); ctx.r[16] = ctx.r[19] + uint32_t(128); if (_take) { goto L_08816678; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[19] + uint32_t(152), ctx.r[2]);
    ctx.r[16] = ctx.r[19] + uint32_t(140);
L_08816678:;
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x08816680u; sub_0880bdec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08816690u; sub_0887a508(ctx); }
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x08816698u; sub_0880bdec(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x088166a8u; sub_0887a508(ctx); }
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
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]); ctx.r[31] = 0x088166e0u; sub_0891b584(ctx); }
    ctx.r[4] = 0u + uint32_t(-1);
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088166ecu; sub_0880bdec(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { bool _take = (ctx.r[21] != ctx.r[2]); ctx.f[20] = ctx.f[1] / ctx.f[21]; if (_take) { goto L_0881675c; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08816744u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08816760; } }
    { ctx.r[4] = 0u + uint32_t(3); ctx.r[31] = 0x08816754u; sub_08b5506c(ctx); }
    ctx.f[0] = ctx.f[0] / ctx.f[21];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
L_0881675c:;
    ctx.f[0] = u32_to_f32(0u);
L_08816760:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0881678c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]); goto L_088167f4; }
L_0881678c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5368));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_088167b8; } }
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[6]);
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]); goto L_088167f4; }
L_088167b8:;
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[6] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[5]);
L_088167f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
L_088167f8:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_08816820(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x5260u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08816840u; sub_0892b9a4(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08816848u; sub_08929c7c(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08816854u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_0881686c; } }
    { /* nop */ ctx.r[31] = 0x08816864u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0881688c; } }
L_0881686c:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(18964);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_0881688c:;
    { /* nop */ ctx.r[31] = 0x08816894u; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0881689cu; sub_088cad70(ctx); }
    ctx.r[5] = 0x53420000u;
    ctx.r[5] = ctx.r[5] | 0x7a93u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08816914; } }
    { /* nop */ ctx.r[31] = 0x088168b4u; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08816914; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_088168e8; } }
    { /* nop */ ctx.r[31] = 0x088168ccu; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(140); ctx.r[31] = 0x088168dcu; sub_0887a42c(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[2]); goto L_08816914; }
L_088168e8:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x088168f0u; sub_08b5506c(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(128);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0887a42c(ctx); return; }
L_08816914:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0881692c(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x5260u; ctx.r[31] = 0x08816940u; sub_0892b9a4(ctx); }
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(152), 0u); goto L_08816948; }
L_08816948:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816954(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x5260u; ctx.r[31] = 0x0881696cu; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08816988; } }
    { /* nop */ ctx.r[31] = 0x08816980u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088169a0; } }
L_08816988:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(19044);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_088169a0:;
    { /* nop */ ctx.r[31] = 0x088169a8u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_088169bc(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x5260u; ctx.r[31] = 0x088169d4u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_088169f0; } }
    { /* nop */ ctx.r[31] = 0x088169e8u; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08816a08; } }
L_088169f0:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(19120);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_08816a08:;
    { /* nop */ ctx.r[31] = 0x08816a10u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(156), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816a24(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x5260u; ctx.r[31] = 0x08816a38u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08816a50; } }
    { /* nop */ ctx.r[31] = 0x08816a48u; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08816a64; } }
L_08816a50:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(19120);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_08816a64:;
    { /* nop */ ctx.r[31] = 0x08816a6cu; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08816a74u; sub_088cad70(ctx); }
    ctx.r[5] = 0x53420000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0x7a93u; if (_take) { goto L_08816aa4; } }
    { /* nop */ ctx.r[31] = 0x08816a8cu; sub_088c9844(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08816aa4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5372));
    g_mem->writef32(ctx.r[3] + uint32_t(72), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[0]);
L_08816aa4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816ab0(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x5260u; ctx.r[31] = 0x08816ac4u; sub_0892b9a4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08816ad4; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(212), ctx.r[2]);
L_08816ad4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816ae0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08816afcu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08816b68; } }
    { /* nop */ ctx.r[31] = 0x08816b0cu; sub_08b5509c(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08816b14u; sub_088cad70(ctx); }
    ctx.r[5] = 0x53420000u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] | 0x7a93u; if (_take) { goto L_08816b84; } }
    { /* nop */ ctx.r[31] = 0x08816b2cu; sub_088c9844(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(-1); if (_take) { goto L_08816b84; } }
    { /* nop */ ctx.r[31] = 0x08816b40u; sub_0880bdec(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08816b4cu; sub_0887a2f0(ctx); }
    ctx.f[12] = ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b55110(ctx); return; }
L_08816b68:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(19184);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_08816b84:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816b98(PspCpuContext& ctx) {
    ctx.r[4] = 0x53420000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x7a93u;
    ctx.r[5] = ctx.r[5] + uint32_t(18052);
    ctx.r[9] = ctx.r[9] + uint32_t(-6492);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(16);
    ctx.r[10] = 0u + uint32_t(5);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_08816bc8(PspCpuContext& ctx) {
    ctx.r[4] = 0x9a820000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[4] | 0x5260u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08816be0u; sub_0892b9a4(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08816becu; sub_08b557ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08816c18; } }
    { /* nop */ ctx.r[31] = 0x08816bfcu; sub_08b5506c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x08816c04u; sub_08b5506c(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(192), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08816c18:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(19264);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
}

void sub_08816c30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816c44u; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(19408);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08816c6cu; sub_088cdb10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5376));
    g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816ca4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816cb8u; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(19408);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08816ce0u; sub_088cdb10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5380));
    g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816d18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816d2cu; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(19408);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08816d54u; sub_088cdb10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5384));
    g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816d8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816da0u; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[4] = 0x08be0000u;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(19408);
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08816dc8u; sub_088cdb10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5388));
    g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816e00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816e14u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816e58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816e6cu; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816eb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816ec4u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08816f08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08816f1cu; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(136), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(116), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(120), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08814bdc(ctx); return; }
}

void sub_08816f70(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08814bdc(ctx); return; }
}

void sub_08816f80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(30288);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08816fa0u; sub_08814bdc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08816fb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[29]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[28]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_0881754c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[2] = ctx.r[4] + uint32_t(64);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.f[29] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[28] = ctx.f[1] + ctx.f[0];
    { bool _take = (ctx.r[16] == 0u); ctx.f[27] = g_mem->readf32(ctx.r[4] + uint32_t(64)); if (_take) { goto L_088172cc; } }
    { /* nop */ ctx.r[31] = 0x08817028u; sub_08815124(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[27] - ctx.f[1];
    ctx.f[2] = ctx.f[29] - ctx.f[2];
    ctx.f[0] = ctx.f[28] - ctx.f[0];
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]); ctx.r[31] = 0x08817058u; sub_0891b584(ctx); }
    ctx.f[21] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(152));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[22] = ctx.f[0] * ctx.f[20];
    ctx.fcr31 = (ctx.f[21] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_088170dc; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(12), 0u); ctx.r[31] = 0x08817084u; sub_08815124(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[12] = ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    ctx.f[22] = ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x088170acu; sub_08b3fb38(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(36);
    g_mem->writef32(ctx.r[17] + uint32_t(116), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(40), 0u); ctx.r[31] = 0x088170bcu; sub_0891b584(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    { ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36)); ctx.r[31] = 0x088170c8u; sub_08b3fc6c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[17] + uint32_t(120), ctx.f[0]); if (_take) { goto L_088170dc; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(128)); ctx.r[31] = 0x088170dcu; g_hle->dispatchCall(ctx, _tgt); }
L_088170dc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x088170e4u; sub_08815124(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[28] - ctx.f[1];
    ctx.f[0] = ctx.f[27] - ctx.f[0];
    ctx.f[2] = ctx.f[29] - ctx.f[2];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    { ctx.f[20] = std::sqrt(ctx.f[0]); ctx.r[31] = 0x08817120u; sub_08815124(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[2] = ctx.f[2] * ctx.f[22];
    ctx.f[1] = ctx.f[1] * ctx.f[22];
    ctx.f[0] = ctx.f[0] * ctx.f[22];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[25] = ctx.f[3] + ctx.f[1];
    ctx.f[24] = ctx.f[4] + ctx.f[2];
    { ctx.f[26] = ctx.f[5] + ctx.f[0]; ctx.r[31] = 0x0881715cu; sub_08815124(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(40));
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); ctx.r[31] = 0x08817178u; sub_0891b584(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08817180u; sub_08815124(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.fcr31 = (ctx.f[12] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[23] = ctx.f[0] - ctx.f[4];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[2] - ctx.f[3]; if (_take) { goto L_088171bc; } }
    ctx.f[0] = ctx.f[21] - ctx.f[22];
    ctx.f[12] = ctx.f[0] / ctx.f[20];
L_088171bc:;
    ctx.f[21] = ctx.f[2] * ctx.f[12];
    ctx.f[20] = ctx.f[1] * ctx.f[12];
    ctx.f[23] = ctx.f[23] * ctx.f[12];
    ctx.f[22] = u32_to_f32(0u);
    ctx.f[21] = ctx.f[3] + ctx.f[21];
    ctx.f[20] = ctx.f[5] + ctx.f[20];
    ctx.f[23] = ctx.f[4] + ctx.f[23];
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[2] = ctx.f[21] * ctx.f[22];
    ctx.f[1] = ctx.f[20] * ctx.f[22];
    ctx.f[0] = ctx.f[23] * ctx.f[22];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[2] = ctx.f[0] - ctx.f[20];
    ctx.f[0] = ctx.f[21] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x08817204u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[5] = ctx.f[20] * ctx.f[2];
    ctx.f[3] = ctx.f[20] * ctx.f[1];
    ctx.f[4] = ctx.f[23] * ctx.f[0];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.f[2] = ctx.f[23] * ctx.f[2];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08817248u; sub_0891b584(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = ctx.r[3] + uint32_t(128);
    g_mem->writef32(ctx.r[3] + uint32_t(128), ctx.f[0]);
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[22]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[22]);
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5392));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[22]);
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[20]);
    g_mem->writef32(ctx.r[2] + uint32_t(36), ctx.f[23]);
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[2] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[2] + uint32_t(52), ctx.f[25]);
    { g_mem->writef32(ctx.r[2] + uint32_t(56), ctx.f[26]); goto L_0881750c; }
L_088172cc:;
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08817510; }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(116));
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(120));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(132));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(136));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(116), ctx.f[3]);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(60));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(116), ctx.f[3]);
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[12];
    g_mem->write32(ctx.r[4] + uint32_t(132), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[4] + uint32_t(136), 0u);
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    g_mem->writef32(ctx.r[4] + uint32_t(120), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[17] + uint32_t(116), ctx.f[0]); goto L_08817364; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08817368; } }
    g_mem->writef32(ctx.r[17] + uint32_t(116), ctx.f[0]);
L_08817364:;
    ctx.r[2] = 0x08c00000u;
L_08817368:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5396));
    ctx.f[23] = g_mem->readf32(ctx.r[17] + uint32_t(120));
L_08817370:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[23] - ctx.f[0]; goto L_08817370; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5400));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5396));
L_08817390:;
    ctx.fcr31 = (ctx.f[23] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[23] = ctx.f[23] + ctx.f[0]; goto L_08817390; }
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(116));
    g_mem->writef32(ctx.r[17] + uint32_t(120), ctx.f[23]);
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    ctx.f[12] = ctx.f[20];
    { ctx.f[26] = u32_to_f32(0u); ctx.r[31] = 0x088173b8u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x088173c4u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x088173d0u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x088173dcu; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(52), 0u); ctx.r[31] = 0x088173f8u; sub_0891b5f8(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(36);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[0] = ctx.f[0] + ctx.f[22];
    ctx.f[5] = ctx.f[2] * ctx.f[26];
    ctx.f[1] = ctx.f[3] * ctx.f[26];
    ctx.f[4] = ctx.f[0] * ctx.f[26];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = ctx.f[4] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[3]); ctx.r[31] = 0x08817438u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    { ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48)); ctx.r[31] = 0x08817458u; sub_0891b584(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[2] = ctx.f[22] * ctx.f[21];
    ctx.r[3] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[2] + uint32_t(128), ctx.f[0]);
    ctx.f[1] = ctx.f[20] * ctx.f[25];
    ctx.f[21] = ctx.f[23] * ctx.f[21];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[20] = ctx.f[20] * ctx.f[24];
    ctx.f[22] = ctx.f[22] * ctx.f[24];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[23] = ctx.f[23] * ctx.f[25];
    ctx.f[21] = ctx.f[21] - ctx.f[20];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[26]);
    ctx.f[22] = ctx.f[22] - ctx.f[23];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = 0x08c00000u;
    ctx.r[4] = ctx.r[17] + uint32_t(140);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[22]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[26]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[2] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[26]);
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(5392));
    ctx.r[2] = ctx.r[2] + uint32_t(128);
    g_mem->writef32(ctx.r[2] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(48), ctx.f[27]);
    g_mem->writef32(ctx.r[2] + uint32_t(52), ctx.f[28]);
    g_mem->writef32(ctx.r[2] + uint32_t(56), ctx.f[29]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[29]);
    g_mem->writef32(ctx.r[17] + uint32_t(140), ctx.f[27]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[28]);
L_0881750c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08817510:;
    ctx.r[5] = ctx.r[17] + uint32_t(80);
    ctx.r[3] = ctx.r[2] + uint32_t(176);
    ctx.r[4] = ctx.r[2] + uint32_t(160);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(160));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(176));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
L_0881754c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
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

void sub_08817588(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(64), ctx.f[12]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5404));
    { g_mem->writef32(ctx.r[3] + uint32_t(68), ctx.f[0]); return; }
}

void sub_088175ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25832));
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08817604; } }
    { /* nop */ ctx.r[31] = 0x088175d0u; sub_0892a2fc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(25832), ctx.r[2]); ctx.r[31] = 0x088175dcu; sub_089295e4(ctx); }
    ctx.r[5] = 0x08be0000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(25832));
    ctx.r[6] = 0x08be0000u;
    ctx.r[8] = 0x08810000u;
    ctx.r[5] = ctx.r[5] + uint32_t(19420);
    ctx.r[6] = ctx.r[6] + uint32_t(19432);
    ctx.r[8] = ctx.r[8] + uint32_t(30288);
    ctx.r[7] = 0u + uint32_t(2);
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08817604u; sub_0892c680(ctx); }
L_08817604:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25832));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08817618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(25832));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08817640; } }
    { /* nop */ ctx.r[31] = 0x0881763cu; sub_08929910(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(25832), 0u);
L_08817640:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08817650(PspCpuContext& ctx) {
    ctx.r[4] = 0x871f0000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] | 0x770du; ctx.r[31] = 0x08817668u; sub_0892b9a4(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08817684; } }
    { /* nop */ ctx.r[31] = 0x0881767cu; sub_08b55010(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0881769c; } }
L_08817684:;
    ctx.r[4] = 0x08be0000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(19452);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08929e1c(ctx); return; }
L_0881769c:;
    { /* nop */ ctx.r[31] = 0x088176a4u; sub_08b5509c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x088176b0u; sub_088cd404(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(152), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_088176d4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088176dc(PspCpuContext& ctx) {
    ctx.r[4] = 0x871f0000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[7] = 0x08810000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x770du;
    ctx.r[5] = ctx.r[5] + uint32_t(19408);
    ctx.r[7] = ctx.r[7] + uint32_t(30420);
    ctx.r[9] = ctx.r[9] + uint32_t(-6072);
    ctx.r[6] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(20);
    ctx.r[10] = 0u + uint32_t(6);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_08817710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = 0x84700000u;
    ctx.r[2] = ctx.r[2] | 0x5dd9u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(104));
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08817744; } }
    ctx.r[2] = 0x871f0000u;
    ctx.r[2] = ctx.r[2] | 0x770du;
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0881776c; } }
L_08817744:;
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[5]); ctx.r[31] = 0x08817750u; sub_08815124(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(128);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919c84(ctx); return; }
L_0881776c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08817778(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_08817798(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(320));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_088177d4; } }
    { /* nop */ ctx.r[31] = 0x088177c4u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(320));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x088177d0u; sub_089bad14(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(320), 0u);
L_088177d4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08814bdc(ctx); return; }
}

void sub_088177e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(320));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08817824; } }
    { /* nop */ ctx.r[31] = 0x08817814u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(320));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08817820u; sub_089bad14(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(320), 0u);
L_08817824:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08814bdc(ctx); return; }
}

void sub_08817838(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(320));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08817874; } }
    { /* nop */ ctx.r[31] = 0x08817864u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(320));
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08817870u; sub_089bad14(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(320), 0u);
L_08817874:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0881787cu; sub_08814bdc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08817890(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08817898(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_088178a0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[5] == ctx.r[2]) { g_mem->write32(ctx.r[4] + uint32_t(284), ctx.r[5]); goto L_088178ac; }
L_088178ac:;
    { /* nop */ return; }
}

void sub_088178b4(PspCpuContext& ctx) {
    ctx.r[4] = 0xf7290000u;
    ctx.r[5] = 0x08be0000u;
    ctx.r[9] = 0x08c20000u;
    ctx.r[4] = ctx.r[4] | 0x15bfu;
    ctx.r[5] = ctx.r[5] + uint32_t(19684);
    ctx.r[9] = ctx.r[9] + uint32_t(-5568);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(52);
    ctx.r[10] = 0u + uint32_t(12);
    { ctx.r[11] = 0u + 0u; sub_088ce4cc(ctx); return; }
}

void sub_088178e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-304);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[20]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[5] = ctx.r[4] + uint32_t(48);
    ctx.r[16] = ctx.r[4] + uint32_t(136);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(48));
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(132));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08817940u; sub_0891b5f8(ctx); }
    ctx.r[4] = ctx.r[20] + uint32_t(64);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(128));
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(136));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[20] + uint32_t(140), ctx.f[0]);
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(64));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.r[2] = ctx.r[20] + uint32_t(144);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(136), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[4]);
L_08817988:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(12); if (_take) { goto L_08817988; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[20] + uint32_t(208);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(5);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(212));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(120));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[20] + uint32_t(208), ctx.f[2]);
    g_mem->writef32(ctx.r[20] + uint32_t(212), ctx.f[0]);
L_088179e4:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[2]);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[2] = ctx.r[2] + uint32_t(12); if (_take) { goto L_088179e4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(124));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(132));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    ctx.r[5] = ctx.r[20] + uint32_t(124);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    ctx.r[19] = ctx.r[29] + uint32_t(80);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->write32(ctx.r[29] + uint32_t(40), 0u);
    ctx.f[0] = std::sqrt(ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
    { g_mem->writef32(ctx.r[20] + uint32_t(288), ctx.f[0]); ctx.r[31] = 0x08817a54u; sub_08817778(ctx); }
    { ctx.r[4] = 0u + uint32_t(64); ctx.r[31] = 0x08817a5cu; sub_08b55d70(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5408));
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08817a78u; sub_08a204c4(ctx); }
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x08817a80u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08817a8cu; sub_08b55ecc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(5412));
    ctx.r[4] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(76), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]); ctx.r[31] = 0x08817aacu; sub_08b55d70(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[5] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x08817ac0u; sub_08a1fc04(ctx); }
    ctx.r[4] = 0u + uint32_t(28);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08817accu; sub_08b55d70(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08817ae0u; sub_08a2c16c(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    ctx.r[4] = ctx.r[18] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[20]); ctx.r[31] = 0x08817af0u; sub_08a62084(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08817af8u; sub_08a62084(ctx); }
    { ctx.r[4] = 0u + uint32_t(112); ctx.r[31] = 0x08817b00u; sub_08b55d70(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x08817b18u; sub_08a1e54c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08817b20u; sub_08a62084(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08817b28u; sub_089a9b78(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(212));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(216));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(208));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[2]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(108), 0u); ctx.r[31] = 0x08817b5cu; sub_08a62084(ctx); }
    { ctx.r[4] = 0u + uint32_t(544); ctx.r[31] = 0x08817b64u; sub_08b55e74(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08817b74u; sub_089a9538(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[20] + uint32_t(320), ctx.r[16]); ctx.r[31] = 0x08817b80u; sub_08a62084(ctx); }
    { /* nop */ ctx.r[31] = 0x08817b88u; sub_088a6354(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(320));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08817b98u; sub_089bb4f0(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(320)); ctx.r[31] = 0x08817ba0u; sub_08a62084(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(304); return; }
}

void sub_08817bc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08817bd4u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xf7290000u;
    ctx.r[2] = ctx.r[2] | 0x15bfu;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088178e4(ctx); return; }
}

void sub_08817c00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08817c14u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xf7290000u;
    ctx.r[2] = ctx.r[2] | 0x15bfu;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088178e4(ctx); return; }
}

void sub_08817c40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08817c54u; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xf7290000u;
    ctx.r[2] = ctx.r[2] | 0x15bfu;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19684);
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]); ctx.r[31] = 0x08817c7cu; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(116), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + uint32_t(124);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(120), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(116));
    g_mem->writef32(ctx.r[16] + uint32_t(124), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(284), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(280), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(296), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(36));
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    g_mem->write32(ctx.r[16] + uint32_t(304), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    g_mem->writef32(ctx.r[16] + uint32_t(312), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088178e4(ctx); return; }
}

void sub_08817cfc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08817d10u; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xf7290000u;
    ctx.r[2] = ctx.r[2] | 0x15bfu;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19684);
    ctx.r[5] = 0u + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]); ctx.r[31] = 0x08817d38u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    g_mem->write32(ctx.r[16] + uint32_t(116), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + uint32_t(124);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(120), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(116));
    g_mem->writef32(ctx.r[16] + uint32_t(124), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(284), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(280), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(296), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(36));
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    g_mem->write32(ctx.r[16] + uint32_t(304), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    g_mem->writef32(ctx.r[16] + uint32_t(312), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(44));
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088178e4(ctx); return; }
}

void sub_08817db8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08817dccu; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xf7290000u;
    ctx.r[2] = ctx.r[2] | 0x15bfu;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088178e4(ctx); return; }
}

void sub_08817df8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08817e0cu; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30368);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0xf7290000u;
    ctx.r[2] = ctx.r[2] | 0x15bfu;
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088178e4(ctx); return; }
}

void sub_08817e38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[24]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { bool _take = (ctx.r[2] != 0u); ctx.f[24] = ctx.f[12]; if (_take) { goto L_08818468; } }
    ctx.r[19] = ctx.r[4] + uint32_t(208);
    ctx.r[17] = ctx.r[4] + uint32_t(136);
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(136));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(208));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[20] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x08817eccu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = ctx.f[4] * ctx.f[20];
    ctx.f[3] = ctx.f[2] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x08817f04u; sub_0891b584(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[12] = ctx.f[12] * ctx.f[20];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = ctx.f[5] * ctx.f[20];
    ctx.f[2] = ctx.f[4] * ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.f[27] = ctx.f[3] - ctx.f[2];
    ctx.f[26] = ctx.f[4] - ctx.f[0];
    { ctx.f[25] = ctx.f[0] - ctx.f[5]; ctx.r[31] = 0x08817f48u; sub_08b3fa04(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.f[23] = ctx.f[0]; if (_take) { goto L_08818458; } }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.fcr31 = (ctx.f[20] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = ctx.f[3]; if (_take) { goto L_08817f68; } }
    ctx.f[1] = -ctx.f[3];
L_08817f68:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(300));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08818458; } }
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(292));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(316));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(116)); if (_take) { goto L_08817fb8; } }
    ctx.f[0] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08817fb8; } }
    ctx.f[0] = ctx.f[3] * ctx.f[24];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(312));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[2] - ctx.f[0];
L_08817fb8:;
    g_mem->writef32(ctx.r[18] + uint32_t(292), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.fcr31 = (ctx.f[23] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32)); goto L_08817fec; }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(292));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08818014; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
L_08817fec:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(52)); goto L_08818088; }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(292));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(52)); goto L_0881808c; }
L_08818014:;
    { ctx.f[12] = ctx.f[23]; ctx.r[31] = 0x0881801cu; sub_08b3f5e0(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(292));
    ctx.f[22] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[12] = ctx.f[23];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[21] = ctx.f[21] + ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[22] = ctx.f[22] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[21]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[22]);
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[20]); ctx.r[31] = 0x08818058u; sub_08b3f404(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(292));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[26] * ctx.f[1];
    ctx.f[2] = ctx.f[25] * ctx.f[1];
    ctx.f[1] = ctx.f[27] * ctx.f[1];
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.f[22] = ctx.f[22] + ctx.f[2];
    ctx.f[21] = ctx.f[21] + ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[20]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[22]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[21]);
L_08818084:;
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(52));
L_08818088:;
    ctx.f[0] = u32_to_f32(0u);
L_0881808c:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = ctx.f[3]; if (_take) { goto L_088180a0; } }
    ctx.f[1] = -ctx.f[3];
L_088180a0:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(300));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(296)); goto L_088180bc; }
    { g_mem->write32(ctx.r[18] + uint32_t(296), 0u); goto L_0881814c; }
L_088180bc:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(316));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_088180f8; } }
    ctx.f[0] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5416)); goto L_088180fc; }
    ctx.f[0] = ctx.f[3] * ctx.f[24];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(312));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    ctx.r[2] = 0x08c00000u;
L_088180f8:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(5416));
L_088180fc:;
    g_mem->writef32(ctx.r[18] + uint32_t(296), ctx.f[0]);
    { ctx.f[12] = ctx.f[23] - ctx.f[12]; ctx.r[31] = 0x08818108u; sub_08b3f404(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(296));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[2]);
L_0881814c:;
    ctx.r[2] = ctx.r[18] + uint32_t(64);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[7]);
    ctx.r[20] = ctx.r[18] + uint32_t(220);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[6]);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(120));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(212));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[10] = ctx.f[2] - ctx.f[6];
    ctx.f[11] = ctx.f[3] - ctx.f[7];
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(220));
    g_mem->writef32(ctx.r[18] + uint32_t(212), ctx.f[0]);
    ctx.f[3] = ctx.f[10] * ctx.f[10];
    ctx.f[8] = ctx.f[11] * ctx.f[11];
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[9] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[10]);
    ctx.f[2] = ctx.f[9] * ctx.f[9];
    ctx.f[6] = ctx.f[0] * ctx.f[24];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[9]);
    ctx.f[5] = ctx.f[4] * ctx.f[24];
    ctx.f[2] = ctx.f[1] * ctx.f[24];
    ctx.f[3] = ctx.f[3] + ctx.f[8];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[11]);
    ctx.f[8] = std::sqrt(ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.fcr31 = (ctx.f[0] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(288)); if (_take) { goto L_0881822c; } }
    ctx.f[1] = ctx.f[9] * ctx.f[6];
    ctx.f[0] = ctx.f[10] * ctx.f[5];
    ctx.f[3] = ctx.f[11] * ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[8];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] / ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    { ctx.f[20] = ctx.f[1] + ctx.f[2]; goto L_08818238; }
L_0881822c:;
    ctx.f[1] = ctx.f[4] - ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.f[20] = ctx.f[0] * ctx.f[1];
L_08818238:;
    { ctx.r[4] = ctx.r[29] + uint32_t(24); ctx.r[31] = 0x08818240u; sub_0891b584(ctx); }
    ctx.f[0] = ctx.f[20] * ctx.f[24];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.r[4] = 0u + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[3]);
    ctx.r[16] = ctx.r[29] + uint32_t(48);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[4]); ctx.r[31] = 0x0881828cu; sub_0880b89c(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(52);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08818298u; sub_08817778(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(320)); ctx.r[31] = 0x088182a0u; sub_08b55eac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(5420));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(320));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[0]); ctx.r[31] = 0x088182c0u; sub_08b55f50(ctx); }
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[3] = ctx.r[18] + uint32_t(256);
L_088182c8:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(-72));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(-68));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(-64));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    g_mem->writef32(ctx.r[3] + uint32_t(-60), ctx.f[0]);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[3] + uint32_t(-56), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(-52), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[5]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-12); if (_take) { goto L_088182c8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[18] + uint32_t(148);
    g_mem->writef32(ctx.r[18] + uint32_t(148), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + uint32_t(5);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[3] = ctx.r[18] + uint32_t(220);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[2]);
L_08818348:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(-60));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(-56));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(-52));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[2]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.r[3] = ctx.r[3] + uint32_t(12);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[1]);
    { bool _take = (ctx.r[4] != ctx.r[5]); g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[2]); if (_take) { goto L_08818348; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(5424));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    { ctx.r[5] = ctx.r[4] + uint32_t(128); ctx.r[31] = 0x08818450u; sub_08912c48(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); goto L_0881846c; }
L_08818458:;
    { bool _take = (ctx.r[16] != 0u); g_mem->write32(ctx.r[18] + uint32_t(292), 0u); if (_take) { goto L_08818084; } }
    { g_mem->write32(ctx.r[18] + uint32_t(296), 0u); goto L_0881814c; }
L_08818468:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
L_0881846c:;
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

void sub_088184a8(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    ctx.r[8] = ctx.r[4] + uint32_t(64);
    ctx.r[9] = ctx.r[4] + uint32_t(32);
    ctx.r[10] = ctx.r[4] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[6] = ctx.r[5] + uint32_t(16);
    { bool _take = (ctx.r[5] == 0u); ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_08818508; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[7] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); return; }
L_08818508:;
    ctx.f[16] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(136));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[8] = ctx.f[16] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(132));
    ctx.f[6] = ctx.f[11] * ctx.f[2];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[7] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[17] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[14] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(124));
    ctx.f[18] = ctx.f[13] * ctx.f[3];
    ctx.f[19] = ctx.f[17] * ctx.f[3];
    ctx.f[6] = ctx.f[4] + ctx.f[6];
    ctx.f[3] = ctx.f[14] * ctx.f[3];
    ctx.f[2] = ctx.f[5] + ctx.f[2];
    ctx.f[8] = ctx.f[7] + ctx.f[8];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[15] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[10] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[16] = ctx.f[16] * ctx.f[0];
    ctx.f[11] = ctx.f[11] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(120));
    ctx.f[6] = ctx.f[6] + ctx.f[18];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[18] = ctx.f[15] * ctx.f[1];
    ctx.f[3] = ctx.f[9] * ctx.f[1];
    ctx.f[8] = ctx.f[8] + ctx.f[19];
    ctx.f[1] = ctx.f[10] * ctx.f[1];
    ctx.f[17] = ctx.f[17] * ctx.f[0];
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    ctx.f[14] = ctx.f[14] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[11];
    ctx.f[5] = ctx.f[5] + ctx.f[12];
    ctx.f[7] = ctx.f[7] + ctx.f[16];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(116));
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[8] = ctx.f[8] + ctx.f[18];
    ctx.f[4] = ctx.f[4] + ctx.f[13];
    ctx.f[5] = ctx.f[5] + ctx.f[14];
    ctx.f[7] = ctx.f[7] + ctx.f[17];
    ctx.f[15] = ctx.f[15] * ctx.f[0];
    ctx.f[9] = ctx.f[9] * ctx.f[0];
    ctx.f[10] = ctx.f[10] * ctx.f[0];
    ctx.r[2] = ctx.r[7] + uint32_t(4);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[6]);
    ctx.f[4] = ctx.f[4] + ctx.f[9];
    ctx.f[5] = ctx.f[5] + ctx.f[10];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[8]);
    ctx.f[7] = ctx.f[7] + ctx.f[15];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[7]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]); return; }
}

void sub_08818608(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0881861cu; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x49070000u;
    ctx.r[2] = ctx.r[2] | 0xc265u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19816);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); ctx.r[31] = 0x08818648u; sub_088cdb10(ctx); }
    ctx.r[6] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088184a8(ctx); return; }
}

void sub_088186b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088186c8u; sub_088146a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x49070000u;
    ctx.r[2] = ctx.r[2] | 0xc265u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19816);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); ctx.r[31] = 0x088186f4u; sub_088cdb10(ctx); }
    ctx.r[6] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088184a8(ctx); return; }
}

void sub_08818760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08818774u; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x49070000u;
    ctx.r[2] = ctx.r[2] | 0xc265u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19816);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); ctx.r[31] = 0x088187a0u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + uint32_t(128);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[5] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[2]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088184a8(ctx); return; }
}

void sub_08818810(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08818824u; sub_088148a4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x49070000u;
    ctx.r[2] = ctx.r[2] | 0xc265u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19816);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); ctx.r[31] = 0x08818850u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + uint32_t(128);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[5] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[2]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088184a8(ctx); return; }
}

void sub_088188c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x088188d4u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x49070000u;
    ctx.r[2] = ctx.r[2] | 0xc265u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19816);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); ctx.r[31] = 0x08818900u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + uint32_t(128);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[5] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088184a8(ctx); return; }
}

void sub_08818964(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08818978u; sub_08814aac(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30592);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x49070000u;
    ctx.r[2] = ctx.r[2] | 0xc265u;
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(19816);
    ctx.r[5] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(148), 0u); ctx.r[31] = 0x088189a4u; sub_088cdb10(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(116);
    g_mem->write32(ctx.r[16] + uint32_t(148), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + uint32_t(128);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.r[5] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    g_mem->writef32(ctx.r[16] + uint32_t(116), ctx.f[2]);
    ctx.r[3] = ctx.r[2] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_088184a8(ctx); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08814bdc(ctx); return; }
}

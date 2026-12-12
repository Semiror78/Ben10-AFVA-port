#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_0890c474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(-24608));
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = 0x08c90000u; if (_take) { goto L_0890c698; } }
    ctx.r[3] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(-24620));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-24604));
    ctx.r[20] = ctx.r[5] - ctx.r[2];
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_0890c5d0; } }
    ctx.r[19] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[18] = 0x08c90000u;
    ctx.r[18] = ctx.r[18] + uint32_t(-24616);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[20] << 5;
    ctx.r[2] = ctx.r[20] << 3;
    ctx.r[17] = ctx.r[17] - ctx.r[2];
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[3] + uint32_t(-24604), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + ctx.r[17];
    ctx.r[3] = ctx.r[5] << 5;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.r[5] = ctx.r[5] << 3;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(20));
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(-24620));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[16] + ctx.r[17];
    { ctx.r[16] = ctx.r[16] + ctx.r[2]; ctx.r[31] = 0x0890c550u; sub_08b66d30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + ctx.r[17]; ctx.r[31] = 0x0890c56cu; sub_08b66d38(ctx); }
    ctx.f[13] = ctx.f[0];
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890c57cu; sub_08b5cc24(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(-24620));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[16] + ctx.r[17];
    { ctx.r[16] = ctx.r[16] + ctx.r[2]; ctx.r[31] = 0x0890c5a8u; sub_08b66d28(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890c5b4u; sub_08b5cc30(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(-24620));
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(-24608));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[21] + uint32_t(-24620), ctx.r[2]);
    { g_mem->write32(ctx.r[22] + uint32_t(-24608), ctx.r[3]); goto L_0890c5dc; }
L_0890c5d0:;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_0890c5dc; } }
    g_mem->write32(ctx.r[3] + uint32_t(-24604), ctx.r[2]);
L_0890c5dc:;
    { ctx.r[19] = 0x08c30000u; ctx.r[31] = 0x0890c5e4u; sub_0890ab48(ctx); }
    { ctx.r[18] = 0x08c90000u; ctx.r[31] = 0x0890c5ecu; sub_0890d0a0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(9776));
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[2] + uint32_t(-24616);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(-24608));
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[20] << 3;
    ctx.r[3] = ctx.r[20] << 5;
    ctx.r[17] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[17];
    { ctx.r[5] = ctx.r[2] - ctx.r[5]; ctx.r[31] = 0x0890c628u; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890c630u; sub_0890aaac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776)); if (_take) { goto L_0890c648; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24560)); ctx.r[31] = 0x0890c644u; sub_0890cf18(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(9776));
L_0890c648:;
    ctx.r[3] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(-24608));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-24604));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[8] = ctx.r[8] + ctx.r[17];
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0u + uint32_t(415);
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08b30158(ctx); return; }
L_0890c698:;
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

void sub_0890c6c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[2] + uint32_t(-24616);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-24568);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_0890c6ec:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890c6f4u; sub_08927550(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890c700u; sub_08927510(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_0890c6ec; } }
    { /* nop */ ctx.r[31] = 0x0890c720u; sub_08b2eac4(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23996));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0x08c30000u; if (_take) { goto L_0890c740; } }
    ctx.r[3] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(9776));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    g_mem->write32(ctx.r[3] + uint32_t(9776), ctx.r[2]);
L_0890c740:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(9776));
    ctx.r[16] = 0x08c90000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-24568);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[6] = 0x00080000u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0890c768u; sub_08b2ec00(ctx); }
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(512); ctx.r[31] = 0x0890c778u; sub_08b2f3bc(ctx); }
    ctx.r[6] = 0x00080000u;
    ctx.r[6] = ctx.r[6] | 0x8000u;
    ctx.r[7] = 0u + uint32_t(512);
    ctx.r[4] = 0u + uint32_t(480);
    { ctx.r[5] = 0u + uint32_t(272); ctx.r[31] = 0x0890c790u; sub_08b2fd10(ctx); }
    ctx.r[4] = 0x00110000u;
    { ctx.r[5] = 0u + uint32_t(512); ctx.r[31] = 0x0890c79cu; sub_08b2fe8c(ctx); }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11820)); ctx.r[31] = 0x0890c7a8u; sub_0890b328(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    { ctx.f[15] = ctx.f[12]; ctx.r[31] = 0x0890c7bcu; sub_0890b200(ctx); }
    ctx.r[4] = 0u + uint32_t(1808);
    { ctx.r[5] = 0u + uint32_t(1912); ctx.r[31] = 0x0890c7c8u; sub_08b3081c(ctx); }
    ctx.r[4] = 0u + uint32_t(2048);
    ctx.r[5] = 0u + uint32_t(2048);
    ctx.r[6] = 0u + uint32_t(480);
    { ctx.r[7] = 0u + uint32_t(272); ctx.r[31] = 0x0890c7dcu; sub_08b30724(ctx); }
    ctx.r[7] = 0u + uint32_t(272);
    ctx.r[6] = 0u + uint32_t(480);
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890c7f0u; sub_08b31168(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890c7f8u; sub_08b2fee0(ctx); }
    ctx.r[5] = 0u | 0xffffu;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890c804u; sub_08b307c8(ctx); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x0890c80cu; sub_08b2fee0(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890c814u; sub_08b309bc(ctx); }
    { ctx.r[4] = 0u + uint32_t(-1); ctx.r[31] = 0x0890c81cu; sub_08b308ec(ctx); }
    { /* nop */ ctx.r[31] = 0x0890c824u; sub_0890a6d8(ctx); }
    { /* nop */ ctx.r[31] = 0x0890c82cu; sub_0890d49c(ctx); }
    { /* nop */ ctx.r[31] = 0x0890c834u; sub_0890cca8(ctx); }
    { /* nop */ ctx.r[31] = 0x0890c83cu; sub_08b2f8f0(ctx); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0890c848u; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); }
    ctx.r[6] = 0u + uint32_t(4096);
    ctx.r[5] = 0x00010000u;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890c858u; sub_08b2ec00(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(9776));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0890c86cu; sub_08b2f0c0(ctx); }
    { ctx.r[4] = 0u + uint32_t(8); ctx.r[31] = 0x0890c874u; sub_08b2ee68(ctx); }
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0890c880u; sub_08b2fc18(ctx); }
    { ctx.r[16] = 0u + 0u; ctx.r[31] = 0x0890c888u; g_hle->callNid(ctx, "sceDisplay", 0x46f186c3u); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890c890u; sub_08b2fca0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = ctx.r[2] + uint32_t(-24616);
L_0890c898:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0890c89c:;
    { ctx.r[4] = ctx.r[4] + ctx.r[16]; ctx.r[31] = 0x0890c8a4u; sub_08b66d40(ctx); }
    ctx.r[2] = 0x00030000u;
    ctx.r[16] = ctx.r[16] + uint32_t(24);
    ctx.r[2] = ctx.r[2] | 0x3000u;
    if (ctx.r[16] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0890c89c; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-24608);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[16] = 0u + 0u; if (_take) { goto L_0890c898; } }
    ctx.r[2] = 0x00010000u;
    ctx.r[6] = ctx.r[2] | 0x19d0u;
    ctx.r[5] = ctx.r[2] | 0x19b0u;
    ctx.r[3] = ctx.r[2] | 0x19a0u;
    ctx.r[2] = ctx.r[2] | 0x19c0u;
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    ctx.r[4] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(0u));
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write16(ctx.r[6] + uint32_t(2), uint16_t(0u));
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { g_mem->write16(ctx.r[6] + uint32_t(0), uint16_t(0u)); ctx.r[31] = 0x0890c900u; sub_0890ae14(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x0890c90cu; sub_0890ae24(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(5);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890ae04(ctx); return; }
}

void sub_0890c928(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[30] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] << 3;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[23] = g_mem->read32(ctx.r[2] + uint32_t(-24620));
    ctx.r[2] = ctx.r[5] << 4;
    { ctx.r[22] = ctx.r[2] - ctx.r[18]; goto L_0890cab0; }
L_0890c97c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(9776));
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-24628));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-24620));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[5] = ctx.r[5] + ctx.r[22];
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(9776));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(-24620));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-24632));
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[4] << 5;
    ctx.r[8] = ctx.r[2] + ctx.r[9];
    ctx.r[2] = ctx.r[4] << 3;
    ctx.r[7] = ctx.r[6] + ctx.r[19];
    { bool _take = (ctx.r[6] == 0u); ctx.r[5] = ctx.r[5] - ctx.r[2]; if (_take) { goto L_0890ca04; } }
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    { ctx.r[4] = ctx.r[4] + ctx.r[5]; goto L_0890ca0c; }
L_0890ca04:;
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + ctx.r[5];
L_0890ca0c:;
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0890ca14u; sub_08b5cc24(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24636));
    ctx.r[6] = ctx.r[16] + uint32_t(-24616);
    ctx.r[7] = 0x08c90000u;
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + ctx.r[18]; if (_take) { goto L_0890ca5c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(9776));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-24620));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0890ca88; }
L_0890ca5c:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(9776));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(-24620));
    ctx.r[2] = 0x00010000u;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] | 0x19a0u;
    ctx.r[6] = ctx.r[6] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 3;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
L_0890ca88:;
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890ca90u; sub_08b5cc30(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-24620));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(8);
    ctx.r[22] = ctx.r[22] + uint32_t(12);
    g_mem->write32(ctx.r[3] + uint32_t(-24620), ctx.r[2]);
L_0890cab0:;
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[21])) ? 1u : 0u;
    ctx.r[7] = 0x08c90000u;
    ctx.f[13] = ctx.f[12];
    ctx.r[17] = 0x08c30000u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[16] + uint32_t(-24616); if (_take) { goto L_0890c97c; } }
    { ctx.r[18] = ctx.r[16] + uint32_t(-24616); ctx.r[31] = 0x0890cad8u; sub_0890ab48(ctx); }
    { /* nop */ ctx.r[31] = 0x0890cae0u; sub_0890d0a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(9776));
    ctx.r[3] = ctx.r[23] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[23] << 3;
    ctx.r[16] = ctx.r[3] - ctx.r[2];
    ctx.r[5] = ctx.r[21] << 5;
    ctx.r[2] = ctx.r[21] << 3;
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    { ctx.r[5] = ctx.r[5] - ctx.r[2]; ctx.r[31] = 0x0890cb10u; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890cb18u; sub_0890aaac(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(9776)); if (_take) { goto L_0890cb30; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24560)); ctx.r[31] = 0x0890cb2cu; sub_0890cf18(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(9776));
L_0890cb30:;
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(415);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = ctx.r[8] + ctx.r[16]; ctx.r[31] = 0x0890cb54u; sub_08b30158(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24628), 0u);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24632), 0u);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24636), 0u);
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

void sub_0890cb9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(-24640)));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0890cbc0; } }
    { /* nop */ ctx.r[31] = 0x0890cbc0u; sub_0890cc00(ctx); }
L_0890cbc0:;
    { g_mem->write8(ctx.r[16] + uint32_t(-24640), uint8_t(0u)); ctx.r[31] = 0x0890cbc8u; sub_0890acdc(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-23996));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_0890cbe8; } }
    { /* nop */ ctx.r[31] = 0x0890cbe0u; g_hle->callNid(ctx, "sceDisplay", 0x8eb9ec49u); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_0890cbf4; }
L_0890cbe8:;
    { /* nop */ ctx.r[31] = 0x0890cbf0u; g_hle->callNid(ctx, "sceDisplay", 0x77ed8b3au); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0890cbf4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b2f2f4(ctx); return; }
}

void sub_0890cc00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(-24640)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_0890cc28; } }
    { /* nop */ ctx.r[31] = 0x0890cc24u; sub_0890cb9c(ctx); }
    ctx.r[2] = 0x08c30000u;
L_0890cc28:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(9776));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24568);
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = 0x00080000u;
    g_mem->write8(ctx.r[16] + uint32_t(-24640), uint8_t(ctx.r[2]));
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24620), 0u); ctx.r[31] = 0x0890cc5cu; sub_08b2ec00(ctx); }
    { ctx.r[4] = 0u + uint32_t(23); ctx.r[31] = 0x0890cc64u; sub_08b306fc(ctx); }
    ctx.r[4] = 0u + uint32_t(5);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0890cc78u; sub_08b30b84(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(255);
    ctx.r[7] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b30e90(ctx); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890cca8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(131); ctx.r[31] = 0x0890ccb8u; sub_0891d53c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = 0u + uint32_t(5);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[3] + uint32_t(-24556), ctx.r[2]); ctx.r[31] = 0x0890ccd4u; sub_08b30b84(ctx); }
    ctx.r[6] = 0u + uint32_t(255);
    ctx.r[4] = 0u + uint32_t(3);
    ctx.r[5] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0890cce8u; sub_08b30e90(ctx); }
    ctx.r[4] = 0u + uint32_t(1024);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x0890ccf4u; sub_0892094c(ctx); }
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(-24548), ctx.r[2]);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(256);
L_0890cd08:;
    ctx.r[3] = ctx.r[4] << 16;
    ctx.r[2] = ctx.r[4] << 24;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] != ctx.r[6]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_0890cd08; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890cd3c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24548)); sub_08920f94(ctx); return; }
}

void sub_0890cd48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24548)); return; }
}

void sub_0890cd54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-24556));
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44)); ctx.r[31] = 0x0890cd7cu; sub_0891d2ac(ctx); }
    ctx.r[4] = 0u + uint32_t(20);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0890cdb4; } }
    { /* nop */ ctx.r[31] = 0x0890cd90u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890cda0u; sub_08b66d78(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-24556));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(44));
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0890cdb0u; sub_0891d344(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
L_0890cdb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890cdd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(-24556)); ctx.r[31] = 0x0890ce18u; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(20); if (_take) { goto L_0890ce78; } }
    { /* nop */ ctx.r[31] = 0x0890ce28u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[19] & 0xffffu;
    ctx.r[8] = ctx.r[20] & 0xffffu;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890ce44u; sub_08b66d5c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(-24556));
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891d344(ctx); return; }
L_0890ce78:;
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

void sub_0890cea0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24556)); sub_0891d2ac(ctx); return; }
}

void sub_0890ceb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24556));
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(-24560)); ctx.r[31] = 0x0890ced8u; sub_0891d2ac(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(-24560), ctx.r[2]); if (_take) { goto L_0890cef4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(-24560), ctx.r[2]); goto L_0890cef8; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_0890cefc; }
L_0890cef4:;
    g_mem->write32(ctx.r[16] + uint32_t(-24560), ctx.r[17]);
L_0890cef8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0890cefc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24560), ctx.r[4]); return; }
}

void sub_0890cf18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890cf2cu; sub_08b30e44(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0890cf60; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0890cf40u; sub_08b30bec(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { ctx.r[4] = 0u + uint32_t(32); ctx.r[31] = 0x0890cf4cu; sub_08b30ecc(ctx); }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = ctx.r[5] + 0u; goto L_0890cfb0; }
L_0890cf60:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_0890cf78; } }
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
L_0890cf78:;
    { /* nop */ ctx.r[31] = 0x0890cf80u; sub_08b30bec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { bool _take = (ctx.r[4] != 0u); ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(36)); if (_take) { goto L_0890cf94; } }
    ctx.r[4] = 0u + uint32_t(32);
L_0890cf94:;
    { /* nop */ ctx.r[31] = 0x0890cf9cu; sub_08b30ecc(ctx); }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(6)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(8)));
    ctx.r[8] = ctx.r[8] + uint32_t(128);
L_0890cfb0:;
    { ctx.r[7] = ctx.r[5] + 0u; ctx.r[31] = 0x0890cfb8u; sub_08b30d80(ctx); }
    ctx.r[4] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(9708));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0890cff4; } }
    g_mem->write32(ctx.r[4] + uint32_t(9708), ctx.r[3]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(12)));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(13))); ctx.r[31] = 0x0890cfdcu; sub_08b30c54(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(15)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(14)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b30bc0(ctx); return; }
L_0890cff4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890d000(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-24512);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(-24512), ctx.f[12]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[13]); return; }
}

void sub_0890d018(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[2] + uint32_t(-24524);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(-24524), ctx.f[12]);
    { g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[13]); return; }
}

void sub_0890d030(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890d038(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(5889);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5890); if (_take) { goto L_0890d05c; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5888); if (_take) { goto L_0890d070; } }
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0890d080; } }
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24532)); goto L_0890d064; }
L_0890d05c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24536));
L_0890d064:;
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24544), ctx.r[3]); return; }
L_0890d070:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24540));
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24544), ctx.r[3]);
L_0890d080:;
    { /* nop */ return; }
}

void sub_0890d088(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24544)); sub_08b66ddc(ctx); return; }
}

void sub_0890d094(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24544)); sub_08b66d94(ctx); return; }
}

void sub_0890d0a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24536));
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0890d0dc; } }
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = ctx.r[5] << 6;
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    { ctx.r[5] = ctx.r[3] + ctx.r[5]; ctx.r[31] = 0x0890d0d4u; sub_08b30050(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24536));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
L_0890d0dc:;
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0890d0e4u; sub_08919cac(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = ctx.r[3] + uint32_t(-24512);
    ctx.r[4] = ctx.r[5] + uint32_t(-24524);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(-24524));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(-24512));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24532));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[5]);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    { ctx.r[6] = ctx.r[2] + ctx.r[6]; ctx.r[31] = 0x0890d148u; sub_08919f5c(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890d154u; sub_08b30050(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0890d164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890d18cu; sub_08919cac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890d1a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890d1d4u; sub_08919c84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890d1f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[3] + 0u;
    { ctx.r[6] = ctx.r[3] + 0u; ctx.r[31] = 0x0890d224u; sub_08919f5c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890d240(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(11824));
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x3e00u;
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[13]);
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(60), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(56), 0u); sub_0890d1f0(ctx); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11828));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = ctx.f[12] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11832));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[13];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[15];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0890d2e4u; sub_08b3f5e0(ctx); }
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[23] = ctx.f[23] * ctx.f[0];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[12] = ctx.f[20];
    ctx.r[16] = 0x00010000u;
    ctx.r[17] = ctx.r[16] | 0x3f80u;
    ctx.r[3] = ctx.r[16] | 0x3f84u;
    ctx.r[2] = ctx.r[16] | 0x3f88u;
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[21]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[22]);
    { g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[23]); ctx.r[31] = 0x0890d314u; sub_08b3f404(ctx); }
    ctx.r[2] = ctx.r[16] | 0x3f8cu;
    ctx.r[4] = ctx.r[16] | 0x3e00u;
    ctx.r[5] = ctx.r[17] + 0u;
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x0890d328u; sub_0891a7c8(ctx); }
    ctx.r[4] = ctx.r[16] | 0x3e00u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890d1f0(ctx); return; }
}

void sub_0890d350(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x00010000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] | 0x3e00u; ctx.r[31] = 0x0890d368u; sub_08b2a740(ctx); }
    ctx.r[4] = ctx.r[16] | 0x3e00u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890d1f0(ctx); return; }
    ctx.f[3] = ctx.f[17] - ctx.f[16];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11836));
    ctx.f[0] = ctx.f[15] - ctx.f[14];
    ctx.f[2] = ctx.f[13] - ctx.f[12];
    ctx.f[3] = ctx.f[1] / ctx.f[3];
    ctx.f[17] = ctx.f[17] + ctx.f[16];
    ctx.f[13] = ctx.f[13] + ctx.f[12];
    ctx.f[2] = ctx.f[1] / ctx.f[2];
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[17] = -ctx.f[17];
    ctx.f[16] = ctx.f[16] + ctx.f[16];
    ctx.f[15] = ctx.f[15] + ctx.f[14];
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(11840));
    ctx.r[2] = 0x00010000u;
    ctx.r[2] = ctx.r[2] | 0x3e00u;
    g_mem->writef32(ctx.r[2] + uint32_t(56), ctx.f[0]);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    ctx.f[17] = ctx.f[17] * ctx.f[3];
    g_mem->write32(ctx.r[2] + uint32_t(36), 0u);
    ctx.f[13] = ctx.f[13] * ctx.f[2];
    ctx.f[15] = ctx.f[15] * ctx.f[1];
    ctx.f[0] = ctx.f[17] + ctx.f[17];
    ctx.f[1] = ctx.f[16] * ctx.f[1];
    ctx.f[16] = ctx.f[16] * ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[13]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[16]);
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[15]);
    g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[17]);
    g_mem->write32(ctx.r[2] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(52), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(60), 0u); sub_0890d1f0(ctx); return; }
}

void sub_0890d420(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890d448u; sub_08919f98(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24544));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890d464(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24544)); sub_08b66df4(ctx); return; }
}

void sub_0890d474(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24544)); sub_08b66e44(ctx); return; }
}

void sub_0890d480(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24544)); sub_08b66e8c(ctx); return; }
}

void sub_0890d490(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24544)); sub_08b66ed4(ctx); return; }
}

void sub_0890d49c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = 0x00010000u;
    ctx.r[3] = ctx.r[2] | 0x1000u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[5] = ctx.r[2] | 0x1580u;
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] | 0x1440u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = 0x08c90000u;
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[16] + uint32_t(-24536), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[17] + uint32_t(-24540), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(-24532), ctx.r[3]);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[3] + uint32_t(12), 0u); ctx.r[31] = 0x0890d4fcu; sub_08919cac(ctx); }
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(-24536));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24536));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24536));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24536));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24536));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890d538u; sub_08919cac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(-24540));
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-24540));
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-24540));
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-24540));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(-24540));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[4] = ctx.r[2] + ctx.r[4]; ctx.r[31] = 0x0890d574u; sub_08919cac(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(-24532));
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24544), ctx.r[3]); ctx.r[31] = 0x0890d588u; sub_08919cac(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890d594u; sub_08b30050(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11844));
    ctx.r[3] = 0x08c90000u;
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = ctx.r[3] + uint32_t(-24512);
    ctx.r[4] = ctx.r[5] + uint32_t(-24524);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(-24512), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[5] + uint32_t(-24524), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0890d5e0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] | ctx.r[5];
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0x08c90000u; if (_take) { goto L_0890d5fc; } }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(-24452), ctx.r[2]);
L_0890d5f4:;
    { /* nop */ return; }
L_0890d5fc:;
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[3] + uint32_t(-24452), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0890d5f4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24460)); g_hle->callNid(ctx, "ThreadManForUser", 0xd59ead2fu); return; }
}

void sub_0890d618(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24456));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; g_hle->callNid(ctx, "ThreadManForUser", 0xb011b11fu); return; }
}

void sub_0890d62c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24456));
    { ctx.r[5] = 0u + uint32_t(1); g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); return; }
}

void sub_0890d63c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[2] + uint32_t(-24492);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
L_0890d668:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24500);
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_0890d6ec; }
    { /* nop */ ctx.r[31] = 0x0890d68cu; sub_0890d618(ctx); }
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(-1); goto L_0890d6b0; }
L_0890d69c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-4));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[3] = ctx.r[3] + uint32_t(28);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
L_0890d6b0:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0890d69c; } }
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-24472));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24500);
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(-24472), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    { ctx.r[19] = ctx.r[19] + uint32_t(1); ctx.r[31] = 0x0890d6e8u; sub_0890d62c(ctx); }
    ctx.r[2] = 0u + uint32_t(2);
L_0890d6ec:;
    ctx.r[17] = ctx.r[17] + uint32_t(12);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(12); if (_take) { goto L_0890d668; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890d718(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(-24492);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
L_0890d740:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24500);
    ctx.r[16] = ctx.r[18] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(12); if (_take) { goto L_0890d7a8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(-24440));
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(-24468));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24464));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x0890d77cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = 0x08910000u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(-10784);
    ctx.r[7] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); if (_take) { goto L_0890d7a8; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(-4));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { /* nop */ ctx.r[31] = 0x0890d7a8u; sub_0890dda4(ctx); }
L_0890d7a8:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(12); if (_take) { goto L_0890d740; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890d7d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
L_0890d7d8:;
    { /* nop */ ctx.r[31] = 0x0890d7e0u; g_hle->callNid(ctx, "ThreadManForUser", 0x9ace131eu); }
    { /* nop */ ctx.r[31] = 0x0890d7e8u; sub_0890d63c(ctx); }
    { /* nop */ ctx.r[31] = 0x0890d7f0u; sub_0890d718(ctx); }
    { /* nop */ goto L_0890d7d8; }
}

void sub_0890d7f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(-24448), ctx.r[6]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24444), ctx.r[5]);
    ctx.r[2] = 0x08c90000u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[2] + uint32_t(-24440), ctx.r[4]); if (_take) { goto L_0890d8f4; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[4] << 5;
    ctx.r[20] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.r[16] = ctx.r[2] + uint32_t(-24496);
    ctx.r[19] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_0890d850:;
    ctx.r[4] = ctx.r[20] + 0u;
    { ctx.r[5] = 0u + uint32_t(6); ctx.r[31] = 0x0890d85cu; sub_0892094c(ctx); }
    ctx.r[3] = 0x40000000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0x08c90000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-24500);
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); goto L_0890d8d4; }
L_0890d888:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(28);
L_0890d8d4:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[17])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(1); if (_take) { goto L_0890d888; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[18] = ctx.r[18] + uint32_t(12);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(12); if (_take) { goto L_0890d850; } }
L_0890d8f4:;
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(7416);
    ctx.r[5] = 0u + uint32_t(256);
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0890d90cu; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x08910000u;
    ctx.r[7] = 0u + uint32_t(8192);
    ctx.r[8] = 0x00200000u;
    ctx.r[9] = 0u + 0u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(7428);
    ctx.r[5] = ctx.r[5] + uint32_t(-10288);
    ctx.r[6] = 0u + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-24456), ctx.r[2]); ctx.r[31] = 0x0890d938u; g_hle->callNid(ctx, "ThreadManForUser", 0x446d8de6u); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { g_mem->write32(ctx.r[3] + uint32_t(-24460), ctx.r[2]); ctx.r[31] = 0x0890d950u; g_hle->callNid(ctx, "ThreadManForUser", 0xf475845du); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890d958u; sub_0890dc60(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890d97c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24460));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890d9b4; } }
    { /* nop */ ctx.r[31] = 0x0890d9a0u; g_hle->callNid(ctx, "ThreadManForUser", 0x9944f31fu); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-24460));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x383f7bccu); return; }
L_0890d9b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24448)); return; }
}

void sub_0890d9d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24452));
    { /* nop */ return; }
}

void sub_0890d9e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = ctx.r[2] + uint32_t(-24500);
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(2);
L_0890d9f0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_0890da08; } }
    { ctx.r[2] = 0u + 0u; return; }
L_0890da08:;
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0890d9f0; } }
    { /* nop */ return; }
}

void sub_0890da18(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24460)); g_hle->callNid(ctx, "ThreadManForUser", 0xd59ead2fu); return; }
}

void sub_0890da24(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24464), ctx.r[4]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->write32(ctx.r[2] + uint32_t(-24468), ctx.r[5]); return; }
}

void sub_0890da38(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24472)); return; }
}

void sub_0890da44(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-24472));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    { g_mem->write32(ctx.r[3] + uint32_t(-24472), ctx.r[2]); return; }
}

void sub_0890da58(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890da60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(16));
L_0890da94:;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(33);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x0890daa8u; g_hle->callNid(ctx, "ThreadManForUser", 0x402fcf22u); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24428));
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0890dabcu; g_hle->callNid(ctx, "ThreadManForUser", 0x5bf4dd27u); }
    { ctx.r[5] = 0u + 0u; goto L_0890dc38; }
L_0890dac4:;
    ctx.r[3] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[20] = ctx.r[4] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(20);
    if (ctx.r[5] != 0) { ctx.r[2] = 0u; }
    ctx.r[19] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    { bool _take = (ctx.r[3] != 0u); ctx.r[30] = 0u + 0u; if (_take) { goto L_0890dc08; } }
    { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_0890dc38; }
L_0890daf8:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    { bool _take = (ctx.r[3] == 0u); ctx.r[18] = ctx.r[2] + ctx.r[30]; if (_take) { goto L_0890dba0; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_0890dba0; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[22] = 0u + 0u;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[21] = 0u + 0u; if (_take) { goto L_0890db74; } }
    { /* nop */ goto L_0890dba0; }
L_0890db30:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(16));
    ctx.r[17] = ctx.r[2] + ctx.r[21];
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = ctx.r[21] + uint32_t(28); if (_take) { goto L_0890db74; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(20));
    { /* nop */ ctx.r[31] = 0x0890db50u; sub_08b5c598(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[7] << 4; ctx.r[31] = 0x0890db74u; g_hle->dispatchCall(ctx, _tgt); }
L_0890db74:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[2] = (ctx.r[22] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = ctx.r[22] + uint32_t(1); if (_take) { goto L_0890db30; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    g_mem->write32(ctx.r[19] + uint32_t(12), 0u);
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0890dba0; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[4] + 0u; ctx.r[31] = 0x0890dba0u; g_hle->dispatchCall(ctx, _tgt); }
L_0890dba0:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0890dbfc; } }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(20));
    { /* nop */ ctx.r[31] = 0x0890dbb8u; sub_08887450(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[5] << 4; ctx.r[31] = 0x0890dbccu; sub_088861cc(ctx); }
    { /* nop */ ctx.r[31] = 0x0890dbd4u; sub_08b5c598(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(80));
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[7] << 4; ctx.r[31] = 0x0890dbf8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0890dbfc:;
    ctx.r[30] = ctx.r[30] + uint32_t(28);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
L_0890dc08:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(16)); goto L_0890daf8; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[20] + uint32_t(12), 0u);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_0890dc38; } }
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(4)); ctx.r[31] = 0x0890dc34u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = 0u + 0u;
L_0890dc38:;
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(12)); goto L_0890dac4; }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24428));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x0890dc58u; g_hle->callNid(ctx, "ThreadManForUser", 0x6b30100fu); }
    { ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(16)); goto L_0890da94; }
}

void sub_0890dc60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = ctx.r[4] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[17] + uint32_t(-24432);
    ctx.r[4] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[18] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[17] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x0890dc9cu; sub_08920a38(ctx); }
    ctx.r[4] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); goto L_0890dcec; }
L_0890dcac:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(20);
L_0890dcec:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0890dcac; } }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(7444);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0890dd14u; g_hle->callNid(ctx, "ThreadManForUser", 0x55c20a00u); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(7456);
    ctx.r[5] = 0u + uint32_t(256);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x0890dd30u; g_hle->callNid(ctx, "ThreadManForUser", 0xb7d098c6u); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[5] = 0x08910000u;
    ctx.r[4] = ctx.r[4] + uint32_t(7468);
    ctx.r[5] = ctx.r[5] + uint32_t(-9632);
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    ctx.r[7] = 0u + uint32_t(10240);
    ctx.r[8] = 0x00200000u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x0890dd58u; g_hle->callNid(ctx, "ThreadManForUser", 0x446d8de6u); }
    g_mem->write32(ctx.r[18] + uint32_t(-24432), ctx.r[2]);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(20);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0xf475845du); return; }
}

void sub_0890dd80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0890dd90u; sub_08888ecc(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24432));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->callNid(ctx, "ThreadManForUser", 0x9944f31fu); return; }
}

void sub_0890dda4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24432);
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { ctx.r[9] = 0u + 0u; goto L_0890ddf8; }
L_0890ddbc:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(20); if (_take) { goto L_0890ddf8; } }
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[3] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    { ctx.r[2] = (ctx.r[8] < ctx.r[4]) ? 1u : 0u; goto L_0890dde4; }
L_0890dde0:;
    ctx.r[2] = (ctx.r[8] < ctx.r[4]) ? 1u : 0u;
L_0890dde4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(1); if (_take) { goto L_0890dde0; } }
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[7]);
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]); goto L_0890de08; }
L_0890ddf8:;
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[10])) ? 1u : 0u;
    ctx.r[3] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[9] + uint32_t(1); if (_take) { goto L_0890ddbc; } }
L_0890de08:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-24416));
    { ctx.r[5] = 0u + uint32_t(1); g_hle->callNid(ctx, "ThreadManForUser", 0x1fb15a32u); return; }
}

void sub_0890de18(PspCpuContext& ctx) {
    { ctx.r[3] = 0u + 0u; goto L_0890de24; }
L_0890de20:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_0890de24:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_0890de20; } }
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0890de38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890de4cu; sub_08b50d5c(ctx); }
    ctx.r[5] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = ctx.r[5] << 1;
    { ctx.r[4] = ctx.r[16] + ctx.r[2]; goto L_0890de7c; }
L_0890de5c:;
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = ctx.r[3] + uint32_t(-65);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = (ctx.r[2] < uint32_t(26)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] | 0x0020u; if (_take) { goto L_0890de78; } }
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[3]));
L_0890de78:;
    ctx.r[4] = ctx.r[4] + uint32_t(-2);
L_0890de7c:;
    if (int32_t(ctx.r[5]) >= 0) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0))); goto L_0890de5c; }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890de98(PspCpuContext& ctx) {
    ctx.r[11] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[7] & 0x00ffu;
    { bool _take = (ctx.r[5] != 0u); ctx.r[8] = ctx.r[5] + 0u; if (_take) { goto L_0890deb0; } }
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); return; }
L_0890deb0:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[9] = 0u + uint32_t(-1); if (_take) { goto L_0890df64; } }
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = 0x08bd0000u; if (_take) { goto L_0890df30; } }
    ctx.r[12] = ctx.r[2] + uint32_t(19848);
    ctx.r[10] = 0u + 0u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(0)));
L_0890decc:;
    ctx.r[7] = ctx.r[8] + uint32_t(1);
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.r[4] = ctx.r[9] ^ ctx.r[2];
    ctx.r[3] = ctx.r[9] ^ ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-65);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[4] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[2] = (ctx.r[2] < uint32_t(26)) ? 1u : 0u;
    ctx.r[5] = ctx.r[3] + ctx.r[12];
    ctx.r[4] = ctx.r[4] + ctx.r[12];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[9] >> 8; if (_take) { goto L_0890df14; } }
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_0890df1c; }
L_0890df14:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[8] = ctx.r[7] + 0u;
L_0890df1c:;
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    { bool _take = (ctx.r[10] == ctx.r[6]); ctx.r[9] = ctx.r[2] ^ ctx.r[3]; if (_take) { goto L_0890df64; } }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(0))); goto L_0890decc; }
L_0890df30:;
    ctx.r[4] = ctx.r[2] + uint32_t(19848);
    ctx.r[6] = ctx.r[5] + ctx.r[6];
    ctx.r[9] = 0u + uint32_t(-1);
L_0890df3c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    ctx.r[3] = ctx.r[9] >> 8;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[9] ^ ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[9] = ctx.r[2] ^ ctx.r[3]; if (_take) { goto L_0890df3c; } }
L_0890df64:;
    ctx.r[2] = ~(0u | ctx.r[9]);
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0890df70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x0890df90u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890de98(ctx); return; }
}

void sub_0890dfb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x0890dfd4u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890de98(ctx); return; }
}

void sub_0890dff8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0890e020u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890de98(ctx); return; }
}

void sub_0890e048(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0890e070u; sub_0890de18(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0890de98(ctx); return; }
    { ctx.r[7] = ctx.r[7] & 0x00ffu; sub_0890de98(ctx); return; }
}

void sub_0890e0a0(PspCpuContext& ctx) {
    { ctx.r[7] = ctx.r[7] & 0x00ffu; sub_0890de98(ctx); return; }
}

void sub_0890e0a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0890e0b8u; sub_08b55724(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890e0c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24404)); return; }
}

void sub_0890e0d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0890e0e8u; sub_08920a10(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0890e0f4u; sub_08887700(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-24404), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890e10c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(-24404));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890e138; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890e138u; g_hle->dispatchCall(ctx, _tgt); }
L_0890e138:;
    g_mem->write32(ctx.r[16] + uint32_t(-24404), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890e14c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890e16cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0890e190; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890e18cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
L_0890e190:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890e1a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0890e1e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0890e25c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890e200u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0890e20cu; sub_0892094c(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_0890e248; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(24)); ctx.r[31] = 0x0890e22cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[16]; ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x0890e240u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[20] != 0u) { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_0890e248; }
L_0890e248:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0890e25cu; g_hle->dispatchCall(ctx, _tgt); }
L_0890e25c:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { ctx.r[4] = ctx.r[5] + 0u; sub_08920f94(ctx); return; }
}

void sub_0890e288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[8] != 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_0890e2c4; } }
    { /* nop */ ctx.r[31] = 0x0890e2bcu; sub_0890e14c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0890e320; } }
L_0890e2c4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0890e2d8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0890e31c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x0890e300u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0890e314u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0890e320; }
L_0890e31c:;
    ctx.r[2] = 0u + 0u;
L_0890e320:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890e33c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-10320);
    ctx.r[2] = ctx.r[29] + uint32_t(10300);
    g_mem->write32(ctx.r[29] + uint32_t(10260), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(10268), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10264), ctx.r[18]);
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(10272), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(10300), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(10304), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(10308), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(10312), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(10316), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(10256), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0890e38cu; sub_08b50a78(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x0890e398u; sub_0890de18(ctx); }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0890e3b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(10272));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(10268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(10264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(10260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(10256));
    { ctx.r[29] = ctx.r[29] + uint32_t(10320); return; }
}

void sub_0890e3cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0890e3ecu; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0890e404; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0890e404:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890e414(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0890e41c(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); return; }
}

void sub_0890e424(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11848));
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(4)); if (_take) { goto L_0890e458; } }
    ctx.f[20] = ctx.f[0];
L_0890e458:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x0890e464u; sub_08912c48(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = 0x01400000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = ctx.r[4] & ctx.r[3];
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = 0x00800000u; if (_take) { goto L_0890e4c4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11852));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11856));
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[8] = ctx.f[2];
    ctx.f[9] = ctx.f[2];
    ctx.f[7] = ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[0] + ctx.f[2];
    { ctx.f[4] = ctx.f[6]; goto L_0890e63c; }
L_0890e4c4:;
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x00400000u; if (_take) { goto L_0890e514; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11868));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(100));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11860));
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11864));
    ctx.f[4] = ctx.f[7];
    ctx.f[3] = ctx.f[7];
    ctx.f[8] = ctx.f[1] * ctx.f[0];
    ctx.f[9] = ctx.f[2] * ctx.f[0];
    { ctx.f[6] = ctx.f[7]; goto L_0890e644; }
L_0890e514:;
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x01000000u; if (_take) { goto L_0890e548; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11872));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(112));
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11864));
    ctx.f[9] = ctx.f[8];
    { ctx.f[7] = ctx.f[1] * ctx.f[0]; goto L_0890e55c; }
L_0890e548:;
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    { bool _take = (ctx.r[2] != 0u); ctx.f[8] = u32_to_f32(0u); if (_take) { goto L_0890e56c; } }
    ctx.f[9] = ctx.f[8];
    ctx.f[7] = ctx.f[8];
L_0890e55c:;
    ctx.f[4] = ctx.f[8];
    ctx.f[3] = ctx.f[8];
    { ctx.f[6] = ctx.f[8]; goto L_0890e63c; }
L_0890e56c:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x0890e59cu; sub_0891b584(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0890e5a4u; sub_0891b584(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11852));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(100));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11856));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11876));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(112));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[6] = ctx.f[2] * ctx.f[6];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[8] = ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[9] = ctx.f[8];
    ctx.f[6] = ctx.f[1] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[7] = ctx.f[8];
L_0890e63c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11864));
L_0890e644:;
    ctx.f[1] = ctx.f[9] + ctx.f[9];
    ctx.f[7] = ctx.f[7] + ctx.f[7];
    ctx.f[9] = ctx.f[4] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[8] = ctx.f[8] + ctx.f[8];
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[20];
    ctx.f[9] = ctx.f[9] * ctx.f[20];
    ctx.f[8] = ctx.f[8] * ctx.f[20];
    ctx.f[7] = ctx.f[7] * ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[9];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[5] = ctx.f[5] + ctx.f[8];
    ctx.fcr31 = (ctx.f[10] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[11] = ctx.f[10];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[10]); if (_take) { goto L_0890e6e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11880));
    { ctx.f[11] = ctx.f[10] + ctx.f[0]; goto L_0890e6f4; }
L_0890e6e0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11880));
    ctx.fcr31 = (ctx.f[0] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[11] = ctx.f[10] - ctx.f[0]; goto L_0890e6f4; }
L_0890e6f4:;
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[11]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0890e710(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890e73cu; sub_08912c48(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x0890e774u; sub_0891b584(ctx); }
    { ctx.r[4] = ctx.r[29] + uint32_t(12); ctx.r[31] = 0x0890e77cu; sub_0891b584(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(11884));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = ctx.f[1] * ctx.f[10];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(108));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[6] = ctx.f[1] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(132));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(120));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11888));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[9] = ctx.f[9] * ctx.f[0];
    ctx.f[8] = ctx.f[8] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[9] = ctx.f[9] * ctx.f[20];
    ctx.f[4] = ctx.f[4] * ctx.f[20];
    ctx.f[8] = ctx.f[8] * ctx.f[20];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[9];
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[10]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[7]);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0890e86c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_0890e884; } }
    { /* nop */ sub_0890e424(ctx); return; }
L_0890e884:;
    { /* nop */ sub_0890e710(ctx); return; }
}

void sub_0890e88c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24028), ctx.f[12]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11892));
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24044), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11896));
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24048), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(-24036), ctx.f[12]); return; }
}

void sub_0890e8c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24032), ctx.f[12]);
    ctx.r[2] = 0x08c90000u;
    { g_mem->writef32(ctx.r[2] + uint32_t(-24040), ctx.f[12]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8)); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4))); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(7))); return; }
}

void sub_0890e8f8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = 0x00030000u;
    ctx.r[3] = 0xfffe0000u;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & ctx.r[4];
    ctx.r[4] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = (ctx.r[4] < uint32_t(1)) ? 1u : 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    { ctx.r[2] = ctx.r[2] | ctx.r[4]; return; }
}

void sub_0890e924(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0890e92c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_0890e944; } }
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4)); goto L_0890e94c; }
L_0890e944:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
L_0890e94c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(0)));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0890e96c; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(2)));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[2] << (ctx.r[3] & 31u);
L_0890e96c:;
    { ctx.r[7] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(2))); ctx.r[31] = 0x0890e974u; sub_0890e924(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890e984(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0890e98c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(6)));
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[5] = ctx.lo; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); return; }
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0890e9b8(PspCpuContext& ctx) {
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890e9c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0890ea08; } }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890e9f8u; sub_0890aacc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x0890ea00u; sub_0890ceb0(ctx); }
    { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12)); goto L_0890ea14; }
L_0890ea08:;
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890ea10u; sub_0890ab0c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
L_0890ea14:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0890ea54; } }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0890ea30u; sub_0890aacc(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(11904));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11900));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x0890ea4cu; sub_0890ba3c(ctx); }
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4))); goto L_0890ea60; }
L_0890ea54:;
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0890ea5cu; sub_0890ab0c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
L_0890ea60:;
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0890ea7c; } }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890ea74u; sub_0890ab0c(ctx); }
    { /* nop */ goto L_0890ea84; }
L_0890ea7c:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890ea84u; sub_0890aacc(ctx); }
L_0890ea84:;
    { ctx.r[16] = 0u + uint32_t(1); ctx.r[31] = 0x0890ea8cu; sub_0890bc04(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11908));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[16] = 0u + 0u; goto L_0890eaa8; }
L_0890eaa8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0890eac4; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(11904)); goto L_0890eacc; }
L_0890eac4:;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(11912));
    ctx.r[2] = 0x08c00000u;
L_0890eacc:;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(11904));
    ctx.fcr31 = (ctx.f[20] == ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0890eb5c; } }
    if (ctx.r[16] != 0u) { ctx.f[20] = ctx.f[1]; goto L_0890eb64; }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[13] - ctx.f[20];
    ctx.r[5] = 0u + uint32_t(10);
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0890eafcu; sub_0890aef8(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890eb04u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890eb0cu; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890eb14u; sub_0890aacc(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0890eb1cu; sub_0890b9b0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4))); goto L_0890eb30; }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0890eb2cu; sub_0890aacc(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
L_0890eb30:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0890eb4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0890ec60; } }
L_0890eb4c:;
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890eb54u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(3); goto L_0890ec44; }
L_0890eb5c:;
    if (ctx.r[16] != 0u) { ctx.f[20] = ctx.f[1]; goto L_0890eb64; }
L_0890eb64:;
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890eb6cu; sub_0890b9b0(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0890eb78u; sub_0890aacc(ctx); }
    { /* nop */ ctx.r[31] = 0x0890eb80u; sub_0890bc20(ctx); }
    { ctx.r[4] = ctx.r[2] & 0x00ffu; ctx.r[31] = 0x0890eb88u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890eb90u; sub_0890ab0c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    ctx.r[4] = ctx.r[2] & 0x01c0u;
    ctx.r[2] = 0u + uint32_t(128);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(192); if (_take) { goto L_0890ec18; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(11); if (_take) { goto L_0890ebf8; } }
    ctx.r[4] = 0u + uint32_t(2);
    { bool _take = (ctx.r[16] == 0u); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_0890ebfc; } }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890ebc0u; sub_0890aacc(ctx); }
    { bool _take = (ctx.r[18] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0890ec60; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(11904));
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[13] - ctx.f[20];
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = 0u + uint32_t(10);
    ctx.r[5] = 0u + uint32_t(10);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890aef8(ctx); return; }
L_0890ebf8:;
    ctx.r[5] = 0u + uint32_t(1);
L_0890ebfc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890ae24(ctx); return; }
L_0890ec18:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(11904));
    ctx.r[4] = 0u + uint32_t(10);
    { ctx.r[5] = 0u + uint32_t(10); ctx.r[31] = 0x0890ec30u; sub_0890aef8(ctx); }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0890ec38u; sub_0890b9b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_0890ec60; } }
    ctx.r[4] = 0u + uint32_t(4);
L_0890ec44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0890ab0c(ctx); return; }
L_0890ec60:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
    { /* nop */ return; }
}

void sub_0890ec88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0890ecc0u; sub_0890b9b0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    { ctx.r[21] = ctx.r[2] + 0u; ctx.r[31] = 0x0890ecd4u; sub_0890d000(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x0890ece4u; sub_0890d018(ctx); }
    { /* nop */ ctx.r[31] = 0x0890ececu; sub_0890d0a0(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[12] = ctx.f[1] + ctx.f[12];
    { ctx.f[13] = ctx.f[0] + ctx.f[13]; ctx.r[31] = 0x0890ed08u; sub_08b30e00(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x0890ed14u; sub_08b2f7c8(ctx); }
    ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(12));
    { ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_0890ed7c; }
L_0890ed20:;
    { /* nop */ ctx.r[31] = 0x0890ed28u; sub_0890e9c8(ctx); }
    { /* nop */ ctx.r[31] = 0x0890ed30u; sub_0890ab48(ctx); }
    { /* nop */ ctx.r[31] = 0x0890ed38u; sub_0890c0c8(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(8)));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0890ed50u; sub_08b30158(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(21)));
    ctx.lo = ctx.r[18];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[18] = ctx.lo;
    ctx.r[17] = ctx.r[2] + uint32_t(24);
L_0890ed7c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(7)));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_0890ed20; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(11916));
    ctx.f[12] = ctx.f[20];
    { ctx.f[13] = ctx.f[20]; ctx.r[31] = 0x0890eda4u; sub_08b2f7c8(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0890edb0u; sub_08b30e00(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[13] = ctx.f[12];
    { ctx.f[14] = ctx.f[12]; ctx.r[31] = 0x0890edc0u; sub_0890d000(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[20];
    { ctx.f[14] = ctx.f[20]; ctx.r[31] = 0x0890edd0u; sub_0890d018(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890edd8u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890ede0u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890ede8u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0890edf0u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890edf8u; sub_0890aacc(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x0890ee04u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890ee0cu; sub_0890b734(ctx); }
    { bool _take = (ctx.r[21] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_0890ee3c; } }
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890aacc(ctx); return; }
L_0890ee3c:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_0890ab0c(ctx); return; }
}

void sub_0890ee64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); goto L_0890eea8; }
L_0890ee90:;
    { /* nop */ ctx.r[31] = 0x0890ee98u; sub_0890d464(ctx); }
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0890eea0u; sub_0890ec88(ctx); }
    { /* nop */ ctx.r[31] = 0x0890eea8u; sub_0890d088(ctx); }
L_0890eea8:;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(64); if (_take) { goto L_0890ee90; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ return; }
}

void sub_0890eee0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[30] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]); ctx.r[31] = 0x0890ef30u; sub_0890b9b0(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[2]);
    { ctx.r[22] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0890ef3cu; sub_0890bc04(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11920));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0890ef60; } }
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0890ef60u; sub_0890bbf8(ctx); }
L_0890ef60:;
    { /* nop */ ctx.r[31] = 0x0890ef68u; sub_0890d0a0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[3] = 0x00700000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_0890ef98; } }
    ctx.f[12] = g_mem->readf32(ctx.r[22] + uint32_t(20));
    { ctx.f[13] = g_mem->readf32(ctx.r[22] + uint32_t(24)); ctx.r[31] = 0x0890ef88u; sub_08b30e00(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[22] + uint32_t(28));
    { ctx.f[13] = g_mem->readf32(ctx.r[22] + uint32_t(32)); ctx.r[31] = 0x0890ef94u; sub_08b2f7c8(ctx); }
    ctx.r[3] = 0x08bd0000u;
L_0890ef98:;
    ctx.r[2] = ctx.r[3] + uint32_t(20872);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20872));
    ctx.r[4] = 0u + uint32_t(2885);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write16(ctx.r[29] + uint32_t(8), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(24), 0u); ctx.r[31] = 0x0890efc0u; sub_0890b8a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ 0x0901u;
    ctx.r[18] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x0890efd8u; sub_08b30994(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[22] + uint32_t(64)))));
    { ctx.r[21] = ctx.r[17] + ctx.r[2]; goto L_0890f190; }
L_0890efe8:;
    { bool _take = (int32_t(ctx.r[2]) >= 0); /* nop */ if (_take) { goto L_0890f034; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(21)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(8)));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[5] << 1;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[30] = ctx.r[30] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[21] = ctx.r[21] + ctx.r[6];
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[2]); goto L_0890f180; }
L_0890f034:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0890f03cu; sub_0890e9c8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.r[2] = (ctx.r[2] >> 1) & 0x1u;
    ctx.r[3] = ctx.r[3] & 0x0001u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]); ctx.r[31] = 0x0890f05cu; sub_0890ab48(ctx); }
    { /* nop */ ctx.r[31] = 0x0890f064u; sub_0890c0c8(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16)); goto L_0890f15c; }
L_0890f06c:;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(6))); goto L_0890f0bc; }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0890f0a0; } }
    if (ctx.r[18] == ctx.r[16]) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(6))); goto L_0890f0bc; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890f098u; sub_08b30994(ctx); }
    { ctx.r[18] = ctx.r[16] + 0u; goto L_0890f0b8; }
L_0890f0a0:;
    if (ctx.r[18] != ctx.r[16]) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(6))); goto L_0890f0bc; }
    ctx.r[2] = ctx.r[18] ^ 0x0001u;
    ctx.r[18] = (0u < ctx.r[2]) ? 1u : 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0890f0b8u; sub_08b30994(ctx); }
L_0890f0b8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(6)));
L_0890f0bc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = ctx.r[21] + uint32_t(6); if (_take) { goto L_0890f128; } }
    ctx.r[16] = ctx.r[21] + 0u;
    ctx.r[20] = 0u + 0u;
    ctx.r[19] = ctx.r[29] + uint32_t(4);
L_0890f0d0:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0890f100; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[5] = ctx.r[3] << 6;
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_0890f100; } }
    { g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[3])); ctx.r[31] = 0x0890f100u; sub_08b3128c(ctx); }
L_0890f100:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[20] != ctx.r[2]); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0890f0d0; } }
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(60));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[23] + uint32_t(0)));
    ctx.r[4] = 0u + uint32_t(4);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = ctx.r[30] + 0u; ctx.r[31] = 0x0890f128u; sub_08b30158(ctx); }
L_0890f128:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[23] + uint32_t(0)));
    ctx.r[21] = ctx.r[21] + uint32_t(8);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]);
    ctx.r[4] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[30] = ctx.r[30] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
L_0890f15c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_0890f06c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(21)));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[17] + ctx.r[3];
L_0890f180:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = ctx.r[3] + uint32_t(24);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
L_0890f190:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[22] + uint32_t(7)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(4))))); goto L_0890efe8; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0890f1bc; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890f1b8u; sub_08b30994(ctx); }
    ctx.r[2] = 0x08c00000u;
L_0890f1bc:;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(11920));
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0890f1c8u; sub_08b2f7c8(ctx); }
    ctx.f[12] = u32_to_f32(0u);
    { ctx.f[13] = ctx.f[12]; ctx.r[31] = 0x0890f1d4u; sub_08b30e00(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890f1dcu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890f1e4u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + 0u; ctx.r[31] = 0x0890f1ecu; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(10); ctx.r[31] = 0x0890f1f4u; sub_0890ab0c(ctx); }
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890f1fcu; sub_0890aacc(ctx); }
    ctx.r[4] = 0u + uint32_t(2);
    { ctx.r[5] = 0u + uint32_t(3); ctx.r[31] = 0x0890f208u; sub_0890ae24(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890f210u; sub_0890b734(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0890f22c; } }
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0890f224u; sub_0890aacc(ctx); }
    { ctx.r[2] = 0x08c00000u; goto L_0890f238; }
L_0890f22c:;
    { ctx.r[4] = 0u + uint32_t(4); ctx.r[31] = 0x0890f234u; sub_0890ab0c(ctx); }
    ctx.r[2] = 0x08c00000u;
L_0890f238:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11920));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); if (_take) { goto L_0890f258; } }
    { ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x0890f254u; sub_0890bbf8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
L_0890f258:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0890f28c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[23] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[6]);
    ctx.r[4] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x0890f2d8u; sub_0890b63c(ctx); }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890f2e0u; sub_0890b734(ctx); }
    { ctx.r[4] = 0u + uint32_t(12); ctx.r[31] = 0x0890f2e8u; sub_0890ab0c(ctx); }
    { /* nop */ ctx.r[31] = 0x0890f2f0u; sub_0890d0a0(ctx); }
    { /* nop */ ctx.r[31] = 0x0890f2f8u; sub_0890ab48(ctx); }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[3] + uint32_t(20880);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20880));
    ctx.r[4] = 0u + uint32_t(2885);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write16(ctx.r[29] + uint32_t(8), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0890f324u; sub_0890b8a8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[2] ^ 0x0901u;
    ctx.r[18] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]); ctx.r[31] = 0x0890f33cu; sub_08b30994(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[23] + uint32_t(64)))));
    { ctx.r[20] = ctx.r[17] + ctx.r[2]; goto L_0890f4c0; }
L_0890f34c:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[3] & 0xFFFFu)));
    if (int32_t(ctx.r[2]) >= 0) { ctx.r[3] = (ctx.r[3] >> 1) & 0x1u; goto L_0890f39c; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(21)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(8)));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[5] << 1;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[22] = ctx.r[22] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[3] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[20] = ctx.r[20] + ctx.r[6];
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]); goto L_0890f4b0; }
L_0890f39c:;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[3]);
    ctx.r[30] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]); goto L_0890f48c; }
L_0890f3b4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[20] + 0u; if (_take) { goto L_0890f404; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_0890f3e8; } }
    if (ctx.r[18] == ctx.r[16]) { ctx.r[16] = ctx.r[20] + 0u; goto L_0890f404; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0890f3e0u; sub_08b30994(ctx); }
    { ctx.r[18] = ctx.r[16] + 0u; goto L_0890f400; }
L_0890f3e8:;
    if (ctx.r[18] != ctx.r[16]) { ctx.r[16] = ctx.r[20] + 0u; goto L_0890f404; }
    ctx.r[2] = ctx.r[18] ^ 0x0001u;
    ctx.r[18] = (0u < ctx.r[2]) ? 1u : 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0890f400u; sub_08b30994(ctx); }
L_0890f400:;
    ctx.r[16] = ctx.r[20] + 0u;
L_0890f404:;
    ctx.r[21] = 0u + 0u;
    ctx.r[19] = ctx.r[29] + uint32_t(4);
L_0890f40c:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(0)))));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[19] + uint32_t(0)))));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[16] = ctx.r[16] + uint32_t(1); if (_take) { goto L_0890f43c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = ctx.r[3] << 6;
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[21] + 0u; if (_take) { goto L_0890f43c; } }
    { g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[3])); ctx.r[31] = 0x0890f43cu; sub_08b3128c(ctx); }
L_0890f43c:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[21] != ctx.r[2]); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0890f40c; } }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(6)));
    ctx.r[5] = g_mem->read32(ctx.r[23] + uint32_t(60));
    ctx.r[8] = ctx.r[22] + 0u;
    ctx.r[4] = 0u + uint32_t(4);
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x0890f464u; sub_08b30158(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(6)));
    ctx.r[30] = ctx.r[30] + uint32_t(1);
    ctx.r[20] = ctx.r[20] + uint32_t(8);
    ctx.r[4] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[22] = ctx.r[22] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
L_0890f48c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = (ctx.r[30] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_0890f3b4; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(21)));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[17] + ctx.r[3];
L_0890f4b0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[17] = ctx.r[3] + uint32_t(24);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
L_0890f4c0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[23] + uint32_t(7)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4))); goto L_0890f34c; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[18] == ctx.r[2]); /* nop */ if (_take) { goto L_0890f4e8; } }
    { ctx.r[4] = 0u + uint32_t(1); ctx.r[31] = 0x0890f4e8u; sub_08b30994(ctx); }
L_0890f4e8:;
    { ctx.r[4] = 0u + uint32_t(2); ctx.r[31] = 0x0890f4f0u; sub_0890aacc(ctx); }
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(1); ctx.r[31] = 0x0890f504u; sub_0890b63c(ctx); }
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
    { /* nop */ return; }
}

void sub_0890f53c(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[6]));
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); return; }
}

void sub_0890f54c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[17] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[8] + 0u; ctx.r[31] = 0x0890f584u; sub_0890e924(ctx); }
    { ctx.r[4] = ctx.r[2] + uint32_t(16); ctx.r[31] = 0x0890f58cu; sub_08920a38(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890f5ac; } }
    { /* nop */ ctx.r[31] = 0x0890f5acu; sub_0890f53c(ctx); }
L_0890f5ac:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[8] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; goto L_0890f600; }
L_0890f5d8:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_0890f5dc:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[8] = ctx.r[8] + uint32_t(1); goto L_0890f5d8; }
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[2] + uint32_t(24);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
L_0890f600:;
    ctx.r[2] = (ctx.r[7] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_0890f614; } }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(21))); goto L_0890f5dc; }
L_0890f614:;
    { ctx.r[2] = ctx.r[8] + 0u; return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[8] << 2;
    ctx.r[2] = ctx.r[8] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = (ctx.r[2] & ~0x1fu) | ((0u & 0x1fu) << 0);
    ctx.r[3] = ctx.r[8] << 3;
    ctx.r[5] = ctx.r[6] + uint32_t(124);
    ctx.r[9] = ctx.r[2] + uint32_t(32);
    ctx.r[3] = (ctx.r[3] & ~0x1fu) | ((0u & 0x1fu) << 0);
    ctx.r[4] = ctx.r[4] & 0x000fu;
    ctx.r[2] = 0u + uint32_t(9);
    ctx.r[3] = ctx.r[3] + uint32_t(32);
    ctx.r[7] = ctx.r[5] + ctx.r[9];
    g_mem->write32(ctx.r[6] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(32), 0u);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[5]); if (_take) { goto L_0890f6a4; } }
    ctx.r[2] = 0u + uint32_t(11);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[5] = ctx.r[7] + ctx.r[9]; if (_take) { goto L_0890f694; } }
    ctx.r[2] = 0u + uint32_t(3);
    if (ctx.r[4] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20)); goto L_0890f6b0; }
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[7]);
    { ctx.r[7] = ctx.r[5] + 0u; goto L_0890f6ac; }
L_0890f694:;
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[7]);
    ctx.r[7] = ctx.r[5] + ctx.r[3];
    { g_mem->write32(ctx.r[6] + uint32_t(16), ctx.r[5]); goto L_0890f6ac; }
L_0890f6a4:;
    g_mem->write32(ctx.r[6] + uint32_t(16), ctx.r[7]);
    ctx.r[7] = ctx.r[7] + ctx.r[3];
L_0890f6ac:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(20));
L_0890f6b0:;
    g_mem->write32(ctx.r[6] + uint32_t(24), ctx.r[7]);
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    { g_mem->write32(ctx.r[6] + uint32_t(32), ctx.r[2]); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]); return; }
}

void sub_0890f6d4(PspCpuContext& ctx) {
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[11] = 0u + 0u;
    { ctx.r[12] = 0u + 0u; goto L_0890f730; }
L_0890f6e4:;
    ctx.r[8] = ctx.r[6] + ctx.r[2];
    ctx.r[7] = ctx.r[9] + uint32_t(24);
    { ctx.r[10] = 0u + 0u; goto L_0890f700; }
L_0890f6f4:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(-8));
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    g_mem->write32(ctx.r[8] + uint32_t(-4), ctx.r[2]);
L_0890f700:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(21)));
    ctx.r[7] = ctx.r[7] + uint32_t(12);
    ctx.r[2] = (int32_t(ctx.r[10]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(4); if (_take) { goto L_0890f6f4; } }
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[9] + ctx.r[2];
    ctx.r[11] = ctx.r[11] + ctx.r[10];
    ctx.r[9] = ctx.r[2] + uint32_t(24);
    ctx.r[12] = ctx.r[12] + uint32_t(1);
L_0890f730:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[2] = (ctx.r[12] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0890f74c; } }
    ctx.r[2] = (ctx.r[11] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[11] << 2; goto L_0890f6e4; }
L_0890f74c:;
    { ctx.r[2] = ctx.r[11] + 0u; return; }
}

void sub_0890f754(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_0890f78c; } }
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7))); goto L_0890f7b8; }
L_0890f770:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(21)));
    g_mem->write32(ctx.r[7] + uint32_t(28), ctx.r[5]);
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[7] = ctx.r[2] + uint32_t(24);
L_0890f78c:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(1); if (_take) { goto L_0890f770; } }
    { /* nop */ return; }
L_0890f7a4:;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[13];
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]); return; }
L_0890f7b8:;
    ctx.r[8] = ctx.r[3] + 0u;
    ctx.r[10] = 0u + 0u;
    { ctx.r[12] = 0u + 0u; goto L_0890f80c; }
L_0890f7c8:;
    ctx.r[13] = ctx.r[8] + uint32_t(24);
    ctx.r[3] = 0u + 0u;
    { ctx.r[9] = ctx.r[6] - ctx.r[10]; goto L_0890f7e4; }
L_0890f7d8:;
    { bool _take = (ctx.r[3] == ctx.r[9]); ctx.r[2] = ctx.r[3] << 4; if (_take) { goto L_0890f7a4; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_0890f7e4:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = ctx.r[3] + ctx.r[10]; if (_take) { goto L_0890f7d8; } }
    ctx.r[2] = ctx.r[7] << 4;
    ctx.r[3] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[8] + ctx.r[2];
    ctx.r[8] = ctx.r[2] + uint32_t(24);
    ctx.r[12] = ctx.r[12] + uint32_t(1);
    ctx.r[10] = ctx.r[11] + 0u;
L_0890f80c:;
    ctx.r[2] = (ctx.r[12] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[7] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(21))); goto L_0890f7c8; }
    { /* nop */ return; }
}

void sub_0890f820(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1040);
    g_mem->write32(ctx.r[29] + uint32_t(1028), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(7560);
    g_mem->write32(ctx.r[29] + uint32_t(1036), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1032), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1024), ctx.r[16]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0890f850u; sub_08b4aaa8(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10068);
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0890f86cu; sub_08b4a87c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(7564); ctx.r[31] = 0x0890f87cu; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x0890f888u; sub_08b4a87c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(7568); ctx.r[31] = 0x0890f898u; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x0890f8a4u; sub_0891eb80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1036));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1032));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1028));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1024));
    { ctx.r[29] = ctx.r[29] + uint32_t(1040); return; }
}

void sub_0890f8bc(PspCpuContext& ctx) {
    if (ctx.r[5] == 0u) { ctx.r[2] = 0x08c90000u; goto L_0890f8cc; }
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24)); goto L_0890f8e4; }
L_0890f8cc:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-22536));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0890f8fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
L_0890f8e4:;
    ctx.r[3] = 0x08100000u;
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0890f8fc; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_0890f8fc:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0890f904(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11924));
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    { g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]); return; }
}

void sub_0890f918(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[12]); return; }
}

void sub_0890f920(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0890f93c; } }
    ctx.r[2] = 0u + 0u;
L_0890f93c:;
    { /* nop */ return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11928));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_0890f974; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = 0u + uint32_t(1); goto L_0890f974; }
L_0890f974:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0890f97c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.fcr31 = (ctx.f[1] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_0890fa14; } }
    ctx.f[1] = ctx.f[12] / ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[20]; goto L_0890f9c4; }
L_0890f9c4:;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x0890f9dcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0890fa14; } }
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(32); g_hle->dispatchCall(ctx, _tgt); return; }
L_0890fa14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11932));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]); return; }
}

void sub_0890fa58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = 0x00010000u;
    ctx.r[5] = ctx.r[16] | 0x1920u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(192));
    if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[4]; }
    if (g_hle) { g_hle->applyPhotoModeCamera(ctx.r[18]); }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(64));
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24052), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    g_mem->writef32(ctx.r[2] + uint32_t(-24056), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(56));
    g_mem->writef32(ctx.r[2] + uint32_t(-24060), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    g_mem->writef32(ctx.r[2] + uint32_t(-24064), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    g_mem->writef32(ctx.r[2] + uint32_t(-24068), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    g_mem->writef32(ctx.r[2] + uint32_t(-24072), ctx.f[0]);
    ctx.r[2] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(84));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { g_mem->writef32(ctx.r[2] + uint32_t(-24076), ctx.f[0]); ctx.r[31] = 0x0890fafcu; sub_08912c50(ctx); }
    { bool _take = (ctx.r[18] == ctx.r[19]); ctx.r[4] = ctx.r[16] | 0x18e0u; if (_take) { goto L_0890fb14; } }
    { ctx.r[5] = ctx.r[18] + uint32_t(128); ctx.r[31] = 0x0890fb0cu; sub_08919c84(ctx); }
    { ctx.r[16] = 0x00010000u; goto L_0890fb24; }
L_0890fb14:;
    ctx.r[5] = ctx.r[16] | 0x18e0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0890fb20u; sub_08912c48(ctx); }
    ctx.r[16] = 0x00010000u;
L_0890fb24:;
    ctx.r[5] = ctx.r[16] | 0x18e0u;
    { ctx.r[4] = ctx.r[16] | 0x1960u; ctx.r[31] = 0x0890fb30u; sub_0891a018(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[16] | 0x1800u;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[18] + uint32_t(4);
    ctx.r[3] = ctx.r[16] | 0x1810u;
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[20] = ctx.r[17] + uint32_t(-24092);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(84));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(11936));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(11940));
    ctx.f[23] = g_mem->readf32(ctx.r[19] + uint32_t(216));
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[12] * ctx.f[20]; ctx.r[31] = 0x0890fba4u; sub_08b2a440(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[22] = ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[12] * ctx.f[20]; ctx.r[31] = 0x0890fbb8u; sub_08b2a440(ctx); }
    ctx.f[14] = ctx.f[23] * ctx.f[0];
    ctx.f[13] = ctx.f[23] * ctx.f[22];
    ctx.f[12] = ctx.f[23];
    ctx.r[4] = ctx.r[16] | 0x1820u;
    { ctx.r[5] = ctx.r[16] | 0x18e0u; ctx.r[31] = 0x0890fbd0u; sub_08914e9c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(84));
    ctx.f[23] = g_mem->readf32(ctx.r[19] + uint32_t(216));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[12] * ctx.f[20]; ctx.r[31] = 0x0890fbecu; sub_08b2a440(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[22] = ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[12] * ctx.f[20]; ctx.r[31] = 0x0890fc00u; sub_08b2a440(ctx); }
    ctx.f[14] = ctx.f[23] * ctx.f[0];
    ctx.f[12] = ctx.f[23];
    ctx.f[13] = ctx.f[23] * ctx.f[22];
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-24372);
    { ctx.r[5] = ctx.r[16] | 0x18e0u; ctx.r[31] = 0x0890fc1cu; sub_08914e9c(ctx); }
    ctx.r[2] = ctx.r[16] | 0x1820u;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(128));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(132));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(136));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(52));
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(72));
    ctx.f[0] = ctx.f[0] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(76));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(104));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[7] = ctx.f[7] + ctx.f[1];
    ctx.f[8] = ctx.f[8] + ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[11];
    ctx.f[4] = ctx.f[4] - ctx.f[10];
    ctx.f[3] = ctx.f[3] - ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[6]);
    ctx.f[5] = ctx.f[5] * ctx.f[20];
    ctx.f[4] = ctx.f[4] * ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[7]);
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.r[5] = ctx.r[16] | 0x1830u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[8]);
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(108));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(104));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.r[7] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x0890fcd0u; sub_0891b3f8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[20] + uint32_t(12), ctx.f[0]); goto L_0890fcf4; }
    { /* nop */ ctx.r[31] = 0x0890fcf0u; sub_08b408d4(ctx); }
    g_mem->writef32(ctx.r[20] + uint32_t(12), ctx.f[0]);
L_0890fcf4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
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

void sub_0890fd24(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(192), ctx.r[5]); sub_0890fa58(ctx); return; }
}

void sub_0890fd2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11944));
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11948));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[3] = 0u + uint32_t(1792);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(11956));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11952));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[13] = ctx.f[12];
    ctx.f[14] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(264), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11960));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(240), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(252), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11964));
    g_mem->writef32(ctx.r[4] + uint32_t(260), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(256), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(196), ctx.r[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(232), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(236), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(244), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(268), ctx.f[20]);
    g_mem->writef32(ctx.r[4] + uint32_t(248), ctx.f[2]);
    g_mem->write32(ctx.r[4] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(224), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(228), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(276), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(280), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(284), 0u); ctx.r[31] = 0x0890fdccu; sub_08912aec(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11968));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    ctx.r[5] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11972));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11976));
    { g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]); ctx.r[31] = 0x0890fdfcu; sub_0890fd24(ctx); }
    ctx.r[2] = 0u + uint32_t(640);
    g_mem->write32(ctx.r[16] + uint32_t(208), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(480);
    g_mem->writef32(ctx.r[16] + uint32_t(216), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(212), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(204), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0890fe2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(7);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(288); ctx.r[31] = 0x0890fe4cu; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0890fe6c; } }
    { /* nop */ ctx.r[31] = 0x0890fe60u; sub_0890fd2c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0890fe6cu; sub_0890fd24(ctx); }
L_0890fe6c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890fe84(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0890fe8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0890fe9cu; sub_0890fa58(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11980));
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24388), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11984));
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[2] + uint32_t(-24392), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0890fec8(PspCpuContext& ctx) {
    { /* nop */ sub_0890fd2c(ctx); return; }
}

void sub_0890fed0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0890fee4u; sub_0890fec8(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_0890fef8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { g_mem->write32(ctx.r[16] + uint32_t(-23984), ctx.r[4]); ctx.r[31] = 0x0890ff10u; sub_08920a38(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(-23984));
    ctx.r[3] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[3] + uint32_t(-23980), ctx.r[2]); sub_08910578(ctx); return; }
}

void sub_0890ff30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-23980));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x0890ff4cu; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(-23980), 0u);
    ctx.r[2] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    { g_mem->write32(ctx.r[2] + uint32_t(-23984), 0u); return; }
}

void sub_0890ff68(PspCpuContext& ctx) {
    { /* nop */ sub_0890ffe8(ctx); return; }
}

void sub_0890ff70(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(16), 0u); return; }
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]); goto L_0890ffac; }
L_0890ffac:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_0890ffb8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] << (ctx.r[5] & 31u);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[3] + uint32_t(-1);
    ctx.r[4] = ctx.r[2] & ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[2] + ctx.r[3]; if (_take) { goto L_0890ffe0; } }
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[2]);
L_0890ffe0:;
    { /* nop */ return; }
}

void sub_0890ffe8(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08c90000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(-23972); sub_0890ffb8(ctx); return; }
}

void sub_08910000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08910028u; sub_0890ffb8(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[6] + ctx.r[18];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08910068; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[6]); goto L_0891005c; }
L_0891005c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08910068u; sub_0890ffb8(ctx); }
L_08910068:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + ctx.r[18];
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891008c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(-23972);
    { ctx.r[5] = ctx.r[2] + 0u; sub_08910000(ctx); return; }
}

void sub_089100a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(3);
    ctx.r[16] = (ctx.r[16] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] << 1;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.r[4] = ctx.r[4] << 1;
    ctx.r[2] = ctx.r[16] - ctx.r[30];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.r[3] = ctx.r[30] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] << 1;
    ctx.r[2] = ctx.r[2] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[8]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[9]); ctx.r[31] = 0x08910124u; sub_0891008c(ctx); }
    ctx.r[3] = ctx.r[30] << 4;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[5] << 4;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[21] = ctx.r[3] - ctx.r[5];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[20] = ctx.r[4] - ctx.r[3];
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[17];
    ctx.r[22] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[22]);
    ctx.r[4] = ctx.r[2] + ctx.r[21];
    ctx.r[23] = ctx.r[22] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[17] = ctx.r[23] + ctx.r[17];
    ctx.r[16] = (int32_t(ctx.r[30]) < int32_t(ctx.r[16])) ? 1u : 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[23]);
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[17]); if (_take) { goto L_089101f0; } }
    { /* nop */ ctx.r[31] = 0x08910188u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[22] + ctx.r[21];
    ctx.r[6] = ctx.r[20] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08910198u; sub_08b47578(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = ctx.r[23] + ctx.r[5];
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089101acu; sub_08b47578(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[30] << 1;
    ctx.r[4] = ctx.r[17] + ctx.r[4];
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
    ctx.r[6] = ctx.r[2] << 1;
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); sub_08b47578(ctx); return; }
L_089101f0:;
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
}

void sub_08910220(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(3);
    ctx.r[16] = (ctx.r[16] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[16] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x0891025cu; sub_0891008c(ctx); }
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[3] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = ctx.r[16] << 3;
    ctx.r[16] = ctx.r[3] + ctx.r[16];
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08910294(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(3);
    ctx.r[16] = (ctx.r[16] & ~0x3u) | ((0u & 0x3u) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[16] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] << 1;
    ctx.r[4] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.r[4] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[17] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[7]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[8]); ctx.r[31] = 0x089102f4u; sub_0891008c(ctx); }
    ctx.r[3] = ctx.r[16] - ctx.r[17];
    ctx.r[4] = ctx.r[3] << 4;
    ctx.r[21] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[23] = ctx.r[3] - ctx.r[20];
    ctx.r[3] = ctx.r[16] << 4;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] - ctx.r[18];
    ctx.r[18] = ctx.r[2] + ctx.r[3];
    ctx.r[30] = ctx.r[4] - ctx.r[21];
    ctx.r[4] = ctx.r[2] + ctx.r[23];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[22] = ctx.r[18] + ctx.r[3];
    ctx.r[16] = (int32_t(ctx.r[17]) < int32_t(ctx.r[16])) ? 1u : 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[30] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[22]); if (_take) { goto L_08910398; } }
    { /* nop */ ctx.r[31] = 0x0891034cu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[18] + ctx.r[23];
    ctx.r[6] = ctx.r[30] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0891035cu; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[22] + ctx.r[20];
    ctx.r[6] = ctx.r[21] + 0u;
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
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); sub_08b47578(ctx); return; }
L_08910398:;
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

void sub_089103c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(3);
    ctx.r[16] = (ctx.r[16] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[2] = ctx.r[16] << 3;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] << 5;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[18] = ctx.r[6] + 0u; ctx.r[31] = 0x08910410u; sub_0891008c(ctx); }
    ctx.r[5] = ctx.r[17] << 2;
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[4] = ctx.r[16] - ctx.r[17];
    ctx.r[21] = ctx.r[3] - ctx.r[5];
    ctx.r[7] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[16] << 4;
    ctx.r[6] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[7];
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[22] = ctx.r[6] - ctx.r[4];
    ctx.r[20] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = (int32_t(ctx.r[17]) < int32_t(ctx.r[16])) ? 1u : 0u;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[2] + ctx.r[21];
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[20]); if (_take) { goto L_08910494; } }
    { /* nop */ ctx.r[31] = 0x08910460u; sub_08b47578(ctx); }
    ctx.r[4] = ctx.r[20] + ctx.r[21];
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b47578(ctx); return; }
L_08910494:;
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

void sub_089104bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(3);
    ctx.r[16] = (ctx.r[16] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[2] = ctx.r[16] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[16] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[18] = ctx.r[6] + 0u; ctx.r[31] = 0x089104f0u; sub_0891008c(ctx); }
    ctx.r[6] = ctx.r[16] - ctx.r[17];
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[4] = ctx.r[17] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[16] = (int32_t(ctx.r[17]) < int32_t(ctx.r[16])) ? 1u : 0u;
    ctx.r[3] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[4] = ctx.r[2] + ctx.r[4];
    ctx.r[6] = ctx.r[3] - ctx.r[6];
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[16] == 0u); g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08910538; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47578(ctx); return; }
L_08910538:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { ctx.r[5] = 0u + uint32_t(4); sub_0891008c(ctx); return; }
}

void sub_08910558(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]); goto L_0891056c; }
L_0891056c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08910578(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + uint32_t(-23972); ctx.r[31] = 0x08910598u; sub_0890ff70(ctx); }
    ctx.r[2] = 0x08910000u;
    ctx.r[16] = ctx.r[16] + uint32_t(-23972);
    ctx.r[2] = ctx.r[2] + uint32_t(1368);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089105bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_08910600; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_0891061c; } }
    { /* nop */ ctx.r[31] = 0x089105e0u; sub_08b66f68(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-23944);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x089105f0u; sub_08b6701c(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x089105f8u; sub_08b54b70(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08910620; }
L_08910600:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[4] = 0x08c90000u; if (_take) { goto L_0891061c; } }
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-23944); if (_take) { goto L_0891061c; } }
    { /* nop */ ctx.r[31] = 0x0891061cu; sub_08b67024(ctx); }
L_0891061c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08910620:;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08910628(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_089105bc(ctx); return; }
}

void sub_08910634(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089105bc(ctx); return; }
}

void sub_08910640(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c90000u;
    ctx.r[4] = ctx.r[16] + uint32_t(-23944);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x0891065cu; sub_08b6709c(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(-23944);
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x08910668u; sub_08b66f70(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0891068c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
L_0891068c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089106a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[10] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.f[12] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[10] != ctx.r[2]); ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1))); if (_take) { goto L_08910744; } }
    ctx.r[2] = ctx.r[3] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[3] = ctx.lo;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(15)));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_08910768; }
L_08910744:;
    ctx.r[2] = ctx.r[3] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_08910768:;
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[10] != ctx.r[2]); ctx.f[5] = ctx.f[0] - ctx.f[1]; if (_take) { goto L_08910790; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    { ctx.f[20] = ctx.f[1] * ctx.f[0]; goto L_08910794; }
L_08910790:;
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(8));
L_08910794:;
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = ctx.r[16] + uint32_t(8); if (_take) { goto L_08910950; } }
    if (ctx.r[5] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2))); goto L_08910ba4; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_08910908; } }
    ctx.r[5] = ctx.r[16] + uint32_t(8);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = ctx.r[4] + uint32_t(8);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_08910820; } }
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(7)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(7)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(7)));
    ctx.f[0] = u32_to_f32(ctx.r[8]);
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.f[2] = u32_to_f32(ctx.r[5]);
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[21] = ctx.f[3] * ctx.f[0];
    { ctx.f[22] = ctx.f[4] * ctx.f[0]; goto L_0891082c; }
L_08910820:;
    ctx.f[21] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
L_0891082c:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_08910860; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] & 0x0003u;
    if (ctx.r[2] != 0u) { ctx.f[12] = ctx.f[12] - ctx.f[20]; goto L_08910854; }
    { ctx.f[12] = ctx.f[21]; goto L_089108fc; }
L_08910854:;
    ctx.f[13] = ctx.f[5];
    { ctx.f[12] = ctx.f[12] + ctx.f[5]; goto L_089108f0; }
L_08910860:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1))); if (_take) { goto L_089108a4; } }
    ctx.r[2] = ctx.r[3] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_089108c4; }
L_089108a4:;
    ctx.r[2] = ctx.r[3] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_089108c4:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[22] - ctx.f[21]; goto L_08910900; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = (ctx.r[2] >> 2) & 0x3u;
    if (ctx.r[2] != 0u) { ctx.f[12] = ctx.f[12] - ctx.f[20]; goto L_089108ec; }
    { ctx.f[12] = ctx.f[22]; goto L_089108fc; }
L_089108ec:;
    ctx.f[13] = ctx.f[5];
L_089108f0:;
    { /* nop */ ctx.r[31] = 0x089108f8u; sub_08b3ff3c(ctx); }
    ctx.f[12] = ctx.f[20] + ctx.f[0];
L_089108fc:;
    ctx.f[1] = ctx.f[22] - ctx.f[21];
L_08910900:;
    { ctx.f[0] = ctx.f[12] - ctx.f[21]; goto L_08910b98; }
L_08910908:;
    if (ctx.r[10] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8)); goto L_08910928; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08910928:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_08910960; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = ctx.r[2] & 0x0003u;
    if (ctx.r[2] != 0u) { ctx.f[12] = ctx.f[12] - ctx.f[20]; goto L_089109d8; }
    ctx.r[2] = ctx.r[16] + uint32_t(8);
    ctx.r[17] = 0u + 0u;
L_08910950:;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[20] + uint32_t(0), 0u); goto L_08910ba0; }
L_08910960:;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    { bool _take = (ctx.r[10] != ctx.r[2]); ctx.r[3] = ctx.r[5] << 2; if (_take) { goto L_0891099c; } }
    ctx.r[2] = ctx.r[4] & 0x00ffu;
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_089109b4; }
L_0891099c:;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    ctx.lo = ctx.r[16];
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_089109b4:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4))); goto L_08910bbc; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
    ctx.r[2] = (ctx.r[2] >> 2) & 0x3u;
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1))); goto L_089109ec; }
    ctx.f[12] = ctx.f[12] - ctx.f[20];
L_089109d8:;
    ctx.f[13] = ctx.f[5];
    { ctx.f[12] = ctx.f[12] + ctx.f[5]; ctx.r[31] = 0x089109e4u; sub_08b3ff3c(ctx); }
    { ctx.f[12] = ctx.f[20] + ctx.f[0]; goto L_08910bb8; }
L_089109ec:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.lo = ctx.r[16];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11992));
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    { ctx.r[17] = ctx.r[2] + uint32_t(-1); goto L_08910ba0; }
L_08910a44:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
L_08910a48:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = ctx.lo;
    ctx.lo = ctx.r[16];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.r[2] = ctx.lo;
    ctx.r[5] = ctx.r[2] + uint32_t(8);
    ctx.r[2] = 0u + uint32_t(16);
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[4] = ctx.r[3] + uint32_t(8); if (_take) { goto L_08910a9c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    { ctx.f[1] = ctx.f[1] * ctx.f[0]; goto L_08910aa0; }
L_08910a9c:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
L_08910aa0:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[6] << 2; if (_take) { goto L_08910b08; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    { ctx.r[6] = 0u + uint32_t(16); goto L_08910ac8; }
L_08910ac0:;
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[5] = ctx.r[5] + ctx.r[3];
L_08910ac8:;
    if (ctx.r[7] != ctx.r[6]) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0)); goto L_08910ae0; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(7)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
L_08910ae0:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = (ctx.r[17] < ctx.r[8]) ? 1u : 0u; if (_take) { goto L_08910b44; } }
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_08910ac0; }
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[4]); goto L_08910b48; }
L_08910b00:;
    ctx.r[4] = ctx.r[4] - ctx.r[3];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
L_08910b08:;
    ctx.r[2] = 0u + uint32_t(16);
    if (ctx.r[7] != ctx.r[2]) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0)); goto L_08910b2c; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(7)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
L_08910b2c:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[4]); goto L_08910b48; }
    if (ctx.r[17] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08910b00; }
L_08910b44:;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[4]);
L_08910b48:;
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[5]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_08910b88; } }
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[8] + uint32_t(7)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(7)));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = u32_to_f32(ctx.r[8]);
    ctx.f[1] = u32_to_f32(ctx.r[5]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(11988));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { ctx.f[2] = ctx.f[2] * ctx.f[0]; goto L_08910b90; }
L_08910b88:;
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
L_08910b90:;
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[12] - ctx.f[2];
L_08910b98:;
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[0]);
L_08910ba0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(2)));
L_08910ba4:;
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[21] + uint32_t(0), ctx.f[12]); goto L_08910bd4; }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08910bd8; }
L_08910bb8:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
L_08910bbc:;
    ctx.r[8] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[17] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[17] = ctx.r[3] + uint32_t(-2); goto L_08910a44; }
    { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1))); goto L_08910a48; }
L_08910bd4:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08910bd8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08910c08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[21]);
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(11996));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(12000));
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[30]);
    ctx.r[30] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[8]);
    { g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[9]); goto L_08910d9c; }
L_08910c7c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(1)));
    { int64_t p = int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = ctx.lo;
    ctx.lo = ctx.r[19];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[21])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[17] = ctx.r[2] + uint32_t(12);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = ctx.lo;
    ctx.r[16] = ctx.r[3] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.r[3] = ctx.r[3] + uint32_t(8);
    ctx.r[18] = ctx.r[2] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[3]);
    ctx.r[21] = ctx.r[21] + uint32_t(4);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08910cecu; sub_0891b584(ctx); }
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x08910d2cu; sub_08916fec(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(52));
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[29] + 0u; if (_take) { goto L_08910d9c; } }
    { /* nop */ ctx.r[31] = 0x08910d48u; sub_089165d8(ctx); }
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.f[2] = ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08910d9c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08910d9c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12004));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4))); goto L_08910da0; }
    ctx.f[21] = ctx.f[1];
    ctx.f[20] = ctx.f[2];
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[22] = ctx.r[18] + 0u;
    ctx.r[30] = 0u + uint32_t(1);
L_08910d9c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_08910da0:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08910c7c; } }
    { bool _take = (ctx.r[30] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_08910e00; } }
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[20]);
    ctx.f[1] = g_mem->readf32(ctx.r[22] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[23] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[21] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68)); goto L_08910df0; }
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(68));
L_08910df0:;
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[30] + 0u; goto L_08910e04; }
    ctx.f[0] = g_mem->readf32(ctx.r[23] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
L_08910e00:;
    ctx.r[2] = ctx.r[30] + 0u;
L_08910e04:;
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
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08910e3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[9]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[6]); ctx.r[31] = 0x08910e8cu; sub_08929074(ctx); }
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12008));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[19] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[19] + 0u; if (_take) { goto L_08910ee4; } }
    { bool _take = (int32_t(ctx.r[16]) <= 0); ctx.r[22] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0))); if (_take) { goto L_08910ee4; } }
    ctx.r[19] = ctx.r[22] + ctx.r[16];
    ctx.r[2] = (ctx.r[3] < ctx.r[19]) ? 1u : 0u;
    ctx.r[22] = ctx.r[22] - ctx.r[16];
    if (ctx.r[2] != 0) { ctx.r[19] = ctx.r[3]; }
    ctx.r[2] = 0u + 0u;
    ctx.r[22] = uint32_t((int32_t(ctx.r[22]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[22]) : int32_t(ctx.r[2]));
L_08910ee4:;
    ctx.r[2] = ctx.r[22] << 2;
    ctx.r[20] = ctx.r[2] + uint32_t(4);
    ctx.r[23] = ctx.r[22] + uint32_t(1);
    ctx.r[16] = ctx.r[22] + 0u;
    ctx.r[21] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); goto L_08911228; }
L_08910f08:;
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.lo;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[5] = ctx.r[17] + ctx.r[5];
    ctx.r[5] = ctx.r[5] + uint32_t(8);
    ctx.r[6] = ctx.lo;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[6] + uint32_t(8); ctx.r[31] = 0x08910f40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08911220; }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { bool _take = (ctx.r[16] == ctx.r[22]); g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[3]); if (_take) { goto L_08910f78; } }
    if (ctx.r[23] != ctx.r[19]) { ctx.r[18] = ctx.r[16] + 0u; goto L_08911218; }
L_08910f78:;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08910fc4; } }
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12012));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08910fe4; }
L_08910fc4:;
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
L_08910fe4:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_0891106c; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_08911038; } }
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12012));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] + ctx.f[2]; goto L_08911058; }
L_08911038:;
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
L_08911058:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1))); goto L_0891114c; }
    ctx.r[2] = 0u + uint32_t(16);
L_0891106c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_089110ac; } }
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12012));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_089110c8; }
L_089110ac:;
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
L_089110c8:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[18] = ctx.r[16] + 0u; if (_take) { goto L_08911218; } }
    ctx.r[2] = 0u + uint32_t(16);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[5] = 0x08c00000u; if (_take) { goto L_0891111c; } }
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12012));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { ctx.f[0] = ctx.f[0] + ctx.f[2]; goto L_08911138; }
L_0891111c:;
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12016));
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
L_08911138:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[18] = ctx.r[16] + 0u; if (_take) { goto L_08911218; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
L_0891114c:;
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[30] + uint32_t(4));
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(8));
    ctx.r[2] = ctx.lo;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[20])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[4] = ctx.r[2] + uint32_t(12);
    ctx.r[3] = ctx.lo;
    ctx.r[2] = ctx.r[3] + uint32_t(12);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[4] = ctx.f[4] - ctx.f[1];
    ctx.f[6] = ctx.f[6] - ctx.f[5];
    ctx.f[5] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    { bool _take = (ctx.r[16] != ctx.r[22]); ctx.f[3] = ctx.f[0] + ctx.f[3]; if (_take) { goto L_089111dc; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089111dc; } }
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[2]);
L_089111dc:;
    { bool _take = (ctx.r[23] != ctx.r[19]); ctx.r[18] = ctx.r[16] + 0u; if (_take) { goto L_08911218; } }
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[21] = 0u + uint32_t(1); if (_take) { goto L_0891121c; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[18] = ctx.r[16] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]); goto L_0891121c; }
L_08911218:;
    ctx.r[21] = 0u + uint32_t(1);
L_0891121c:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08911220:;
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[20] = ctx.r[20] + uint32_t(4);
L_08911228:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[19])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1))); goto L_08910f08; }
    { bool _take = (ctx.r[18] != ctx.r[22]); ctx.r[2] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0891124c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
    if (ctx.r[2] != 0u) { ctx.r[21] = 0u + 0u; goto L_08911264; }
    ctx.r[2] = ctx.r[18] + uint32_t(1);
L_0891124c:;
    { bool _take = (ctx.r[2] != ctx.r[19]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08911268; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08911268; } }
    ctx.r[21] = 0u + 0u;
L_08911264:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08911268:;
    if (ctx.r[2] != 0u) { g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[18])); goto L_08911270; }
L_08911270:;
    ctx.r[2] = ctx.r[21] + 0u;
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
}

void sub_089112a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0))); ctx.r[31] = 0x089112d8u; sub_08929014(ctx); }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(0)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    ctx.r[9] = ctx.r[29] + uint32_t(8);
    { ctx.r[19] = ctx.r[2] + 0u; ctx.r[31] = 0x089112f8u; sub_089106a0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = ctx.r[20] + 0u;
    { uint32_t _tgt = ctx.r[19]; g_mem->write16(ctx.r[18] + uint32_t(0), uint16_t(ctx.r[2])); ctx.r[31] = 0x08911310u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08911334(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]); ctx.r[31] = 0x08911364u; sub_08929034(ctx); }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    ctx.r[9] = ctx.r[29] + uint32_t(8);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x08911384u; sub_089106a0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[18]; g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2])); ctx.r[31] = 0x0891139cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_089113bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]); ctx.r[31] = 0x089113ecu; sub_08929054(ctx); }
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    ctx.r[9] = ctx.r[29] + uint32_t(8);
    { ctx.r[18] = ctx.r[2] + 0u; ctx.r[31] = 0x0891140cu; sub_089106a0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[6] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[18]; g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2])); ctx.r[31] = 0x08911424u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_08911444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[12]); ctx.r[31] = 0x08911478u; sub_089106a0(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[5] + uint32_t(40);
    { ctx.r[6] = ctx.r[6] + uint32_t(40); ctx.r[31] = 0x08911498u; sub_0891b660(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[2] + uint32_t(8); return; }
}

void sub_089114cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x089114ecu; sub_089276ac(ctx); }
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[16] = ctx.r[16] >> 2;
    ctx.r[4] = ctx.lo;
    { ctx.r[4] = ctx.r[4] + uint32_t(8); ctx.r[31] = 0x08911504u; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08911528; } }
    g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(ctx.r[18]));
    g_mem->write8(ctx.r[2] + uint32_t(1), uint8_t(ctx.r[16]));
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write8(ctx.r[2] + uint32_t(3), uint8_t(0u));
    g_mem->write8(ctx.r[2] + uint32_t(2), uint8_t(0u));
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08911528:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_08911544(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(2)));
    ctx.r[3] = ctx.r[2] | 0x0010u;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { g_mem->write8(ctx.r[4] + uint32_t(2), uint8_t(ctx.r[3])); goto L_08911558; }
L_08911558:;
    { /* nop */ return; }
}

void sub_08911560(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(15);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    ctx.r[23] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[16] + uint32_t(12);
    ctx.r[20] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    ctx.f[21] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    { g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]); ctx.r[31] = 0x089115b8u; sub_089114cc(ctx); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    { ctx.r[22] = ctx.r[2] + uint32_t(8); ctx.r[31] = 0x089115c8u; sub_08929014(ctx); }
    ctx.r[30] = ctx.r[2] + 0u;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    g_mem->write32(ctx.r[18] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[18] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = 0u + uint32_t(15);
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    { ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x089115f4u; sub_089277c4(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[5] = 0u + uint32_t(15); ctx.r[31] = 0x0891160cu; sub_08927a34(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[12] = ctx.f[0] - ctx.f[12];
    ctx.f[13] = ctx.f[1] - ctx.f[13];
    ctx.f[14] = ctx.f[2] - ctx.f[14];
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[13] = ctx.f[13] + ctx.f[1];
    ctx.f[14] = ctx.f[14] + ctx.f[2];
    ctx.r[5] = 0u + uint32_t(15);
    { ctx.r[16] = ctx.r[16] + uint32_t(24); ctx.r[31] = 0x0891164cu; sub_089279cc(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_089117a4; }
L_08911654:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    ctx.r[5] = 0u + uint32_t(15);
    { int64_t p = int64_t(int32_t(ctx.r[23])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write16(ctx.r[18] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.r[17] = ctx.r[2] + uint32_t(8);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0891168cu; sub_089277c4(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(15); ctx.r[31] = 0x089116a4u; sub_089279cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0)); goto L_089116cc; }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    { ctx.r[4] = ctx.r[17] + 0u; goto L_089116fc; }
L_089116cc:;
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[12] = ctx.f[0] - ctx.f[12];
    ctx.f[13] = ctx.f[1] - ctx.f[13];
    ctx.f[14] = ctx.f[2] - ctx.f[14];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[13] = ctx.f[13] + ctx.f[1];
    ctx.f[14] = ctx.f[14] + ctx.f[2];
L_089116fc:;
    ctx.f[20] = u32_to_f32(0u);
    { ctx.r[5] = 0u + uint32_t(15); ctx.r[31] = 0x08911708u; sub_08927a34(ctx); }
    ctx.r[21] = 0u + uint32_t(4);
L_0891170c:;
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[30]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08911720u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12020));
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    { uint32_t _tgt = ctx.r[30]; ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08911744u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    { bool _take = (ctx.r[21] != 0u); ctx.f[21] = ctx.f[21] + ctx.f[0]; if (_take) { goto L_0891170c; } }
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[21]);
    ctx.r[23] = ctx.r[23] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    ctx.r[20] = ctx.r[20] + uint32_t(12);
    ctx.r[19] = ctx.r[19] + uint32_t(12);
    ctx.r[22] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_089117a4:;
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1))); goto L_08911654; }
    ctx.r[2] = ctx.r[18] + 0u;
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
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_089117ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    { ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0))); ctx.r[31] = 0x08911828u; sub_08929014(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    ctx.r[22] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.r[3] + uint32_t(-8);
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = ctx.lo;
    ctx.lo = ctx.r[17];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[18] = ctx.r[5] + uint32_t(8);
    ctx.r[8] = ctx.r[17] + uint32_t(8);
    ctx.r[7] = ctx.r[2] + uint32_t(8);
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[3] = ctx.lo;
    ctx.r[19] = ctx.r[3] + uint32_t(8);
    { g_mem->write32(ctx.r[2] + uint32_t(8), 0u); goto L_089118a0; }
L_08911880:;
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
L_089118a0:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(4)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(1)));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[4] & 0x00ffu; if (_take) { goto L_08911880; } }
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = ctx.r[8] + 0u;
    ctx.r[5] = ctx.r[7] + 0u;
    ctx.r[16] = ctx.r[18] + uint32_t(4);
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[6] = ctx.lo;
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x089118d8u; sub_08b47198(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[19] + uint32_t(4);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = 0u + uint32_t(15);
    ctx.r[21] = 0u + uint32_t(4);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[14] = ctx.f[2] - ctx.f[14];
    ctx.f[13] = ctx.f[1] - ctx.f[13];
    ctx.f[12] = ctx.f[0] - ctx.f[12];
    ctx.f[14] = ctx.f[14] + ctx.f[2];
    ctx.f[13] = ctx.f[13] + ctx.f[1];
    { ctx.f[12] = ctx.f[12] + ctx.f[0]; ctx.r[31] = 0x08911954u; sub_08927a34(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[19] + uint32_t(28);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(28), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
L_08911970:;
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[22]; ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08911984u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12024));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    ctx.r[21] = ctx.r[21] + uint32_t(-1);
    { uint32_t _tgt = ctx.r[22]; ctx.f[12] = ctx.f[21]; ctx.r[31] = 0x089119a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    { bool _take = (ctx.r[21] != 0u); ctx.f[20] = ctx.f[20] + ctx.f[0]; if (_take) { goto L_08911970; } }
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[20]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_08911a24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08911a74; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
L_08911a74:;
    { bool _take = (ctx.r[8] == 0u); /* nop */ if (_take) { goto L_08911a9c; } }
    ctx.fcr31 = (ctx.f[21] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[21]; if (_take) { goto L_08911a90; } }
    ctx.f[0] = ctx.f[21] + ctx.f[22];
L_08911a90:;
    ctx.f[21] = ctx.f[20];
    { ctx.f[20] = ctx.f[0]; goto L_08911aac; }
L_08911a9c:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = ctx.f[20] + ctx.f[22]; goto L_08911aac; }
L_08911aac:;
    { ctx.r[19] = 0u + 0u; goto L_08911b54; }
L_08911ab4:;
    { int64_t p = int64_t(int32_t(ctx.r[19])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = ctx.r[2] + uint32_t(8);
    ctx.fcr31 = (ctx.f[21] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0] + ctx.f[22]; if (_take) { goto L_08911aec; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16)); goto L_08911b10; }
L_08911aec:;
    ctx.fcr31 = (ctx.f[21] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08911b54; }
    ctx.fcr31 = (ctx.f[1] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08911b54; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
L_08911b10:;
    ctx.r[2] = ctx.r[2] & 0x0200u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08911b28; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08911b28u; sub_0892c608(ctx); }
L_08911b28:;
    { bool _take = (ctx.r[17] == 0u); /* nop */ if (_take) { goto L_08911b40; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_08911b40:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08911b50; } }
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08911b50u; g_hle->dispatchCall(ctx, _tgt); }
L_08911b50:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
L_08911b54:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    ctx.r[2] = (ctx.r[19] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(1))); goto L_08911ab4; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08911b94(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(0)));
    { ctx.r[10] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4))); goto L_08911bd8; }
L_08911ba0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1)));
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[8] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & ctx.r[6];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[9] + 0u; if (_take) { goto L_08911bd8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
    { g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[9])); return; }
L_08911bd8:;
    ctx.r[2] = (ctx.r[3] < ctx.r[10]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08911ba0; } }
    ctx.r[2] = 0u + 0u;
    { g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[3])); return; }
}

void sub_08911bf0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[2] + uint32_t(10112);
    ctx.r[3] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(26);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08911c04:;
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08911c1c; } }
    ctx.r[3] = ctx.r[3] + uint32_t(7);
    ctx.r[2] = 0u + uint32_t(1);
    { ctx.r[2] = ctx.r[2] << (ctx.r[3] & 31u); return; }
L_08911c1c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    if (ctx.r[3] != ctx.r[6]) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08911c04; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08911c30(PspCpuContext& ctx) {
    ctx.f[0] = ctx.f[13] - ctx.f[12];
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]);
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[13]); return; }
}

void sub_08911c5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08911c80u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08911c9c; } }
    { /* nop */ ctx.r[31] = 0x08911c9cu; sub_08911c30(ctx); }
L_08911c9c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_08911cc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { bool _take = (ctx.r[5] != ctx.r[2]); g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]); if (_take) { goto L_08911d00; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08911ee0; } }
L_08911d00:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(-12);
    ctx.r[4] = (ctx.r[5] < uint32_t(8)) ? 1u : 0u;
    ctx.r[6] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[6]); if (_take) { goto L_08911f28; } }
    ctx.r[3] = 0x08bd0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(20888);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x08911d34u: goto L_08911d34; case 0x08911d40u: goto L_08911d40; case 0x08911d5cu: goto L_08911d5c; case 0x08911e78u: goto L_08911e78; case 0x08911e8cu: goto L_08911e8c; case 0x08911eb0u: goto L_08911eb0; case 0x08911ed4u: goto L_08911ed4; case 0x08911edcu: goto L_08911edc; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08911d34:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(20));
    { g_mem->writef32(ctx.r[20] + uint32_t(28), ctx.f[12]); goto L_08911d54; }
L_08911d40:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12028));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    g_mem->writef32(ctx.r[20] + uint32_t(28), ctx.f[1]);
L_08911d54:;
    { g_mem->writef32(ctx.r[20] + uint32_t(24), ctx.f[0]); goto L_08911f34; }
L_08911d5c:;
    ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[20] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12028));
    ctx.r[16] = 0x08c00000u;
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[20] + uint32_t(28), ctx.f[0]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[20] + uint32_t(24), ctx.f[12]); if (_take) { goto L_08911e00; } }
    { ctx.f[12] = ctx.f[1] - ctx.f[12]; ctx.r[31] = 0x08911d8cu; sub_08b23254(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[3] + 0u; ctx.r[31] = 0x08911d9cu; sub_08b23254(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(21392));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(21396));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x08911db0u; sub_08b236c0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[3] + 0u; ctx.r[31] = 0x08911dc0u; sub_08b23254(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x08911dd4u; sub_08b23654(ctx); }
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x08911de8u; sub_08b23efc(ctx); }
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0)); if (_take) { goto L_08911df8; } }
    { ctx.r[2] = ctx.r[3] | 0x0002u; goto L_08911f54; }
L_08911df8:;
    { ctx.r[2] = ctx.r[3] | 0x0010u; goto L_08911f54; }
L_08911e00:;
    { ctx.f[12] = ctx.f[12] - ctx.f[1]; ctx.r[31] = 0x08911e08u; sub_08b23254(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[18] = ctx.r[2] + 0u;
    { ctx.r[19] = ctx.r[3] + 0u; ctx.r[31] = 0x08911e18u; sub_08b23254(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(21392));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(21396));
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = ctx.r[3] + 0u; ctx.r[31] = 0x08911e2cu; sub_08b236c0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[17] = ctx.r[3] + 0u; ctx.r[31] = 0x08911e3cu; sub_08b23254(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x08911e50u; sub_08b23654(ctx); }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[3] + 0u; ctx.r[31] = 0x08911e64u; sub_08b23dbc(ctx); }
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08911f5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { ctx.r[2] = ctx.r[2] | 0x0012u; goto L_08911f54; }
L_08911e78:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    { ctx.f[1] = ctx.f[1] + ctx.f[0]; goto L_08911e9c; }
L_08911e8c:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
L_08911e9c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12028));
    g_mem->writef32(ctx.r[20] + uint32_t(24), ctx.f[1]);
    { g_mem->writef32(ctx.r[20] + uint32_t(28), ctx.f[0]); goto L_08911f34; }
L_08911eb0:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12028));
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    g_mem->writef32(ctx.r[20] + uint32_t(28), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[0]); goto L_08911f34; }
L_08911ed4:;
    { ctx.r[2] = ctx.r[6] | 0x0001u; goto L_08911efc; }
L_08911edc:;
    ctx.f[0] = u32_to_f32(0u);
L_08911ee0:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08911f04; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->writef32(ctx.r[20] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = ctx.r[2] | 0x0002u;
L_08911efc:;
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08911f34; }
L_08911f04:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4)); goto L_08911f38; }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    { g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]); goto L_08911d54; }
L_08911f28:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08911f5c; } }
L_08911f34:;
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
L_08911f38:;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(24));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08911f5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0002u;
L_08911f54:;
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08911f5c:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08911f7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]); if (_take) { goto L_089120f0; } }
    ctx.r[2] = ctx.r[3] & 0x0002u;
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12032));
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = ctx.f[12] * ctx.f[0]; if (_take) { goto L_08911fbc; } }
    { ctx.f[0] = ctx.f[1] - ctx.f[0]; goto L_08911fc0; }
L_08911fbc:;
    ctx.f[0] = ctx.f[1] + ctx.f[0];
L_08911fc0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[3] & 0x0002u; if (_take) { goto L_08912024; } }
    { bool _take = (ctx.r[4] == 0u); ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4)); if (_take) { goto L_08911ff8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = 0u + 0u; goto L_08912114; }
    { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16)); goto L_08912010; }
L_08911ff8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[4] = 0u + 0u; goto L_08912114; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
L_08912010:;
    ctx.r[3] = (ctx.r[3] & ~0x10u) | ((0u & 0x1u) << 4);
    ctx.r[4] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]); goto L_08912114; }
L_08912024:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24)); if (_take) { goto L_08912050; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28)); goto L_089120f8; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    { /* nop */ goto L_0891206c; }
L_08912050:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28)); goto L_089120f8; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
L_0891206c:;
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28)); goto L_089120f8; }
    { ctx.r[4] = 0u + 0u; goto L_08912114; }
L_0891207c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12036));
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); if (_take) { goto L_089120ac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[2]);
    ctx.r[2] = ctx.r[2] | 0x0009u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
L_089120ac:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_089120b0:;
    ctx.r[2] = ctx.r[3] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08912114; } }
    ctx.r[2] = ctx.r[3] & 0x0002u;
    if (ctx.r[2] == 0u) { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(4)); goto L_089120d4; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12)); goto L_089120e4; }
L_089120d4:;
    { ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x089120dcu; sub_08b3ff3c(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = 0u + uint32_t(1);
L_089120e4:;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[1]); goto L_08912114; }
L_089120f0:;
    { ctx.r[4] = 0u + 0u; goto L_08912114; }
L_089120f8:;
    ctx.f[2] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891207c; } }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_089120b0; }
L_08912114:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08912128(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12040));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[6] = ctx.r[3] | 0x0004u; if (_take) { goto L_08912168; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = (ctx.r[3] & ~0x4u) | ((0u & 0x1u) << 2); goto L_08912174; }
L_08912168:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[6]);
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28)); goto L_0891217c; }
L_08912174:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
L_0891217c:;
    { g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]); return; }
}

void sub_08912184(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = ctx.r[2] & 0x0004u;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); if (_take) { goto L_089121b4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[1]); return; }
L_089121b4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12044));
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    { g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]); return; }
    { /* nop */ sub_08920f94(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + uint32_t(112);
L_089121e0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_089121e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08912218(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[18] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_089122c4; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_0891232c; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0891232c; } }
    ctx.f[20] = g_mem->readf32(ctx.r[16] + uint32_t(68));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0891227cu; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[22] * ctx.f[0]; ctx.r[31] = 0x08912288u; sub_08b3f404(ctx); }
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[12] = ctx.f[23];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    { ctx.f[22] = ctx.f[22] + ctx.f[0]; ctx.r[31] = 0x0891229cu; sub_08b3f404(ctx); }
    ctx.f[20] = ctx.f[21] * ctx.f[0];
    ctx.f[12] = ctx.f[23];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x089122b0u; sub_08b3f5e0(ctx); }
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = 0u + 0u;
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[20]); goto L_08912320; }
L_089122c4:;
    ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(68));
    ctx.f[23] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x089122d4u; sub_08b3f5e0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[20];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(12048));
    { ctx.f[21] = ctx.f[0] * ctx.f[20]; ctx.r[31] = 0x089122e8u; sub_08b3f404(ctx); }
    ctx.f[22] = ctx.f[0] * ctx.f[20];
    ctx.f[12] = ctx.f[23];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    { ctx.f[22] = ctx.f[22] + ctx.f[0]; ctx.r[31] = 0x089122fcu; sub_08b3f5e0(ctx); }
    ctx.f[20] = ctx.f[21] * ctx.f[0];
    ctx.f[12] = ctx.f[23];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    { ctx.f[20] = ctx.f[20] + ctx.f[0]; ctx.r[31] = 0x08912310u; sub_08b3f404(ctx); }
    ctx.f[21] = ctx.f[21] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[20]);
    ctx.r[4] = 0u + 0u;
L_08912320:;
    ctx.f[21] = ctx.f[21] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[21]);
L_0891232c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08912358(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[13]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12052));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12056));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12060));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12064));
    g_mem->write32(ctx.r[16] + uint32_t(68), 0u);
    ctx.r[2] = 0x08c90000u;
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[12]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089123f0; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12068)); goto L_089123f8; }
L_089123f0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12072));
L_089123f8:;
    ctx.r[2] = ctx.r[16] + uint32_t(40);
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[2] + uint32_t(8), 0u); ctx.r[31] = 0x08912418u; sub_08912218(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(112), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(92), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(88), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(108), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(104), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(100), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08912444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    ctx.r[4] = 0u + uint32_t(116);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08912470u; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08912490; } }
    { /* nop */ ctx.r[31] = 0x08912490u; sub_08912358(ctx); }
L_08912490:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089124b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); ctx.r[31] = 0x08912518u; sub_0891b584(ctx); }
    ctx.f[22] = ctx.f[0];
    ctx.f[20] = g_mem->readf32(ctx.r[17] + uint32_t(56));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08912528u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x08912534u; sub_08b3f5e0(ctx); }
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[0];
    ctx.f[1] = std::fabs(ctx.f[9]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12076));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(28); if (_take) { goto L_0891256c; } }
    ctx.f[10] = u32_to_f32(0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12080));
    { ctx.f[11] = ctx.f[10]; goto L_08912578; }
L_0891256c:;
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(4));
L_08912578:;
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = ctx.f[9] * ctx.f[12];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = ctx.f[7] * ctx.f[11];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[5] * ctx.f[10];
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(12080));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = ctx.f[5] * ctx.f[12];
    ctx.f[1] = ctx.f[20] - ctx.f[21];
    ctx.f[4] = ctx.f[7] * ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[6] = ctx.f[5] * ctx.f[11];
    ctx.f[2] = ctx.f[7] * ctx.f[10];
    ctx.f[8] = ctx.f[9] * ctx.f[10];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = ctx.f[9] * ctx.f[11];
    ctx.f[6] = ctx.f[6] - ctx.f[2];
    ctx.f[8] = ctx.f[8] - ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[3] = ctx.f[10] * ctx.f[21];
    ctx.f[2] = ctx.f[11] * ctx.f[21];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[1];
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[1] = ctx.f[12] * ctx.f[21];
    ctx.f[6] = ctx.f[6] * ctx.f[13];
    ctx.f[4] = ctx.f[4] * ctx.f[13];
    ctx.f[8] = ctx.f[8] * ctx.f[13];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x08912618u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[6];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]); ctx.r[31] = 0x08912668u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[5] = ctx.f[3] * ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[0] * ctx.f[6];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x089126b8u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[5] = ctx.r[17] + uint32_t(28);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[13]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[12]);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_08912790; } }
    ctx.f[12] = -ctx.f[12];
    ctx.f[13] = -ctx.f[13];
    { g_mem->writef32(ctx.r[17] + uint32_t(60), ctx.f[22]); ctx.r[31] = 0x08912764u; sub_08b3fc6c(ctx); }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12084));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[0]);
    { ctx.f[12] = ctx.f[2] * ctx.f[12]; ctx.r[31] = 0x08912788u; sub_08b3fc6c(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(68), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
L_08912790:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089127b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089127ccu; sub_08912218(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(40); if (_take) { goto L_08912818; } }
    { /* nop */ ctx.r[31] = 0x089127e0u; sub_0891a7c8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12088));
    g_mem->writef32(ctx.r[17] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(60), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08912818:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089124b0(ctx); return; }
}

void sub_08912834(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891289c; } }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + uint32_t(112);
L_08912864:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08912864; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_089129b0; }
L_0891289c:;
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[4] = ctx.r[5] + 0u; goto L_089128f4; }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + uint32_t(112);
L_089128b4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_089128b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_089129b0; }
L_089128f4:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x089128fcu; sub_089127b0(ctx); }
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = ctx.f[5] - ctx.f[2];
    ctx.f[1] = ctx.f[4] - ctx.f[1];
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    ctx.r[3] = ctx.r[16] + uint32_t(40);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(84));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(56));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(60));
    ctx.fcr31 = (ctx.f[0] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(72));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(76));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(80));
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[6]);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(72), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(76), ctx.f[3]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[4]); if (_take) { goto L_089129a4; } }
    { g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[7]); goto L_089129b0; }
L_089129a4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12092));
    g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]);
L_089129b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089129c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12096));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(-24020));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12100));
    ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(72));
    ctx.f[22] = g_mem->readf32(ctx.r[4] + uint32_t(76));
    { bool _take = (ctx.r[3] == 0u); ctx.f[23] = ctx.f[1] * ctx.f[0]; if (_take) { goto L_08912a34; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08912a34; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12104));
    g_mem->writef32(ctx.r[4] + uint32_t(84), ctx.f[0]);
L_08912a34:;
    { ctx.f[12] = ctx.f[23]; ctx.r[31] = 0x08912a3cu; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08912a48u; sub_08b3f5e0(ctx); }
    ctx.f[20] = ctx.f[20] / ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12112));
    ctx.f[2] = ctx.f[22] + ctx.f[21];
    ctx.f[0] = ctx.f[22] - ctx.f[21];
    ctx.f[1] = ctx.f[21] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(84));
    ctx.f[2] = -ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[22];
    g_mem->write32(ctx.r[16] + uint32_t(60), 0u);
    ctx.f[2] = ctx.f[2] / ctx.f[0];
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12108));
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    ctx.f[3] = ctx.f[20] / ctx.f[3];
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[1]);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08912ae4(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_08912aec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08912b00u; sub_08912358(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(128);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919cac(ctx); return; }
}

void sub_08912b14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    ctx.r[4] = 0u + uint32_t(192);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.r[5] = 0u + uint32_t(7);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08912b44u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08912b64; } }
    { /* nop */ ctx.r[31] = 0x08912b64u; sub_08912aec(ctx); }
L_08912b64:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08912b84(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + uint32_t(192);
L_08912b90:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08912b90; } }
    { /* nop */ return; }
}

void sub_08912bc4(PspCpuContext& ctx) {
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[5] + uint32_t(112);
L_08912bd4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[9]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08912bd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[8] + uint32_t(128);
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); sub_08919cac(ctx); return; }
}

void sub_08912c10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08912c2cu; sub_08912834(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(128);
    ctx.r[5] = ctx.r[17] + uint32_t(128);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08919c84(ctx); return; }
}

void sub_08912c48(PspCpuContext& ctx) {
    { /* nop */ sub_089127b0(ctx); return; }
}

void sub_08912c50(PspCpuContext& ctx) {
    { /* nop */ sub_089129c4(ctx); return; }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(0u)); return; }
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); return; }
}

void sub_08912c7c(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; goto L_08912ca0; }
L_08912c8c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + ctx.r[6];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[5]); ctx.r[6] = ctx.r[6] + uint32_t(12); if (_take) { goto L_08912cb0; } }
L_08912ca0:;
    ctx.r[2] = (ctx.r[7] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08912c8c; } }
    ctx.r[3] = 0u + 0u;
L_08912cb0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08912cb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(88)))));
    { bool _take = (int32_t(ctx.r[2]) >= 0); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08912e84; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4)); ctx.r[31] = 0x08912cf4u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08912d00u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08912d0cu; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08912d18u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08912d24u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08912d30u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x08912d3cu; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); ctx.r[31] = 0x08912d48u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(36)));
    { g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]); ctx.r[31] = 0x08912d54u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(38)));
    { g_mem->write16(ctx.r[16] + uint32_t(36), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912d60u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(40)));
    { g_mem->write16(ctx.r[16] + uint32_t(38), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912d6cu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(42)));
    { g_mem->write16(ctx.r[16] + uint32_t(40), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912d78u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(44)));
    { g_mem->write16(ctx.r[16] + uint32_t(42), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912d84u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(46)));
    { g_mem->write16(ctx.r[16] + uint32_t(44), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912d90u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(48)));
    { g_mem->write16(ctx.r[16] + uint32_t(46), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912d9cu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(50)));
    { g_mem->write16(ctx.r[16] + uint32_t(48), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912da8u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(52)));
    { g_mem->write16(ctx.r[16] + uint32_t(50), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912db4u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(54)));
    { g_mem->write16(ctx.r[16] + uint32_t(52), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912dc0u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(56)));
    { g_mem->write16(ctx.r[16] + uint32_t(54), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912dccu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(58)));
    { g_mem->write16(ctx.r[16] + uint32_t(56), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912dd8u; sub_089222dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { g_mem->write16(ctx.r[16] + uint32_t(58), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912de4u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]); ctx.r[31] = 0x08912df0u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(68));
    { g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]); ctx.r[31] = 0x08912dfcu; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72));
    { g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]); ctx.r[31] = 0x08912e08u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); ctx.r[31] = 0x08912e14u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); ctx.r[31] = 0x08912e20u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(90)));
    { g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]); ctx.r[31] = 0x08912e2cu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(92)));
    { g_mem->write16(ctx.r[16] + uint32_t(90), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912e38u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(94)));
    { g_mem->write16(ctx.r[16] + uint32_t(92), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912e44u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(96)));
    { g_mem->write16(ctx.r[16] + uint32_t(94), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912e50u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(98)));
    { g_mem->write16(ctx.r[16] + uint32_t(96), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912e5cu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(100)));
    { g_mem->write16(ctx.r[16] + uint32_t(98), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912e68u; sub_089222dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(104));
    { g_mem->write16(ctx.r[16] + uint32_t(100), uint16_t(ctx.r[2])); ctx.r[31] = 0x08912e74u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(102)));
    { g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]); ctx.r[31] = 0x08912e80u; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(102), uint16_t(ctx.r[2]));
L_08912e84:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[23] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(3)));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912ea0; }
L_08912e98:;
    { /* nop */ ctx.r[31] = 0x08912ea0u; sub_089224f0(ctx); }
L_08912ea0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(0)));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912e98; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912ed4; }
L_08912ec8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08912ed0u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08912ed4:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(1)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912ec8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912f04; }
L_08912ef8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08912f00u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08912f04:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(38)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912ef8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912f34; }
L_08912f28:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08912f30u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08912f34:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(42)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912f28; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912f64; }
L_08912f58:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08912f60u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08912f64:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(46)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912f58; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912f94; }
L_08912f88:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08912f90u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08912f94:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(50)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912f88; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912fc4; }
L_08912fb8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08912fc0u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08912fc4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(54)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912fb8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08912ff4; }
L_08912fe8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08912ff0u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08912ff4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(58)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08912fe8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08913024; }
L_08913018:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08913020u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08913024:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(90)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08913018; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(64));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08913054; }
L_08913048:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08913050u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08913054:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(92)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08913048; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(68));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08913084; }
L_08913078:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08913080u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08913084:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(94)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08913078; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(72));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_089130b4; }
L_089130a8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x089130b0u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_089130b4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(96)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_089130a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_089130e4; }
L_089130d8:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x089130e0u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_089130e4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(98)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_089130d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(80));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08913114; }
L_08913108:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-4)); ctx.r[31] = 0x08913110u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-4), ctx.r[2]);
L_08913114:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(100)));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08913108; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(104));
    ctx.r[18] = 0u + 0u;
    { ctx.r[17] = ctx.r[16] + ctx.r[2]; goto L_08913144; }
L_08913138:;
    { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(-2))); ctx.r[31] = 0x08913140u; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[17] + uint32_t(-2), uint16_t(ctx.r[2]));
L_08913144:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(102)));
    ctx.r[17] = ctx.r[17] + uint32_t(2);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08913138; } }
    ctx.r[19] = ctx.r[16] + 0u;
    { ctx.r[22] = 0u + 0u; goto L_08913204; }
L_08913164:;
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    if (int32_t(ctx.r[2]) >= 0) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(108)); goto L_08913180; }
    { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(108)); ctx.r[31] = 0x08913178u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(108), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(108));
L_08913180:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(88)))));
    ctx.r[21] = ctx.r[19] + uint32_t(108);
    { bool _take = (int32_t(ctx.r[3]) >= 0); ctx.r[17] = ctx.r[16] + ctx.r[2]; if (_take) { goto L_0891319c; } }
    { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0))); ctx.r[31] = 0x08913198u; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2]));
L_0891319c:;
    { ctx.r[20] = 0u + 0u; goto L_089131b0; }
L_089131a4:;
    { ctx.r[4] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2))); ctx.r[31] = 0x089131acu; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[18] + uint32_t(2), uint16_t(ctx.r[2]));
L_089131b0:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[2] = ctx.r[20] & 0xffffu;
    ctx.r[3] = ctx.r[2] << 1;
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    ctx.r[18] = ctx.r[3] + ctx.r[17];
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089131a4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(88)))));
    if (int32_t(ctx.r[2]) < 0) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08913200; }
    { /* nop */ ctx.r[31] = 0x089131e0u; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[17] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(88)))));
    if (int32_t(ctx.r[2]) < 0) { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_08913200; }
    { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(0)); ctx.r[31] = 0x089131f8u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_08913200:;
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_08913204:;
    ctx.r[2] = (ctx.r[22] < ctx.r[23]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(88))); if (_take) { goto L_08913164; } }
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = ctx.r[3] & 0x007fu; if (_take) { goto L_089133d4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4)); ctx.r[31] = 0x08913228u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08913234u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08913240u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x0891324cu; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[2]); ctx.r[31] = 0x08913258u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]); ctx.r[31] = 0x08913264u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    { g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]); ctx.r[31] = 0x08913270u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); ctx.r[31] = 0x0891327cu; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(36)));
    { g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]); ctx.r[31] = 0x08913288u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(38)));
    { g_mem->write16(ctx.r[16] + uint32_t(36), uint16_t(ctx.r[2])); ctx.r[31] = 0x08913294u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(40)));
    { g_mem->write16(ctx.r[16] + uint32_t(38), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132a0u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(42)));
    { g_mem->write16(ctx.r[16] + uint32_t(40), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132acu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(44)));
    { g_mem->write16(ctx.r[16] + uint32_t(42), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132b8u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(46)));
    { g_mem->write16(ctx.r[16] + uint32_t(44), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132c4u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(48)));
    { g_mem->write16(ctx.r[16] + uint32_t(46), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132d0u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(50)));
    { g_mem->write16(ctx.r[16] + uint32_t(48), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132dcu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(52)));
    { g_mem->write16(ctx.r[16] + uint32_t(50), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132e8u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(54)));
    { g_mem->write16(ctx.r[16] + uint32_t(52), uint16_t(ctx.r[2])); ctx.r[31] = 0x089132f4u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(56)));
    { g_mem->write16(ctx.r[16] + uint32_t(54), uint16_t(ctx.r[2])); ctx.r[31] = 0x08913300u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(58)));
    { g_mem->write16(ctx.r[16] + uint32_t(56), uint16_t(ctx.r[2])); ctx.r[31] = 0x0891330cu; sub_089222dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(60));
    { g_mem->write16(ctx.r[16] + uint32_t(58), uint16_t(ctx.r[2])); ctx.r[31] = 0x08913318u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(64));
    { g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]); ctx.r[31] = 0x08913324u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(68));
    { g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]); ctx.r[31] = 0x08913330u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(72));
    { g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[2]); ctx.r[31] = 0x0891333cu; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(76));
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[2]); ctx.r[31] = 0x08913348u; sub_089222f4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(80));
    { g_mem->write32(ctx.r[16] + uint32_t(76), ctx.r[2]); ctx.r[31] = 0x08913354u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(90)));
    { g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[2]); ctx.r[31] = 0x08913360u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(92)));
    { g_mem->write16(ctx.r[16] + uint32_t(90), uint16_t(ctx.r[2])); ctx.r[31] = 0x0891336cu; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(94)));
    { g_mem->write16(ctx.r[16] + uint32_t(92), uint16_t(ctx.r[2])); ctx.r[31] = 0x08913378u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(96)));
    { g_mem->write16(ctx.r[16] + uint32_t(94), uint16_t(ctx.r[2])); ctx.r[31] = 0x08913384u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(98)));
    { g_mem->write16(ctx.r[16] + uint32_t(96), uint16_t(ctx.r[2])); ctx.r[31] = 0x08913390u; sub_089222dc(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(100)));
    { g_mem->write16(ctx.r[16] + uint32_t(98), uint16_t(ctx.r[2])); ctx.r[31] = 0x0891339cu; sub_089222dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(104));
    { g_mem->write16(ctx.r[16] + uint32_t(100), uint16_t(ctx.r[2])); ctx.r[31] = 0x089133a8u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(102)));
    { g_mem->write32(ctx.r[16] + uint32_t(104), ctx.r[2]); ctx.r[31] = 0x089133b4u; sub_089222dc(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(88)));
    g_mem->write16(ctx.r[16] + uint32_t(102), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[3] & 0xFFu)));
    if (int32_t(ctx.r[2]) >= 0) { ctx.r[2] = 0u + uint32_t(-128); goto L_089133d0; }
    { ctx.r[2] = ctx.r[3] & 0x007fu; goto L_089133d4; }
L_089133d0:;
    ctx.r[2] = ctx.r[3] | ctx.r[2];
L_089133d4:;
    g_mem->write8(ctx.r[16] + uint32_t(88), uint8_t(ctx.r[2]));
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
}

void sub_08913404(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08913414u; sub_08912cb8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08913424(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(11)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08913460; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); ctx.r[31] = 0x08913450u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0891345cu; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[2]));
L_08913460:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[19] = ctx.r[4] + ctx.r[3];
    { ctx.r[18] = 0u + 0u; goto L_08913490; }
L_08913484:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-12)); ctx.r[31] = 0x0891348cu; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(-12), ctx.r[2]);
L_08913490:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(12);
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08913484; } }
    ctx.r[17] = ctx.r[19] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_089134c8; }
L_089134b0:;
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-8)); ctx.r[31] = 0x089134b8u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(-4)));
    { g_mem->write32(ctx.r[17] + uint32_t(-8), ctx.r[2]); ctx.r[31] = 0x089134c4u; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[17] + uint32_t(-4), uint16_t(ctx.r[2]));
L_089134c8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    ctx.r[17] = ctx.r[17] + uint32_t(8);
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_089134b0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(11)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; if (_take) { goto L_08913508; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x089134f0u; sub_089222f4(ctx); }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(8)));
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089134fcu; sub_089222dc(ctx); }
    g_mem->write16(ctx.r[16] + uint32_t(8), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(11)));
    ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u;
L_08913508:;
    g_mem->write8(ctx.r[16] + uint32_t(11), uint8_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08913528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { /* nop */ ctx.r[31] = 0x08913538u; sub_08913424(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08913548(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(8); return; }
}

void sub_08913550(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(5)))));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08913564; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = ctx.r[4] + ctx.r[2];
L_08913564:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_0891356c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08913594; } }
    { /* nop */ ctx.r[31] = 0x08913594u; sub_089225e4(ctx); }
L_08913594:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0891359cu; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089135b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (int32_t(ctx.r[5]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_089135d0; } }
    { /* nop */ ctx.r[31] = 0x089135d0u; sub_089225e4(ctx); }
L_089135d0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x089135d8u; sub_089222f4(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089135ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_089138d0; }
L_0891361c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(24); if (_take) { goto L_08913638; } }
    { bool _take = (int32_t(ctx.r[4]) >= 0); ctx.r[3] = ctx.r[4] << 3; if (_take) { goto L_08913650; } }
    { /* nop */ goto L_089138c4; }
L_08913638:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_0891363c:;
    ctx.r[2] = (ctx.r[4] < ctx.r[20]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_0891361c; }
    { /* nop */ goto L_089138c4; }
L_08913650:;
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[5] = ctx.r[19] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(-3);
    ctx.r[2] = (ctx.r[3] < uint32_t(14)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8)); goto L_08913690; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08bd0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(20920);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(8)); switch (_tgt) { case 0x0891368cu: goto L_0891368c; case 0x0891369cu: goto L_0891369c; case 0x089136c0u: goto L_089136c0; case 0x08913714u: goto L_08913714; case 0x08913720u: goto L_08913720; case 0x08913738u: goto L_08913738; case 0x0891374cu: goto L_0891374c; case 0x08913788u: goto L_08913788; case 0x089137a4u: goto L_089137a4; case 0x089137c0u: goto L_089137c0; case 0x089137ecu: goto L_089137ec; case 0x0891384cu: goto L_0891384c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0891368c:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
L_08913690:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { ctx.r[2] = ctx.r[18] + ctx.r[2]; goto L_08913780; }
L_0891369c:;
    ctx.r[2] = ctx.r[17] + uint32_t(8);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[18] + ctx.r[16];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); goto L_089138c4; }
L_089136c0:;
    ctx.r[2] = ctx.r[17] + uint32_t(8);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = ctx.r[18] + ctx.r[16];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[3] = ctx.r[17] + uint32_t(20);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    { g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]); goto L_089138c4; }
L_08913714:;
    ctx.r[3] = ctx.r[18] + ctx.r[16];
    { ctx.r[2] = ctx.r[17] + uint32_t(8); goto L_08913768; }
L_08913720:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[4] = ctx.r[17] + uint32_t(8);
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[18] + ctx.r[16]; ctx.r[31] = 0x08913730u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_089138c4; }
L_08913738:;
    ctx.r[4] = ctx.r[18] + ctx.r[16];
    { ctx.r[5] = ctx.r[17] + uint32_t(8); ctx.r[31] = 0x08913744u; sub_08b4aaa8(ctx); }
    { /* nop */ goto L_089138c4; }
L_0891374c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(8)); if (_take) { goto L_08913770; } }
    ctx.r[3] = ctx.r[18] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | ctx.r[4];
L_08913768:;
    { g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]); goto L_089138c4; }
L_08913770:;
    ctx.r[2] = ctx.r[18] + ctx.r[16];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ~(0u | ctx.r[4]);
    ctx.r[3] = ctx.r[3] & ctx.r[4];
L_08913780:;
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); goto L_089138c4; }
L_08913788:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12116));
    ctx.r[3] = ctx.r[18] + ctx.r[16];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]); goto L_089138c4; }
L_089137a4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12116));
    { ctx.f[12] = ctx.f[0] * ctx.f[12]; ctx.r[31] = 0x089137b8u; sub_08b3f404(ctx); }
    { ctx.r[2] = ctx.r[18] + ctx.r[16]; goto L_089137e4; }
L_089137c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12116));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12120));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { ctx.f[12] = ctx.f[1] * ctx.f[12]; ctx.r[31] = 0x089137e0u; sub_08b3f404(ctx); }
    ctx.r[2] = ctx.r[18] + ctx.r[16];
L_089137e4:;
    { g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); goto L_089138c4; }
L_089137ec:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12124));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = (ctx.r[3] >> 8) & 0xffu;
    ctx.r[3] = (ctx.r[3] >> 16) & 0xffu;
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = ctx.r[18] + ctx.r[16];
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[3] = ctx.f[3] / ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); goto L_089138c4; }
L_0891384c:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12124));
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = (ctx.r[3] >> 8) & 0xffu;
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = (ctx.r[3] >> 16) & 0xffu;
    ctx.r[3] = ctx.r[3] >> 24;
    ctx.f[2] = ctx.f[2] / ctx.f[1];
    ctx.f[3] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = ctx.r[18] + ctx.r[16];
    ctx.f[3] = ctx.f[3] / ctx.f[1];
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[4] = ctx.f[4] / ctx.f[1];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
L_089138c4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089138ccu; sub_08913550(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_089138d0:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_089138ec; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(4)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_089138ec; } }
    { ctx.r[4] = 0u + 0u; goto L_0891363c; }
L_089138ec:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08913908(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[2] = 0x1ee70000u;
    ctx.r[2] = ctx.r[2] | 0xbabeu;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    ctx.r[9] = 0u + uint32_t(3);
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[8] = 0u + uint32_t(3);
L_08913934:;
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    ctx.r[2] = ctx.r[4] + ctx.r[6];
    ctx.r[3] = 0u + 0u;
L_08913940:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    { bool _take = (ctx.r[3] != ctx.r[9]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08913940; } }
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(12);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08913934; } }
    { g_mem->write32(ctx.r[4] + uint32_t(56), 0u); return; }
}

void sub_08913968(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(64); return; }
}

void sub_08913970(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = ctx.r[4] + uint32_t(44);
    ctx.r[2] = ctx.r[3] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] << 4;
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[7] = ctx.r[6] << 1;
    ctx.r[3] = ctx.r[6] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[3] = ctx.r[3] - ctx.r[7];
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[6] = ctx.r[6] & 0x0001u;
    ctx.r[3] = ctx.r[4] + uint32_t(2);
    ctx.r[2] = ctx.r[2] + uint32_t(15);
    if (ctx.r[6] != 0) { ctx.r[4] = ctx.r[3]; }
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
}

void sub_089139e0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 6;
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[4] = ctx.r[4] + uint32_t(44);
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
}

void sub_089139f8(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[4] << 6;
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(44);
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[5] << 3;
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[6] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[2] = ctx.r[5] << 1;
    ctx.r[6] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[5] & 0x0001u;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    ctx.r[2] = ctx.r[2] << 1;
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10212);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_08913ab4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = ctx.r[5] + uint32_t(8080);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08913adcu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913afc; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913af0u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913afc:;
    ctx.r[5] = ctx.r[5] + uint32_t(8088);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913b08u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913b28; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913b1cu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913b28:;
    ctx.r[5] = ctx.r[5] + uint32_t(8100);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913b34u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08913b50; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913b48u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08914004; } }
L_08913b50:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8104);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913b60u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08913b7c; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913b74u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_08914004; } }
L_08913b7c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8112);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913b8cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913ba4; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913b9cu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_08914004; } }
L_08913ba4:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8120);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913bb4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08913bd0; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913bc8u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(5); if (_take) { goto L_08914004; } }
L_08913bd0:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8128);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913be0u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913bf8; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913bf0u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(10); if (_take) { goto L_08914004; } }
L_08913bf8:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8136);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913c08u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913c20; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913c18u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(6); if (_take) { goto L_08914004; } }
L_08913c20:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8144);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913c30u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913c48; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913c40u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(7); if (_take) { goto L_08914004; } }
L_08913c48:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8152);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913c58u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913c70; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913c68u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(15); if (_take) { goto L_08914004; } }
L_08913c70:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8164);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913c80u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913c98; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913c90u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(14); if (_take) { goto L_08914004; } }
L_08913c98:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8172);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913ca8u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913cc0; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913cb8u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(13); if (_take) { goto L_08914004; } }
L_08913cc0:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8184);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913cd0u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913ce8; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913ce0u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(12); if (_take) { goto L_08914004; } }
L_08913ce8:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8192);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913cf8u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913d10; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913d08u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(11); if (_take) { goto L_08914004; } }
L_08913d10:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8196);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913d20u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913d40; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913d34u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913d40:;
    ctx.r[5] = ctx.r[5] + uint32_t(8200);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913d4cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913d64; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913d5cu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08914004; } }
L_08913d64:;
    { bool _take = (ctx.r[19] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913d7c; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913d74u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08914004; } }
L_08913d7c:;
    { bool _take = (ctx.r[18] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913d94; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913d8cu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(3); if (_take) { goto L_08914004; } }
L_08913d94:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8204);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913da4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913dbc; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913db4u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_08914004; } }
L_08913dbc:;
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913dd4; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913dccu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(5); if (_take) { goto L_08914004; } }
L_08913dd4:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8212);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913de4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913dfc; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913df4u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(6); if (_take) { goto L_08914004; } }
L_08913dfc:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8216);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913e0cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913e24; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913e1cu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08914004; } }
L_08913e24:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8224);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913e34u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913e4c; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913e44u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(9); if (_take) { goto L_08914004; } }
L_08913e4c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8228);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913e5cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913e74; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913e6cu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(19); if (_take) { goto L_08914004; } }
L_08913e74:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8244);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913e84u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08913e9c; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913e94u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(18); if (_take) { goto L_08914004; } }
L_08913e9c:;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(8256);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913eacu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913ecc; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913ec0u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913ecc:;
    ctx.r[5] = ctx.r[5] + uint32_t(8260);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913ed8u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913ef8; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913eecu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913ef8:;
    ctx.r[5] = ctx.r[5] + uint32_t(8264);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913f04u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913f24; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913f18u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913f24:;
    ctx.r[5] = ctx.r[5] + uint32_t(8272);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913f30u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913f50; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913f44u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913f50:;
    ctx.r[5] = ctx.r[5] + uint32_t(8280);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913f5cu; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913f7c; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913f70u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913f7c:;
    ctx.r[5] = ctx.r[5] + uint32_t(8284);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913f88u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913fa8; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913f9cu; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913fa8:;
    ctx.r[5] = ctx.r[5] + uint32_t(8292);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913fb4u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_08913fd4; } }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913fc8u; sub_08b4a920(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08914004; } }
    ctx.r[5] = 0x08bf0000u;
L_08913fd4:;
    ctx.r[5] = ctx.r[5] + uint32_t(8296);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08913fe0u; sub_08b4b9d8(ctx); }
    { bool _take = (ctx.r[2] != ctx.r[16]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08914000; } }
    { ctx.r[5] = 0u + uint32_t(124); ctx.r[31] = 0x08913ff0u; sub_08b4a920(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[3] = 0u + uint32_t(4); goto L_08914004; }
    { ctx.r[3] = 0u + uint32_t(20); goto L_08914004; }
L_08914000:;
    ctx.r[3] = 0u + uint32_t(20);
L_08914004:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[3] = 0u + uint32_t(5);
L_08914030:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08914030; } }
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[2] + uint32_t(108); return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(16)));
    ctx.r[5] = ctx.r[5] | ctx.r[2];
    { g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[5])); return; }
}

void sub_08914068(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
}

void sub_08914078(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    ctx.r[5] = ctx.r[5] + uint32_t(-108);
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 2);
    { g_mem->write32(ctx.r[4] + uint32_t(104), ctx.r[5]); return; }
}

void sub_0891408c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] >> 2;
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[8] = ctx.r[18] + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08914100; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[16] = ctx.r[2] + uint32_t(116);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(108), ctx.r[3]);
    { g_mem->write32(ctx.r[2] + uint32_t(112), ctx.r[8]); ctx.r[31] = 0x089140dcu; sub_08b47198(ctx); }
    ctx.r[5] = ctx.r[18] << 2;
    ctx.r[5] = ctx.r[16] + ctx.r[5];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08914078(ctx); return; }
L_08914100:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_089141f0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[3] = 0u + uint32_t(8);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[8] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[8] + uint32_t(108);
    ctx.r[2] = ctx.r[4] - ctx.r[17];
    ctx.r[2] = ctx.r[2] & 0x000fu;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[18] = ctx.r[7] >> 2; if (_take) { goto L_089141ac; } }
    ctx.r[4] = ctx.r[8] + uint32_t(116);
    ctx.r[2] = 0x12340000u;
    ctx.r[3] = ctx.r[4] - ctx.r[17];
    ctx.r[13] = ctx.r[2] | 0x5678u;
    ctx.r[11] = ctx.r[8] + uint32_t(112);
    ctx.r[2] = 0u + uint32_t(13);
    ctx.r[10] = ctx.r[3] + uint32_t(4);
    ctx.r[9] = 0u + 0u;
    ctx.r[12] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[8] + uint32_t(108), ctx.r[2]);
    { g_mem->write32(ctx.r[8] + uint32_t(112), 0u); goto L_08914194; }
L_08914188:;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[13]);
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_08914194:;
    ctx.r[2] = ctx.r[3] & 0x000fu;
    ctx.r[3] = ctx.r[10] + 0u;
    { bool _take = (ctx.r[2] != ctx.r[12]); ctx.r[10] = ctx.r[10] + uint32_t(4); if (_take) { goto L_08914188; } }
    ctx.r[2] = ctx.r[9] + uint32_t(2);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
L_089141ac:;
    ctx.r[16] = ctx.r[4] + uint32_t(8);
    ctx.r[2] = ctx.r[18] + uint32_t(2);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089141ccu; sub_08b47198(ctx); }
    ctx.r[5] = ctx.r[18] << 2;
    ctx.r[5] = ctx.r[16] + ctx.r[5];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08914078(ctx); return; }
L_089141f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914208(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x0891422cu; sub_0891408c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08914238(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]); goto L_08914250; }
L_08914248:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(-4));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_08914250:;
    ctx.r[2] = (ctx.r[7] < ctx.r[5]) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08914248; } }
    { /* nop */ return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    { ctx.r[2] = ctx.r[2] + uint32_t(4); return; }
}

void sub_0891427c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089142a0u; sub_0891408c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089142ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[5]);
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x089142c8u; sub_0891408c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089142d4(PspCpuContext& ctx) {
    ctx.fcr31 = (ctx.f[13] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089142ec; } }
    { ctx.r[2] = 0u + 0u; goto L_08914300; }
L_089142ec:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[13] - ctx.f[12]; goto L_08914328; }
L_08914300:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]); goto L_08914374; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]); goto L_08914374; }
    ctx.f[0] = ctx.f[13] - ctx.f[12];
L_08914328:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] / ctx.f[14];
    ctx.f[0] = ctx.f[0] * ctx.f[15];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]); if (_take) { goto L_08914350; } }
    ctx.fcr31 = (ctx.f[1] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]); goto L_08914374; }
L_08914350:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08914374; } }
    ctx.fcr31 = (ctx.f[13] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08914374; } }
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]);
L_08914374:;
    { /* nop */ return; }
    ctx.r[8] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[8]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[9]); return; }
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(5); sub_0891408c(ctx); return; }
}

void sub_089143d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[4] + uint32_t(108);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[16] = ctx.r[4] + uint32_t(108); goto L_08914400; }
L_089143f4:;
    { /* nop */ ctx.r[31] = 0x089143fcu; sub_08914068(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08914400:;
    ctx.r[2] = (ctx.r[3] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_089143f4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891441c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = ctx.r[4] + uint32_t(108);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[16] = ctx.r[4] + uint32_t(108); goto L_0891444c; }
L_08914440:;
    { /* nop */ ctx.r[31] = 0x08914448u; sub_08914068(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_0891444c:;
    ctx.r[2] = (ctx.r[3] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08914440; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914468(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = ctx.r[4] + uint32_t(108);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[16] = ctx.r[4] + uint32_t(108); goto L_089144ac; }
L_08914494:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[2] = ctx.r[3] + uint32_t(8); if (_take) { goto L_089144bc; } }
    { /* nop */ ctx.r[31] = 0x089144a8u; sub_08914068(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_089144ac:;
    ctx.r[2] = (ctx.r[3] < ctx.r[16]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08914494; } }
    ctx.r[2] = 0u + 0u;
L_089144bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089144d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x089144e4u; sub_08914468(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08914500; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08914504; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(-4));
    ctx.r[2] = ctx.r[2] + uint32_t(-2);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08914500:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08914504:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914514(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(10); ctx.r[31] = 0x08914524u; sub_08914468(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914530; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08914530:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914540(PspCpuContext& ctx) {
    { ctx.r[5] = 0u + uint32_t(5); sub_08914468(ctx); return; }
    { ctx.r[5] = 0u + uint32_t(4); sub_08914468(ctx); return; }
}

void sub_08914550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = ctx.r[4] + uint32_t(108);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(104));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[18] = ctx.r[4] + uint32_t(108); goto L_089145ac; }
L_08914584:;
    ctx.r[2] = 0u + uint32_t(11);
    { bool _take = (ctx.r[3] != ctx.r[2]); /* nop */ if (_take) { goto L_089145a0; } }
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    ctx.r[2] = ~(0u | ctx.r[16]);
    ctx.r[17] = 0u + 0u;
    if (ctx.r[2] == 0) { ctx.r[17] = ctx.r[5]; }
L_089145a0:;
    { /* nop */ ctx.r[31] = 0x089145a8u; sub_08914068(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_089145ac:;
    ctx.r[2] = (ctx.r[3] < ctx.r[18]) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[3] + uint32_t(8); if (_take) { goto L_089145c4; } }
    if (ctx.r[17] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08914584; }
L_089145c4:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089145e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x089145f0u; sub_08914468(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_089145fc; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_089145fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891460c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(20); ctx.r[31] = 0x0891461cu; sub_08914468(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914628(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08914638u; sub_08914468(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914644; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_08914644:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914654(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08914664u; sub_08914468(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914670; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08914670:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914680(PspCpuContext& ctx) {
    { ctx.r[5] = 0u + uint32_t(15); sub_08914468(ctx); return; }
}

void sub_08914688(PspCpuContext& ctx) {
    { ctx.r[5] = 0u + uint32_t(16); sub_08914468(ctx); return; }
}

void sub_08914690(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x089146a0u; sub_08914468(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_089146ac; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_089146ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089146bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(2); ctx.r[31] = 0x089146ccu; sub_08914468(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_089146d8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_089146d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089146e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = 0u + uint32_t(14);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089146fcu; sub_089144d0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08914710; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08914718; } }
L_08914710:;
    ctx.r[3] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08914718:;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08914724(PspCpuContext& ctx) {
    { ctx.r[5] = 0u + uint32_t(19); sub_08914468(ctx); return; }
}

void sub_0891472c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-4016);
    g_mem->write32(ctx.r[29] + uint32_t(4000), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4004), ctx.r[31]); if (_take) { goto L_08914768; } }
    { /* nop */ ctx.r[31] = 0x0891474cu; sub_08914238(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(15);
    ctx.r[7] = ctx.r[7] << 2;
    ctx.r[7] = ctx.r[7] + uint32_t(4);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x08914768u; sub_0891408c(ctx); }
L_08914768:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4004));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(4000));
    { ctx.r[29] = ctx.r[29] + uint32_t(4016); return; }
}

void sub_08914778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-4016);
    g_mem->write32(ctx.r[29] + uint32_t(4000), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4004), ctx.r[31]); if (_take) { goto L_089147b4; } }
    { /* nop */ ctx.r[31] = 0x08914798u; sub_08914238(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = ctx.r[7] << 2;
    ctx.r[7] = ctx.r[7] + uint32_t(4);
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089147b4u; sub_0891408c(ctx); }
L_089147b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4004));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(4000));
    { ctx.r[29] = ctx.r[29] + uint32_t(4016); return; }
}

void sub_089147c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x089147e4u; sub_0891408c(ctx); }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(16)));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[12] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[5]);
    ctx.r[4] = ctx.r[4] + uint32_t(28);
    ctx.r[3] = ctx.r[12] + uint32_t(40);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[7]);
    ctx.r[5] = ctx.r[12] + uint32_t(56);
    ctx.r[13] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[6]);
    ctx.r[14] = 0u + uint32_t(-1);
    ctx.r[7] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[8]);
    g_mem->write16(ctx.r[12] + uint32_t(18), uint16_t(ctx.r[9]));
    g_mem->write32(ctx.r[12] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[12] + uint32_t(24), ctx.r[11]);
    g_mem->write16(ctx.r[12] + uint32_t(16), uint16_t(0u));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[12] + uint32_t(28), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(12));
    g_mem->writef32(ctx.r[12] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
L_08914884:;
    ctx.r[13] = ctx.r[13] + uint32_t(1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[14]);
    { bool _take = (ctx.r[13] != ctx.r[7]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08914884; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[3] = ctx.r[12] + uint32_t(92);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.r[2] = ctx.r[12] + uint32_t(80);
    g_mem->writef32(ctx.r[12] + uint32_t(76), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[12] + uint32_t(80), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[12] + uint32_t(92), ctx.f[2]);
    { g_mem->write32(ctx.r[12] + uint32_t(104), 0u); return; }
}

void sub_089148e0(PspCpuContext& ctx) {
    ctx.r[4] = (ctx.r[4] >> 20) & 0xffu;
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[4] = ctx.r[2] + uint32_t(7);
    ctx.r[3] = (int32_t(ctx.r[2]) < 0) ? 1u : 0u;
    if (ctx.r[3] != 0) { ctx.r[2] = ctx.r[4]; }
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 3);
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[2] = ctx.lo; return; }
}

void sub_08914908(PspCpuContext& ctx) {
    ctx.r[2] = 0x52040000u;
    ctx.r[2] = ctx.r[2] | 0x8888u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_0891495c; } }
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x60430000u; if (_take) { goto L_0891493c; } }
    ctx.r[2] = 0x41830000u;
    ctx.r[2] = ctx.r[2] | 0x8880u;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 4) ? 1u : 0u; if (_take) { goto L_0891498c; } }
    { ctx.r[3] = 0u + uint32_t(4); goto L_08914964; }
L_0891493c:;
    ctx.r[2] = ctx.r[2] | 0x4000u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0x70840000u; if (_take) { goto L_08914978; } }
    ctx.r[2] = ctx.r[2] | 0x8000u;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_0891498c; } }
    { ctx.r[4] = (int32_t(ctx.r[5]) < 8) ? 1u : 0u; goto L_08914980; }
L_0891495c:;
    ctx.r[2] = (int32_t(ctx.r[5]) < 4) ? 1u : 0u;
    ctx.r[3] = 0u + uint32_t(4);
L_08914964:;
    ctx.r[4] = (int32_t(ctx.r[6]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[4] == 0u); if (ctx.r[2] != 0) { ctx.r[5] = ctx.r[3]; } if (_take) { goto L_0891498c; } }
    { ctx.r[6] = 0u + uint32_t(4); goto L_0891498c; }
L_08914978:;
    ctx.r[2] = 0u + uint32_t(8);
    ctx.r[4] = (int32_t(ctx.r[5]) < 8) ? 1u : 0u;
L_08914980:;
    ctx.r[3] = (int32_t(ctx.r[6]) < 8) ? 1u : 0u;
    if (ctx.r[3] != 0) { ctx.r[6] = ctx.r[2]; }
    if (ctx.r[4] != 0) { ctx.r[5] = ctx.r[2]; }
L_0891498c:;
    { ctx.r[4] = ctx.r[7] + 0u; sub_089148e0(ctx); return; }
}

void sub_08914994(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); goto L_089149cc; }
L_089149c0:;
    { ctx.r[16] = uint32_t(int32_t(ctx.r[16]) >> 1); ctx.r[31] = 0x089149c8u; sub_08914908(ctx); }
    ctx.r[18] = ctx.r[18] + ctx.r[2];
L_089149cc:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_089149e4; } }
    { bool _take = (ctx.r[16] != 0u); ctx.r[17] = uint32_t(int32_t(ctx.r[17]) >> 1); if (_take) { goto L_089149c0; } }
L_089149e4:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08914a04(PspCpuContext& ctx) {
    ctx.r[2] = 0x00810000u;
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[2] | 0x8000u;
    ctx.r[4] = (ctx.r[4] & ~0xf0000000u) | ((0u & 0xfu) << 28);
    ctx.r[4] = ctx.r[4] ^ ctx.r[2];
    ctx.r[3] = (ctx.r[3] & ~0xfffffffu) | ((0u & 0xfffffffu) << 0);
    ctx.r[2] = 0x30000000u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08914a34; } }
    ctx.r[5] = 0u + uint32_t(64);
    ctx.r[2] = 0u + uint32_t(1024);
    if (ctx.r[4] == 0) { ctx.r[5] = ctx.r[2]; }
L_08914a34:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
    ctx.r[2] = 0x41830000u;
    ctx.r[2] = ctx.r[2] | 0x8880u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914a5c; } }
    ctx.r[2] = 0x52040000u;
    ctx.r[2] = ctx.r[2] | 0x8888u;
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08914a60; } }
L_08914a5c:;
    ctx.r[3] = 0u + uint32_t(255);
L_08914a60:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x41830000u;
    ctx.r[2] = ctx.r[2] | 0x8880u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914a88; } }
    ctx.r[2] = 0x52040000u;
    ctx.r[2] = ctx.r[2] | 0x8888u;
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08914a8c; } }
L_08914a88:;
    ctx.r[3] = 0u | 0xff00u;
L_08914a8c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x41830000u;
    ctx.r[2] = ctx.r[2] | 0x8880u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08914ab4; } }
    ctx.r[2] = 0x52040000u;
    ctx.r[2] = ctx.r[2] | 0x8888u;
    { bool _take = (ctx.r[4] != ctx.r[2]); /* nop */ if (_take) { goto L_08914ab8; } }
L_08914ab4:;
    ctx.r[3] = 0x00ff0000u;
L_08914ab8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.r[2] = 0x52040000u;
    ctx.r[2] = ctx.r[2] | 0x8888u;
    ctx.r[4] = ctx.r[4] ^ ctx.r[2];
    ctx.r[2] = 0xff000000u;
    { if (ctx.r[4] != 0) { ctx.r[2] = 0u; } return; }
}

void sub_08914ad8(PspCpuContext& ctx) {
    ctx.r[4] = (ctx.r[4] & ~0x80000000u) | ((0u & 0x1u) << 31);
    { ctx.r[2] = 0u + 0u; goto L_08914ae8; }
L_08914ae4:;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 1);
L_08914ae8:;
    if (ctx.r[4] != 0u) { ctx.r[2] = ctx.r[2] + uint32_t(1); goto L_08914ae4; }
    { /* nop */ return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(8)));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08914b30; } }
    { ctx.r[4] = 0u + 0u; goto L_08914b20; }
L_08914b18:;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 1);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08914b20:;
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08914b30; } }
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 1); if (_take) { goto L_08914b18; } }
L_08914b30:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[5] & 31u)); return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(8)));
    { ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[5] & 31u)); return; }
}

void sub_08914b50(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(8)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(6)));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08914994(ctx); return; }
}

void sub_08914b64(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(8)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(6)));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_089148e0(ctx); return; }
}

void sub_08914b78(PspCpuContext& ctx) {
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); sub_08914a04(ctx); return; }
}

void sub_08914b80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[8]));
    ctx.r[4] = ctx.r[5] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[7]);
    g_mem->write16(ctx.r[17] + uint32_t(6), uint16_t(ctx.r[5]));
    { g_mem->write16(ctx.r[17] + uint32_t(8), uint16_t(ctx.r[6])); ctx.r[31] = 0x08914bb0u; sub_08914ad8(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(-1);
    { g_mem->write8(ctx.r[17] + uint32_t(10), uint8_t(ctx.r[2])); ctx.r[31] = 0x08914bbcu; sub_08914ad8(ctx); }
    ctx.r[3] = ctx.r[17] + 0u;
    g_mem->write8(ctx.r[17] + uint32_t(11), uint8_t(ctx.r[2]));
    ctx.r[4] = 0u + uint32_t(9);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(36), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(40), uint16_t(0u));
    g_mem->write16(ctx.r[17] + uint32_t(42), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(48), 0u);
L_08914bf8:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(56), 0u);
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_08914bf8; } }
    g_mem->write32(ctx.r[17] + uint32_t(124), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914c24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x08914c4cu; sub_08914994(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[16] = ctx.r[2] + uint32_t(128); ctx.r[31] = 0x08914c58u; sub_08914a04(ctx); }
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x08914c64u; sub_0892094c(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08914c8c; } }
    { /* nop */ ctx.r[31] = 0x08914c88u; sub_08914b80(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_08914c8c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_08914cb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08914cccu; sub_08914b78(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = ctx.r[5] & 0x0020u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = ctx.r[3] + uint32_t(128); if (_take) { goto L_08914cf8; } }
    { /* nop */ ctx.r[31] = 0x08914cf0u; sub_08914b50(ctx); }
    { ctx.r[2] = ctx.r[17] + ctx.r[2]; goto L_08914d04; }
L_08914cf8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08914d00u; sub_08914b64(ctx); }
    ctx.r[2] = ctx.r[17] + ctx.r[2];
L_08914d04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914d18(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = (ctx.r[3] & ~0xfffffffu) | ((0u & 0xfffffffu) << 0);
    ctx.r[17] = ctx.r[4] + uint32_t(128);
    ctx.r[2] = 0x30000000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[17]);
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(36), 0u); if (_take) { goto L_08914d60; } }
    { /* nop */ ctx.r[31] = 0x08914d50u; sub_08914b64(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[2]);
L_08914d60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08914d74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    ctx.r[18] = ctx.r[18] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08914da4u; sub_08914b64(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    { ctx.r[16] = ctx.r[16] + ctx.r[3]; ctx.r[31] = 0x08914db8u; sub_08914b64(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[17] = ctx.r[17] + ctx.r[2];
    ctx.r[16] = ctx.r[16] + ctx.r[19];
    ctx.r[17] = ctx.r[17] + ctx.r[3];
    ctx.r[17] = ctx.r[17] + ctx.r[19];
    ctx.r[16] = ctx.r[16] + uint32_t(128);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + uint32_t(128);
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08b47198(ctx); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[3] = (ctx.r[3] >> 20) & 0xffu;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[5] & 31u));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { ctx.r[2] = ctx.r[2] >> 3; return; }
}

void sub_08914e18(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(8)));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = uint32_t(int32_t(ctx.r[6]) >> (ctx.r[5] & 31u));
    { ctx.r[5] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[5] & 31u)); sub_08914908(ctx); return; }
}

void sub_08914e30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(128);
    { g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); goto L_08914e68; }
L_08914e5c:;
    { /* nop */ ctx.r[31] = 0x08914e64u; sub_08914e18(ctx); }
    ctx.r[16] = ctx.r[16] + ctx.r[2];
L_08914e68:;
    ctx.r[2] = (ctx.r[17] < ctx.r[19]) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_08914e5c; } }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08914e9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + uint32_t(48);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(72);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[16] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[10] = ctx.f[10] * ctx.f[12];
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[7]);
    ctx.f[11] = ctx.f[11] * ctx.f[12];
    ctx.f[15] = ctx.f[15] * ctx.f[12];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    ctx.f[9] = ctx.f[9] * ctx.f[13];
    ctx.f[5] = ctx.f[5] - ctx.f[10];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[4] = ctx.f[4] * ctx.f[13];
    ctx.f[3] = ctx.f[3] * ctx.f[13];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[16] = ctx.f[16] * ctx.f[14];
    ctx.f[0] = ctx.f[0] - ctx.f[15];
    ctx.f[1] = ctx.f[1] - ctx.f[11];
    ctx.f[5] = ctx.f[5] - ctx.f[9];
    ctx.f[6] = ctx.f[6] * ctx.f[14];
    ctx.f[8] = ctx.f[8] * ctx.f[14];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[5] = ctx.f[5] - ctx.f[16];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[8];
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[5]);
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[2] - ctx.f[10];
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    ctx.f[0] = ctx.f[0] - ctx.f[15];
    ctx.f[1] = ctx.f[1] - ctx.f[11];
    ctx.f[2] = ctx.f[2] - ctx.f[16];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(72), ctx.f[2]);
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[8];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[2] - ctx.f[10];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[1]);
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[15];
    ctx.f[1] = ctx.f[1] - ctx.f[11];
    ctx.f[2] = ctx.f[2] + ctx.f[16];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(100), ctx.f[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[2] - ctx.f[10];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    ctx.f[2] = ctx.f[2] - ctx.f[9];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] - ctx.f[11];
    ctx.f[0] = ctx.f[0] - ctx.f[15];
    ctx.f[2] = ctx.f[2] + ctx.f[16];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[7] = ctx.f[2] - ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(128), ctx.f[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    g_mem->writef32(ctx.r[21] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[21] + uint32_t(4), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[6] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = ctx.f[7] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[7] = ctx.f[7] * ctx.f[2];
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[5]);
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x0891508cu; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(28);
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[6] = ctx.f[6] - ctx.f[5];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    ctx.f[7] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    { g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); ctx.r[31] = 0x08915130u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(56);
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[6] = ctx.f[6] - ctx.f[4];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[7] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[6] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[3] = ctx.f[5] * ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]); ctx.r[31] = 0x089151d4u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(84);
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[6] = ctx.f[6] - ctx.f[5];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    ctx.f[7] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    { g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]); ctx.r[31] = 0x08915278u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(112);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[3] = ctx.f[3] - ctx.f[5];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[7] = ctx.f[3] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[6] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(112), ctx.f[0]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x08915320u; sub_0891b584(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(116));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(120));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(108));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(124), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(5);
L_0891538c:;
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[14]; if (_take) { goto L_089153a8; } }
    { ctx.f[11] = ctx.f[13]; goto L_089153b0; }
L_089153a8:;
    ctx.f[0] = ctx.f[13];
    ctx.f[11] = ctx.f[14];
L_089153b0:;
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16)); if (_take) { goto L_089153d4; } }
    ctx.f[9] = ctx.f[2];
    { ctx.f[10] = ctx.f[1]; goto L_089153dc; }
L_089153d4:;
    ctx.f[9] = ctx.f[1];
    ctx.f[10] = ctx.f[2];
L_089153dc:;
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(20)); if (_take) { goto L_08915400; } }
    ctx.f[5] = ctx.f[3];
    { ctx.f[8] = ctx.f[2]; goto L_08915408; }
L_08915400:;
    ctx.f[5] = ctx.f[2];
    ctx.f[8] = ctx.f[3];
L_08915408:;
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[1] = ctx.f[9] * ctx.f[6];
    ctx.f[2] = ctx.f[5] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08915480; } }
    ctx.f[0] = ctx.f[11] * ctx.f[7];
    ctx.f[1] = ctx.f[10] * ctx.f[6];
    ctx.f[2] = ctx.f[8] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = (ctx.r[7] < uint32_t(4)) ? 1u : 0u; if (_take) { goto L_0891545c; } }
    { ctx.r[6] = ctx.r[6] | 0x0001u; goto L_08915464; }
L_0891545c:;
    ctx.r[2] = ctx.r[6] | 0x0002u;
    if (ctx.r[3] != 0) { ctx.r[6] = ctx.r[2]; }
L_08915464:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_0891538c; } }
    ctx.r[2] = ctx.r[6] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08915480; } }
    ctx.r[3] = 0u + uint32_t(1);
L_08915480:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08915488(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
L_089154b0:;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x089154bcu; sub_089173ac(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089154fc; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = (ctx.r[18] < uint32_t(4)) ? 1u : 0u; if (_take) { goto L_089154e4; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_089154ec; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08915504; }
L_089154e4:;
    { ctx.r[4] = 0u + 0u; goto L_08915520; }
L_089154ec:;
    if (ctx.r[4] != 0u) { ctx.r[17] = ctx.r[17] | 0x0002u; goto L_08915500; }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08915504; }
L_089154fc:;
    ctx.r[17] = ctx.r[17] | 0x0001u;
L_08915500:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08915504:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(28); if (_take) { goto L_089154b0; } }
    ctx.r[3] = ctx.r[17] & 0x0002u;
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == 0) { ctx.r[4] = ctx.r[2]; }
L_08915520:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08915540(PspCpuContext& ctx) {
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = -ctx.f[4];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(5);
L_08915560:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = (ctx.r[5] < uint32_t(4)) ? 1u : 0u; if (_take) { goto L_089155d8; } }
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = ctx.r[2] | 0x0001u; goto L_089155b8; }
    if (ctx.r[3] != 0u) { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_089155b8; }
    { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_089155bc; }
L_089155b8:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_089155bc:;
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08915560; } }
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_089155dc; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_089155dc; }
L_089155d8:;
    ctx.r[3] = 0u + 0u;
L_089155dc:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.f[10] = ctx.f[10] * ctx.f[13];
    ctx.r[3] = ctx.r[5] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[6] = ctx.r[5] + uint32_t(32);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + uint32_t(44);
    ctx.r[22] = ctx.r[4] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(72);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[17] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[7]);
    ctx.f[17] = ctx.f[17] * ctx.f[15];
    ctx.f[3] = ctx.f[3] * ctx.f[14];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[11] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[16] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[5] = ctx.f[5] - ctx.f[10];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[16] = ctx.f[16] * ctx.f[13];
    ctx.f[5] = ctx.f[5] - ctx.f[3];
    ctx.f[11] = ctx.f[11] * ctx.f[13];
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = ctx.f[5] - ctx.f[17];
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    ctx.f[6] = ctx.f[6] * ctx.f[14];
    ctx.f[4] = ctx.f[4] * ctx.f[14];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[9] = ctx.f[9] * ctx.f[15];
    ctx.f[8] = ctx.f[8] * ctx.f[15];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[5]);
    ctx.f[0] = ctx.f[0] - ctx.f[11];
    ctx.f[1] = ctx.f[1] - ctx.f[16];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[10];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.r[2] = ctx.r[4] + uint32_t(156);
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[9];
    g_mem->writef32(ctx.r[21] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[2] - ctx.f[17];
    g_mem->writef32(ctx.r[21] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(72), ctx.f[2]);
    ctx.f[0] = ctx.f[0] - ctx.f[11];
    ctx.f[1] = ctx.f[1] - ctx.f[16];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[10];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[9];
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[0]);
    ctx.f[2] = ctx.f[2] + ctx.f[17];
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(100), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[1] = ctx.f[1] - ctx.f[11];
    ctx.f[2] = ctx.f[2] - ctx.f[16];
    ctx.f[0] = ctx.f[0] - ctx.f[10];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    ctx.f[0] = ctx.f[0] + ctx.f[17];
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[1]);
    ctx.f[7] = ctx.f[0] - ctx.f[7];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(128), ctx.f[0]);
    ctx.f[1] = ctx.f[1] - ctx.f[16];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = ctx.f[0] - ctx.f[11];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[12];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[9];
    g_mem->writef32(ctx.r[4] + uint32_t(156), ctx.f[3]);
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(156), ctx.f[2]);
    ctx.f[3] = ctx.f[3] * ctx.f[12];
    ctx.f[4] = ctx.f[4] * ctx.f[12];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[6] = ctx.f[0] * ctx.f[5];
    ctx.f[2] = ctx.f[7] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[7] = ctx.f[7] * ctx.f[1];
    ctx.f[5] = ctx.f[3] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[5]);
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08915830u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(28);
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[6] = ctx.f[6] - ctx.f[5];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    ctx.f[7] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    { g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); ctx.r[31] = 0x089158d4u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(56);
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[6] = ctx.f[6] - ctx.f[4];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[7] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[6] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[3] = ctx.f[5] * ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[16] + uint32_t(56), ctx.f[0]); ctx.r[31] = 0x08915978u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(84);
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[4] - ctx.f[5];
    ctx.f[6] = ctx.f[6] - ctx.f[5];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[7];
    ctx.f[7] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[6] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    { g_mem->writef32(ctx.r[16] + uint32_t(84), ctx.f[0]); ctx.r[31] = 0x08915a1cu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(88));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(84));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(72));
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[0]);
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[7] = ctx.f[2] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[6] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[22] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[22] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[16] + uint32_t(112), ctx.f[0]); ctx.r[31] = 0x08915ac0u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(140);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(116));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(100));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(120));
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(108));
    ctx.f[1] = -ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(156));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(140), ctx.f[1]);
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(124), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(144));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(164));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(148));
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[12] = u32_to_f32(0u);
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + uint32_t(6);
L_08915b80:;
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[14]; if (_take) { goto L_08915b9c; } }
    { ctx.f[11] = ctx.f[13]; goto L_08915ba4; }
L_08915b9c:;
    ctx.f[0] = ctx.f[13];
    ctx.f[11] = ctx.f[14];
L_08915ba4:;
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16)); if (_take) { goto L_08915bc8; } }
    ctx.f[9] = ctx.f[2];
    { ctx.f[10] = ctx.f[1]; goto L_08915bd0; }
L_08915bc8:;
    ctx.f[9] = ctx.f[1];
    ctx.f[10] = ctx.f[2];
L_08915bd0:;
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[12] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(20)); if (_take) { goto L_08915bf4; } }
    ctx.f[5] = ctx.f[3];
    { ctx.f[8] = ctx.f[2]; goto L_08915bfc; }
L_08915bf4:;
    ctx.f[5] = ctx.f[2];
    ctx.f[8] = ctx.f[3];
L_08915bfc:;
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[1] = ctx.f[9] * ctx.f[6];
    ctx.f[2] = ctx.f[5] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08915c74; } }
    ctx.f[0] = ctx.f[11] * ctx.f[7];
    ctx.f[1] = ctx.f[10] * ctx.f[6];
    ctx.f[2] = ctx.f[8] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = (ctx.r[7] < uint32_t(5)) ? 1u : 0u; if (_take) { goto L_08915c50; } }
    { ctx.r[6] = ctx.r[6] | 0x0001u; goto L_08915c58; }
L_08915c50:;
    ctx.r[2] = ctx.r[6] | 0x0002u;
    if (ctx.r[3] != 0) { ctx.r[6] = ctx.r[2]; }
L_08915c58:;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08915b80; } }
    ctx.r[2] = ctx.r[6] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08915c74; } }
    ctx.r[3] = 0u + uint32_t(1);
L_08915c74:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08915c7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
L_08915ca4:;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x08915cb0u; sub_089173ac(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08915cf0; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = (ctx.r[18] < uint32_t(5)) ? 1u : 0u; if (_take) { goto L_08915cd8; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08915ce0; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08915cf8; }
L_08915cd8:;
    { ctx.r[4] = 0u + 0u; goto L_08915d14; }
L_08915ce0:;
    if (ctx.r[4] != 0u) { ctx.r[17] = ctx.r[17] | 0x0002u; goto L_08915cf4; }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08915cf8; }
L_08915cf0:;
    ctx.r[17] = ctx.r[17] | 0x0001u;
L_08915cf4:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_08915cf8:;
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(28); if (_take) { goto L_08915ca4; } }
    ctx.r[3] = ctx.r[17] & 0x0002u;
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == 0) { ctx.r[4] = ctx.r[2]; }
L_08915d14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08915d34(PspCpuContext& ctx) {
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = -ctx.f[4];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(6);
L_08915d54:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[8] * ctx.f[0];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = (ctx.r[5] < uint32_t(5)) ? 1u : 0u; if (_take) { goto L_08915dcc; } }
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = ctx.r[2] | 0x0001u; goto L_08915dac; }
    if (ctx.r[3] != 0u) { ctx.r[2] = ctx.r[2] | 0x0002u; goto L_08915dac; }
    { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_08915db0; }
L_08915dac:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_08915db0:;
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(28); if (_take) { goto L_08915d54; } }
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08915dd0; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08915dd0; }
L_08915dcc:;
    ctx.r[3] = 0u + 0u;
L_08915dd0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]);
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]); return; }
}

void sub_08915e2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[6] = ctx.f[6] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[4] = ctx.f[2] * ctx.f[5];
    ctx.f[7] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x08915eb4u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08915f00(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { ctx.f[0] = ctx.f[0] + ctx.f[3]; return; }
}

void sub_08915f38(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[6] = ctx.f[6] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[5] = ctx.f[5] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[4] = ctx.f[2] * ctx.f[5];
    ctx.f[7] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x08915fb8u; sub_0891b584(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08915fcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[8] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[22] = ctx.f[21];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.f[24] = ctx.f[5] - ctx.f[3];
    ctx.f[25] = ctx.f[4] - ctx.f[1];
    { ctx.f[23] = ctx.f[2] - ctx.f[0]; ctx.r[31] = 0x0891604cu; sub_08915f00(ctx); }
    ctx.fcr31 = (ctx.f[21] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[20] = ctx.f[0];
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]); if (_take) { goto L_089160a4; } }
    { /* nop */ ctx.r[31] = 0x0891606cu; sub_08915f00(ctx); }
    ctx.fcr31 = (ctx.f[21] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_089160a4; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); goto L_089160f0; }
L_08916084:;
    { /* nop */ ctx.r[31] = 0x0891608cu; sub_08915f00(ctx); }
    ctx.fcr31 = (ctx.f[0] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[20]); if (_take) { goto L_089160b8; } }
    { ctx.r[2] = 0u + 0u; goto L_089160ec; }
L_089160a4:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[4] = ctx.r[19] + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08916084; } }
    ctx.f[0] = std::fabs(ctx.f[20]);
L_089160b8:;
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = ctx.f[0] * ctx.f[23];
    ctx.f[2] = ctx.f[0] * ctx.f[24];
    ctx.f[0] = ctx.f[0] * ctx.f[25];
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[0]);
L_089160ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_089160f0:;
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
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = -ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]); return; }
}

void sub_089161a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x089161f8u; sub_0891b584(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[2] * ctx.f[2];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[5] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[6] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = std::sqrt(ctx.f[1]);
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[20];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0891626c; } }
    ctx.r[2] = 0u + 0u;
L_0891626c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08916284(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(24);
    ctx.r[7] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    ctx.r[6] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.f[20] = u32_to_f32(0u); ctx.r[31] = 0x089162c8u; sub_08915f38(ctx); }
    ctx.f[16] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[12] = ctx.f[8] - ctx.f[10];
    ctx.f[11] = ctx.f[14] - ctx.f[15];
    ctx.f[3] = ctx.f[13] - ctx.f[9];
    ctx.f[0] = ctx.f[10] - ctx.f[5];
    ctx.f[4] = ctx.f[15] - ctx.f[6];
    ctx.f[1] = ctx.f[16] - ctx.f[13];
    ctx.f[2] = ctx.f[3] * ctx.f[12];
    ctx.f[3] = ctx.f[3] * ctx.f[11];
    ctx.f[19] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[7] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[11];
    ctx.f[4] = ctx.f[4] * ctx.f[12];
    ctx.f[2] = ctx.f[2] - ctx.f[7];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[18] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[17] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = ctx.f[18] * ctx.f[2];
    ctx.f[1] = ctx.f[19] * ctx.f[1];
    ctx.f[0] = ctx.f[17] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[12] = ctx.f[3] - ctx.f[5];
    ctx.f[11] = ctx.f[4] - ctx.f[9];
    ctx.f[7] = ctx.f[2] - ctx.f[6];
    ctx.f[5] = ctx.f[8] - ctx.f[5];
    ctx.f[6] = ctx.f[14] - ctx.f[6];
    ctx.f[9] = ctx.f[16] - ctx.f[9];
    ctx.f[8] = ctx.f[3] - ctx.f[8];
    ctx.f[16] = ctx.f[4] - ctx.f[16];
    ctx.f[15] = ctx.f[15] - ctx.f[2];
    ctx.f[13] = ctx.f[13] - ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[14] = ctx.f[2] - ctx.f[14];
    ctx.f[10] = ctx.f[10] - ctx.f[3];
    ctx.f[0] = ctx.f[6] * ctx.f[8];
    ctx.f[4] = ctx.f[12] * ctx.f[15];
    ctx.f[2] = ctx.f[5] * ctx.f[14];
    ctx.f[3] = ctx.f[7] * ctx.f[10];
    ctx.f[8] = ctx.f[9] * ctx.f[8];
    ctx.f[10] = ctx.f[11] * ctx.f[10];
    ctx.f[5] = ctx.f[5] * ctx.f[16];
    ctx.f[12] = ctx.f[12] * ctx.f[13];
    ctx.f[6] = ctx.f[6] * ctx.f[16];
    ctx.f[9] = ctx.f[9] * ctx.f[14];
    ctx.f[7] = ctx.f[7] * ctx.f[13];
    ctx.f[11] = ctx.f[11] * ctx.f[15];
    ctx.fcr31 = (ctx.f[20] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[8] = ctx.f[8] - ctx.f[5];
    ctx.f[6] = ctx.f[6] - ctx.f[9];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[7] = ctx.f[7] - ctx.f[11];
    ctx.f[10] = ctx.f[10] - ctx.f[12];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = ctx.f[4] - ctx.f[3]; if (_take) { goto L_0891641c; } }
    ctx.f[0] = ctx.f[19] * ctx.f[6];
    ctx.f[1] = ctx.f[18] * ctx.f[8];
    ctx.f[2] = ctx.f[17] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08916420; } }
    ctx.f[0] = ctx.f[19] * ctx.f[7];
    ctx.f[1] = ctx.f[18] * ctx.f[10];
    ctx.f[2] = ctx.f[17] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08916420; } }
L_0891641c:;
    ctx.r[2] = 0u + 0u;
L_08916420:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[20]);
    ctx.f[15] = ctx.f[0] - ctx.f[8];
    ctx.f[16] = ctx.f[1] - ctx.f[7];
    ctx.f[17] = ctx.f[2] - ctx.f[13];
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[6] = ctx.f[0] * ctx.f[15];
    ctx.f[5] = ctx.f[2] * ctx.f[17];
    ctx.f[0] = ctx.f[0] * ctx.f[16];
    ctx.f[1] = ctx.f[14] * ctx.f[17];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = ctx.f[2] * ctx.f[15];
    ctx.f[12] = ctx.f[3] - ctx.f[8];
    ctx.f[10] = ctx.f[4] - ctx.f[7];
    ctx.f[5] = ctx.f[5] - ctx.f[0];
    ctx.f[6] = ctx.f[6] - ctx.f[1];
    ctx.f[3] = ctx.f[14] * ctx.f[16];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[12] * ctx.f[5];
    ctx.f[1] = ctx.f[10] * ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[9] = ctx.f[4] - ctx.f[13];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[20] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[9] * ctx.f[3];
    ctx.f[2] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12128));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[19] = ctx.f[20]; if (_take) { goto L_089165c8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[18] = g_mem->readf32(ctx.r[2] + uint32_t(12132));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[11] = ctx.f[18] / ctx.f[2];
    ctx.f[4] = ctx.f[0] - ctx.f[8];
    ctx.f[8] = ctx.f[1] - ctx.f[7];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[4] * ctx.f[5];
    ctx.f[7] = ctx.f[1] - ctx.f[13];
    ctx.f[1] = ctx.f[8] * ctx.f[6];
    ctx.f[2] = ctx.f[7] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[5] = ctx.f[11] * ctx.f[0];
    ctx.fcr31 = (ctx.f[5] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[19] = u32_to_f32(0u); if (_take) { goto L_089165c8; } }
    ctx.fcr31 = (ctx.f[18] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = ctx.f[19]; if (_take) { goto L_089165cc; } }
    ctx.f[0] = ctx.f[4] * ctx.f[9];
    ctx.f[1] = ctx.f[7] * ctx.f[10];
    ctx.f[2] = ctx.f[7] * ctx.f[12];
    ctx.f[3] = ctx.f[8] * ctx.f[9];
    ctx.f[4] = ctx.f[4] * ctx.f[10];
    ctx.f[7] = ctx.f[2] - ctx.f[0];
    ctx.f[6] = ctx.f[3] - ctx.f[1];
    ctx.f[0] = ctx.f[8] * ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    ctx.f[0] = ctx.f[14] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[3] = ctx.f[11] * ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = ctx.f[19]; if (_take) { goto L_089165cc; } }
    ctx.fcr31 = (ctx.f[18] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_089165d0; } }
    ctx.f[0] = ctx.f[15] * ctx.f[6];
    ctx.f[1] = ctx.f[16] * ctx.f[7];
    ctx.f[2] = ctx.f[17] * ctx.f[4];
    g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[5]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[3]);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[19] = ctx.f[11] * ctx.f[0];
L_089165c8:;
    ctx.f[0] = ctx.f[19];
L_089165cc:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_089165d0:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089165d8(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[10] = ctx.f[2] - ctx.f[3];
    ctx.f[8] = ctx.f[1] - ctx.f[4];
    ctx.f[7] = ctx.f[0] - ctx.f[3];
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[10] * ctx.f[7];
    ctx.f[9] = ctx.f[1] - ctx.f[3];
    ctx.f[3] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = ctx.f[5] * ctx.f[8];
    ctx.f[6] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[9] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[6] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[7] * ctx.f[7]; goto L_08916694; }
    ctx.f[0] = ctx.f[10] * ctx.f[10];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[9] * ctx.f[9];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08916680; } }
    ctx.f[6] = ctx.f[4] / ctx.f[0];
    ctx.f[0] = ctx.f[10] * ctx.f[6];
    ctx.f[1] = ctx.f[5] * ctx.f[6];
    ctx.f[2] = ctx.f[9] * ctx.f[6];
    ctx.f[7] = ctx.f[7] - ctx.f[0];
    ctx.f[8] = ctx.f[8] - ctx.f[1];
    { ctx.f[3] = ctx.f[3] - ctx.f[2]; goto L_08916690; }
L_08916680:;
    ctx.f[7] = ctx.f[7] - ctx.f[10];
    ctx.f[8] = ctx.f[8] - ctx.f[5];
    ctx.f[3] = ctx.f[3] - ctx.f[9];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(12136));
L_08916690:;
    ctx.f[1] = ctx.f[7] * ctx.f[7];
L_08916694:;
    ctx.f[0] = ctx.f[8] * ctx.f[8];
    { bool _take = (ctx.r[7] == 0u); ctx.f[2] = ctx.f[3] * ctx.f[3]; if (_take) { goto L_089166a4; } }
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[6]);
L_089166a4:;
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    { ctx.f[0] = ctx.f[0] + ctx.f[2]; return; }
}

void sub_089166b0(PspCpuContext& ctx) {
    ctx.f[11] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = ctx.f[11] - ctx.f[8];
    ctx.f[9] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[10] - ctx.f[7];
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[9] - ctx.f[6];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[3] = ctx.f[5] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[8] = ctx.f[8] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[5];
    ctx.f[6] = ctx.f[6] - ctx.f[9];
    ctx.f[0] = ctx.f[8] - ctx.f[11];
    { bool _take = (ctx.r[7] == 0u); ctx.f[1] = ctx.f[7] - ctx.f[10]; if (_take) { goto L_08916720; } }
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[2]);
L_08916720:;
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    { ctx.f[0] = ctx.f[0] + ctx.f[2]; return; }
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[16] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[3] * ctx.f[15];
    ctx.f[1] = ctx.f[7] * ctx.f[16];
    ctx.f[10] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[6] = ctx.f[7] * ctx.f[7];
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[8] * ctx.f[10];
    ctx.f[5] = ctx.f[16] * ctx.f[16];
    ctx.f[1] = ctx.f[15] * ctx.f[15];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[17] = ctx.f[0] + ctx.f[4];
    ctx.f[0] = ctx.f[8] * ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[4] = ctx.f[10] * ctx.f[10];
    ctx.f[12] = -ctx.f[17];
    ctx.f[13] = ctx.f[2] + ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[11] = ctx.f[1] + ctx.f[4];
    ctx.f[6] = ctx.f[12] * ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[13] * ctx.f[11];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[9] = ctx.f[5] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[9] * ctx.f[3];
    ctx.f[14] = std::fabs(ctx.f[0]);
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[9] * ctx.f[9];
    ctx.f[7] = ctx.f[4] * ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12140));
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[14]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[2] * ctx.f[2];
    ctx.f[5] = ctx.f[3] + ctx.f[8];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_089169a8; } }
    ctx.f[1] = ctx.f[4] * ctx.f[16];
    ctx.f[0] = ctx.f[9] * ctx.f[15];
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.f[4] = ctx.f[11] * ctx.f[5];
    ctx.f[10] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = ctx.f[12] * ctx.f[5];
    ctx.f[7] = ctx.f[0] + ctx.f[2];
    ctx.f[9] = -ctx.f[7];
    ctx.f[0] = ctx.f[12] * ctx.f[9];
    ctx.f[1] = ctx.f[13] * ctx.f[9];
    ctx.f[2] = ctx.f[0] - ctx.f[4];
    ctx.fcr31 = (ctx.f[10] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[3] - ctx.f[1]; if (_take) { goto L_089168f8; } }
    ctx.fcr31 = (ctx.f[10] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_089168e0; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[14]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = ctx.f[9] + ctx.f[9]; goto L_089168a4; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12144));
    ctx.f[5] = ctx.f[5] + ctx.f[5];
    ctx.f[4] = ctx.f[9] + ctx.f[9];
    ctx.f[0] = ctx.f[0] / ctx.f[14];
    ctx.f[7] = ctx.f[1] * ctx.f[0];
    ctx.f[8] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[11] * ctx.f[7];
    ctx.f[0] = ctx.f[13] * ctx.f[8];
    ctx.f[1] = ctx.f[12] * ctx.f[8];
    ctx.f[2] = ctx.f[12] * ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    { ctx.f[0] = ctx.f[8] * ctx.f[0]; goto L_08916a30; }
L_089168a4:;
    ctx.fcr31 = (ctx.f[17] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = 0x08c00000u; if (_take) { goto L_089168c0; } }
    ctx.f[0] = ctx.f[11] + ctx.f[2];
    { ctx.f[8] = ctx.f[10]; goto L_08916a14; }
L_089168c0:;
    ctx.f[0] = ctx.f[12] + ctx.f[5];
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12144));
    ctx.f[1] = -ctx.f[0];
    ctx.f[8] = ctx.f[1] / ctx.f[13];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[0] = ctx.f[0] + ctx.f[11];
    { ctx.f[0] = ctx.f[0] + ctx.f[2]; goto L_08916a34; }
L_089168e0:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[7] = ctx.f[10]; goto L_089169cc; }
    { ctx.f[0] = -ctx.f[5]; goto L_08916918; }
L_089168f8:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08916920; } }
    ctx.fcr31 = (ctx.f[5] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = -ctx.f[5]; if (_take) { goto L_0891695c; } }
L_08916918:;
    { ctx.f[7] = ctx.f[10]; goto L_089169d8; }
L_08916920:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[14]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_0891695c; } }
    ctx.f[2] = ctx.f[12] + ctx.f[5];
    ctx.fcr31 = (ctx.f[2] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = -ctx.f[2]; if (_take) { goto L_0891695c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[9] + ctx.f[9];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12144));
    ctx.f[8] = ctx.f[0] / ctx.f[13];
    { ctx.f[0] = ctx.f[2] * ctx.f[8]; goto L_08916a2c; }
L_0891695c:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[9]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08916974; } }
    { ctx.f[7] = ctx.f[10]; goto L_089169cc; }
L_08916974:;
    ctx.fcr31 = (ctx.f[11] <= ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[7] = ctx.f[7] / ctx.f[11]; goto L_0891699c; }
    ctx.f[0] = ctx.f[9] + ctx.f[9];
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = ctx.f[10];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12144));
    { ctx.f[0] = ctx.f[11] + ctx.f[0]; goto L_08916a34; }
L_0891699c:;
    ctx.f[8] = ctx.f[10];
    { ctx.f[0] = ctx.f[9] * ctx.f[7]; goto L_08916a34; }
L_089169a8:;
    ctx.f[7] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[7] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[4] * ctx.f[16]; goto L_089169e4; }
    ctx.fcr31 = (ctx.f[7] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = -ctx.f[5]; goto L_089169d8; }
L_089169cc:;
    ctx.f[0] = ctx.f[6];
    { ctx.f[8] = ctx.f[7]; goto L_08916a38; }
L_089169d8:;
    ctx.f[8] = ctx.f[0] / ctx.f[13];
    { ctx.f[0] = ctx.f[5] * ctx.f[8]; goto L_08916a34; }
L_089169e4:;
    ctx.f[0] = ctx.f[9] * ctx.f[15];
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.f[3] = ctx.f[12] + ctx.f[5];
    ctx.r[7] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[7] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = -ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0] + ctx.f[0]; if (_take) { goto L_08916a1c; } }
    ctx.f[0] = ctx.f[11] + ctx.f[1];
    ctx.f[8] = ctx.f[7];
L_08916a14:;
    { ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12144)); goto L_08916a34; }
L_08916a1c:;
    ctx.f[0] = -ctx.f[3];
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12144));
    ctx.f[8] = ctx.f[0] / ctx.f[13];
    ctx.f[0] = ctx.f[3] * ctx.f[8];
L_08916a2c:;
    ctx.f[0] = ctx.f[0] + ctx.f[11];
L_08916a30:;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
L_08916a34:;
    ctx.f[0] = ctx.f[0] + ctx.f[6];
L_08916a38:;
    if (ctx.r[8] != 0u) { g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[8]); goto L_08916a40; }
L_08916a40:;
    if (ctx.r[9] != 0u) { g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[7]); goto L_08916a48; }
L_08916a48:;
    { ctx.f[0] = std::fabs(ctx.f[0]); return; }
}

void sub_08916a50(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[16] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[18] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[3] * ctx.f[16];
    ctx.f[1] = ctx.f[7] * ctx.f[18];
    ctx.f[17] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[6] = ctx.f[7] * ctx.f[7];
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[4] = ctx.f[8] * ctx.f[17];
    ctx.f[5] = ctx.f[18] * ctx.f[18];
    ctx.f[1] = ctx.f[16] * ctx.f[16];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[19] = ctx.f[0] + ctx.f[4];
    ctx.f[0] = ctx.f[8] * ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[4] = ctx.f[17] * ctx.f[17];
    ctx.f[13] = -ctx.f[19];
    ctx.f[11] = ctx.f[2] + ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[12] = ctx.f[1] + ctx.f[4];
    ctx.f[6] = ctx.f[13] * ctx.f[13];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[11] * ctx.f[12];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[9] = ctx.f[5] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[9] * ctx.f[3];
    ctx.f[15] = std::fabs(ctx.f[0]);
    ctx.f[14] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = ctx.f[4] * ctx.f[4];
    ctx.f[1] = ctx.f[9] * ctx.f[9];
    ctx.f[7] = ctx.f[4] * ctx.f[7];
    ctx.r[2] = 0x08c00000u;
    ctx.f[8] = ctx.f[14] * ctx.f[8];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12148));
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[15]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[14] * ctx.f[14];
    ctx.f[5] = ctx.f[3] + ctx.f[8];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[6] = ctx.f[1] + ctx.f[0]; if (_take) { goto L_08916db8; } }
    ctx.f[1] = ctx.f[4] * ctx.f[18];
    ctx.f[0] = ctx.f[9] * ctx.f[16];
    ctx.f[2] = ctx.f[14] * ctx.f[17];
    ctx.f[4] = ctx.f[12] * ctx.f[5];
    ctx.f[10] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[3] = ctx.f[13] * ctx.f[5];
    ctx.f[7] = ctx.f[0] + ctx.f[2];
    ctx.f[2] = -ctx.f[7];
    ctx.f[0] = ctx.f[13] * ctx.f[2];
    ctx.f[1] = ctx.f[11] * ctx.f[2];
    ctx.f[8] = ctx.f[0] - ctx.f[4];
    ctx.fcr31 = (ctx.f[10] <= ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[3] - ctx.f[1]; if (_take) { goto L_08916d08; } }
    ctx.fcr31 = (ctx.f[8] <= ctx.f[15]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08916c3c; } }
    ctx.fcr31 = (ctx.f[10] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08916c24; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[15]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[13] + ctx.f[5]; goto L_08916bcc; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    ctx.f[4] = ctx.f[2] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[5];
    ctx.f[0] = ctx.f[0] / ctx.f[15];
    ctx.f[7] = ctx.f[1] * ctx.f[0];
    ctx.f[9] = ctx.f[8] * ctx.f[0];
    ctx.f[3] = ctx.f[12] * ctx.f[7];
    ctx.f[0] = ctx.f[11] * ctx.f[9];
    ctx.f[1] = ctx.f[13] * ctx.f[9];
    ctx.f[2] = ctx.f[13] * ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    { ctx.f[0] = ctx.f[9] * ctx.f[0]; goto L_08916c1c; }
L_08916bcc:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = -ctx.f[0]; if (_take) { goto L_08916bf8; } }
    ctx.f[0] = ctx.f[2] + ctx.f[2];
L_08916be0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[9] = ctx.f[10];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    ctx.f[0] = ctx.f[12] + ctx.f[0];
L_08916bf0:;
    { ctx.f[0] = ctx.f[0] + ctx.f[6]; goto L_08916f14; }
L_08916bf8:;
    ctx.fcr31 = (ctx.f[11] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08916d44; } }
    ctx.f[9] = ctx.f[1] / ctx.f[11];
    ctx.f[1] = ctx.f[2] + ctx.f[2];
L_08916c10:;
    ctx.f[0] = ctx.f[0] * ctx.f[9];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    ctx.f[0] = ctx.f[0] + ctx.f[12];
L_08916c1c:;
    { ctx.f[0] = ctx.f[0] + ctx.f[1]; goto L_08916bf0; }
L_08916c24:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[7] = ctx.f[10]; if (_take) { goto L_08916ddc; } }
    { ctx.f[0] = -ctx.f[5]; goto L_08916d70; }
L_08916c3c:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = -ctx.f[5]; if (_take) { goto L_08916c98; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[15]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[13] + ctx.f[2]; goto L_08916cc0; }
    ctx.f[0] = ctx.f[13] + ctx.f[5];
    ctx.f[7] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[7] <= ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[13] + ctx.f[2]; goto L_08916cc0; }
    ctx.fcr31 = (ctx.f[10] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[2] + ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08916c90; } }
    ctx.f[0] = ctx.f[12] + ctx.f[1];
    { ctx.f[9] = ctx.f[10]; goto L_08916ef4; }
L_08916c90:;
    { ctx.f[9] = ctx.f[7] / ctx.f[11]; goto L_08916c10; }
L_08916c98:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[13] + ctx.f[2]; goto L_08916cc0; }
    ctx.fcr31 = (ctx.f[10] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[7] = ctx.f[10]; goto L_08916ddc; }
    { ctx.f[9] = ctx.f[0] / ctx.f[11]; goto L_08916ebc; }
L_08916cc0:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[5] + ctx.f[5]; goto L_08916e94; }
    ctx.f[1] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08916cf0; } }
    ctx.f[1] = ctx.f[11] + ctx.f[12];
    { ctx.f[0] = ctx.f[5] + ctx.f[0]; goto L_08916d4c; }
L_08916cf0:;
    ctx.f[7] = ctx.f[1] / ctx.f[12];
    ctx.f[1] = ctx.f[5] + ctx.f[5];
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    { ctx.f[0] = ctx.f[0] + ctx.f[11]; goto L_08916c1c; }
L_08916d08:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08916d60; } }
    ctx.fcr31 = (ctx.f[1] <= ctx.f[15]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08916d88; } }
    ctx.f[0] = ctx.f[13] + ctx.f[5];
    ctx.fcr31 = (ctx.f[0] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = -ctx.f[0]; if (_take) { goto L_08916d88; } }
    { /* nop */ goto L_08916bf8; }
L_08916d44:;
    ctx.f[1] = ctx.f[11] + ctx.f[12];
    ctx.f[0] = ctx.f[2] + ctx.f[0];
L_08916d4c:;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[0];
    { ctx.f[9] = ctx.f[7]; goto L_08916e78; }
L_08916d60:;
    ctx.fcr31 = (ctx.f[5] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = -ctx.f[5]; if (_take) { goto L_08916d88; } }
L_08916d70:;
    ctx.fcr31 = (ctx.f[11] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[5] + ctx.f[5]; goto L_08916e94; }
    { ctx.f[9] = ctx.f[0] / ctx.f[11]; goto L_08916ebc; }
L_08916d88:;
    ctx.fcr31 = (ctx.f[10] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[7] = ctx.f[10]; goto L_08916ddc; }
    ctx.fcr31 = (ctx.f[12] <= ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[2] + ctx.f[2]; goto L_08916be0; }
    ctx.f[7] = ctx.f[7] / ctx.f[12];
    ctx.f[9] = ctx.f[10];
    { ctx.f[0] = ctx.f[2] * ctx.f[7]; goto L_08916bf0; }
L_08916db8:;
    ctx.f[10] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[10] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = -ctx.f[5]; if (_take) { goto L_08916e80; } }
    ctx.fcr31 = (ctx.f[10] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[7] = ctx.f[10]; if (_take) { goto L_08916de8; } }
L_08916ddc:;
    ctx.f[0] = ctx.f[6];
    { ctx.f[9] = ctx.f[10]; goto L_08916f14; }
L_08916de8:;
    ctx.f[0] = -ctx.f[5];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[4] * ctx.f[18]; goto L_08916e04; }
    { ctx.f[9] = ctx.f[0] / ctx.f[11]; goto L_08916ebc; }
L_08916e04:;
    ctx.f[2] = ctx.f[11] + ctx.f[5];
    ctx.f[0] = ctx.f[9] * ctx.f[16];
    ctx.f[3] = ctx.f[14] * ctx.f[17];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = -ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.fcr31 = (ctx.f[13] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = -ctx.f[0]; if (_take) { goto L_08916e50; } }
    ctx.f[0] = ctx.f[13] + ctx.f[5];
    ctx.f[1] = ctx.f[11] + ctx.f[12];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[9] = ctx.f[7];
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08916e78; }
L_08916e50:;
    ctx.f[7] = ctx.f[1] / ctx.f[13];
    ctx.f[2] = ctx.f[13] + ctx.f[2];
    ctx.f[1] = ctx.f[5] + ctx.f[5];
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[1] = ctx.f[11] + ctx.f[1];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[12] * ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
L_08916e78:;
    { ctx.f[0] = ctx.f[1] + ctx.f[0]; goto L_08916f14; }
L_08916e80:;
    ctx.fcr31 = (ctx.f[11] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08916ea8; } }
    ctx.f[0] = ctx.f[5] + ctx.f[5];
L_08916e94:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = ctx.f[10];
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12152));
    { ctx.f[0] = ctx.f[11] + ctx.f[0]; goto L_08916bf0; }
L_08916ea8:;
    ctx.fcr31 = (ctx.f[5] <= ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[4] * ctx.f[18]; goto L_08916ec8; }
    ctx.f[9] = ctx.f[3] / ctx.f[11];
L_08916ebc:;
    ctx.f[7] = ctx.f[10];
    { ctx.f[0] = ctx.f[5] * ctx.f[9]; goto L_08916bf0; }
L_08916ec8:;
    ctx.f[0] = ctx.f[9] * ctx.f[16];
    ctx.f[2] = ctx.f[14] * ctx.f[17];
    ctx.fcr31 = (ctx.f[19] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = -ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0] + ctx.f[0]; if (_take) { goto L_08916efc; } }
    ctx.f[0] = ctx.f[12] + ctx.f[1];
    ctx.f[9] = ctx.f[10];
    ctx.r[2] = 0x08c00000u;
L_08916ef4:;
    { ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12152)); goto L_08916bf0; }
L_08916efc:;
    ctx.f[7] = ctx.f[3] / ctx.f[13];
    ctx.f[9] = ctx.f[10];
    ctx.f[0] = ctx.f[12] * ctx.f[7];
    ctx.f[0] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[0] = ctx.f[6] + ctx.f[0];
L_08916f14:;
    if (ctx.r[8] != 0u) { g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[9]); goto L_08916f1c; }
L_08916f1c:;
    if (ctx.r[9] != 0u) { g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[7]); goto L_08916f24; }
L_08916f24:;
    { ctx.f[0] = std::fabs(ctx.f[0]); return; }
}

void sub_08916f2c(PspCpuContext& ctx) {
    ctx.f[5] = ctx.f[12] - ctx.f[14];
    ctx.f[3] = ctx.f[17] - ctx.f[19];
    ctx.f[6] = ctx.f[13] - ctx.f[15];
    ctx.f[2] = ctx.f[16] - ctx.f[18];
    ctx.f[4] = ctx.f[16] - ctx.f[12];
    ctx.f[0] = ctx.f[5] * ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[6] * ctx.f[2];
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[17] = ctx.f[17] - ctx.f[13];
    ctx.f[12] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12156));
    ctx.f[1] = std::fabs(ctx.f[12]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08916fe4; } }
    ctx.f[0] = ctx.f[2] * ctx.f[17];
    ctx.f[1] = ctx.f[3] * ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[16] = ctx.f[0] / ctx.f[12];
    ctx.fcr31 = (ctx.f[16] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08916fe4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12160));
    ctx.fcr31 = (ctx.f[2] < ctx.f[16]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08916fe4; } }
    ctx.f[0] = ctx.f[5] * ctx.f[17];
    ctx.f[1] = ctx.f[6] * ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] / ctx.f[12];
    ctx.fcr31 = (ctx.f[0] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08916fe4; } }
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08916fe4; } }
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[16]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08916fe4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08916fec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[5] = ctx.f[2] - ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] - ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[5] * ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[12] = ctx.f[1] * ctx.f[1];
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[6] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[6] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_089170d0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[20] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_089170d4; } }
    ctx.f[0] = ctx.f[20] * ctx.f[20];
    ctx.f[0] = ctx.f[6] - ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_089170d8; } }
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[20] - ctx.f[0]; goto L_089170bc; }
    { /* nop */ ctx.r[31] = 0x089170b8u; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[20] - ctx.f[0];
L_089170bc:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + 0u; goto L_089170d4; }
L_089170d0:;
    ctx.r[2] = 0u + uint32_t(1);
L_089170d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_089170d8:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08917144; } }
    ctx.r[2] = 0u + 0u;
L_08917144:;
    { /* nop */ return; }
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(44), ctx.f[14]);
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(60), 0u); return; }
}

void sub_089171c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[17] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { ctx.r[5] = ctx.r[5] + uint32_t(48); ctx.r[31] = 0x089171f4u; sub_08919cc8(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08917204u; sub_08919d98(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x08917214u; sub_08919d98(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(32);
    { ctx.r[6] = ctx.r[17] + uint32_t(32); ctx.r[31] = 0x08917224u; sub_08919d98(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    g_mem->writef32(ctx.r[17] + uint32_t(28), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    g_mem->writef32(ctx.r[17] + uint32_t(44), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(12164));
    ctx.f[14] = ctx.f[4] - ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[3] - ctx.f[0];
    ctx.f[12] = ctx.f[5] - ctx.f[1];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12168));
    ctx.r[2] = 0x08c00000u;
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(12172));
    ctx.r[2] = 0x08c00000u;
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(12176));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
L_089172b8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = ctx.f[1] * ctx.f[10];
    ctx.f[4] = ctx.f[0] * ctx.f[9];
    ctx.f[5] = ctx.f[3] * ctx.f[11];
    ctx.f[0] = ctx.f[0] * ctx.f[13];
    ctx.f[1] = ctx.f[1] * ctx.f[14];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[12];
    ctx.f[8] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[4] = ctx.f[2] + ctx.f[5];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.f[0] = std::fabs(ctx.f[4]);
    ctx.f[3] = ctx.f[1] + ctx.f[3];
    ctx.fcr31 = (ctx.f[16] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_08917388; } }
    ctx.f[0] = ctx.f[15] / ctx.f[4];
    ctx.f[1] = ctx.f[3] - ctx.f[2];
    ctx.f[2] = ctx.f[3] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[1]; if (_take) { goto L_08917338; } }
    ctx.f[1] = ctx.f[0];
    ctx.f[0] = ctx.f[2];
L_08917338:;
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[6] = ctx.f[0]; goto L_08917348; }
L_08917348:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[7] = ctx.f[1]; goto L_08917358; }
L_08917358:;
    ctx.fcr31 = (ctx.f[7] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08917370; } }
    { ctx.f[6] = u32_to_f32(0u); goto L_089173a4; }
L_08917370:;
    ctx.fcr31 = (ctx.f[7] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08917388; } }
    { ctx.f[6] = ctx.f[8]; goto L_089173a4; }
L_08917388:;
    if (ctx.r[3] != ctx.r[5]) { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0)); goto L_089172b8; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[6] = ctx.f[7]; goto L_089173a4; }
L_089173a4:;
    { ctx.f[0] = ctx.f[6]; return; }
}

void sub_089173ac(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = ctx.f[10] * ctx.f[0];
    ctx.f[7] = ctx.f[10] * ctx.f[7];
    ctx.f[4] = ctx.f[5] * ctx.f[4];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[9] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[6] = ctx.f[10] * ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[3] = ctx.f[5] * ctx.f[3];
    ctx.f[8] = ctx.f[9] * ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[7] = ctx.f[9] * ctx.f[7];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[10] = ctx.f[10] * ctx.f[11];
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(56));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[5] = ctx.f[5] + ctx.f[10];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[9] = ctx.f[9] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(44));
    ctx.f[2] = std::fabs(ctx.f[2]);
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[9];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[5] = ctx.f[5] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = std::fabs(ctx.f[5]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_089174a0; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089174a0; } }
    ctx.r[2] = 0u + uint32_t(2);
L_089174a0:;
    { /* nop */ return; }
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[10] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[9] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[11] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[5] = ctx.f[5] * ctx.f[6];
    ctx.f[12] = ctx.f[10] - ctx.f[9];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.fcr31 = (ctx.f[11] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(44));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(52));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(56));
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[2] = ctx.f[6] + ctx.f[0];
    ctx.f[8] = ctx.f[3] + ctx.f[7];
    ctx.f[10] = ctx.f[10] + ctx.f[9];
    ctx.f[6] = ctx.f[6] - ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = ctx.f[3] - ctx.f[7]; if (_take) { goto L_08917564; } }
    ctx.f[0] = ctx.f[11] - ctx.f[12];
    ctx.f[1] = u32_to_f32(0u);
    { ctx.f[0] = ctx.f[0] * ctx.f[0]; goto L_0891757c; }
L_08917564:;
    ctx.fcr31 = (ctx.f[10] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_08917580; } }
    ctx.f[0] = ctx.f[11] - ctx.f[10];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
L_0891757c:;
    ctx.f[1] = ctx.f[0] + ctx.f[1];
L_08917580:;
    ctx.fcr31 = (ctx.f[5] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08917598; } }
    { ctx.f[0] = ctx.f[5] - ctx.f[6]; goto L_089175ac; }
L_08917598:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_089175b4; } }
    ctx.f[0] = ctx.f[5] - ctx.f[2];
L_089175ac:;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_089175b4:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_089175cc; } }
    { ctx.f[0] = ctx.f[4] - ctx.f[3]; goto L_089175e0; }
L_089175cc:;
    ctx.fcr31 = (ctx.f[8] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12)); goto L_089175ec; }
    ctx.f[0] = ctx.f[4] - ctx.f[8];
L_089175e0:;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
L_089175ec:;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08917604; } }
    ctx.r[2] = 0u + uint32_t(0);
L_08917604:;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
}

void sub_08917610(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[1]; goto L_08917628; }
L_08917628:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08917644; } }
    ctx.f[1] = ctx.f[2];
L_08917644:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]); if (_take) { goto L_08917660; } }
    ctx.f[0] = ctx.f[2];
L_08917660:;
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08917680; } }
    ctx.f[2] = ctx.f[1];
L_08917680:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]); if (_take) { goto L_0891769c; } }
    ctx.f[1] = ctx.f[0];
L_0891769c:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); if (_take) { goto L_089176b8; } }
    ctx.f[0] = ctx.f[2];
L_089176b8:;
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); return; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[1]; goto L_089176d8; }
L_089176d8:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); if (_take) { goto L_089176f4; } }
    ctx.f[1] = ctx.f[2];
L_089176f4:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]); if (_take) { goto L_08917710; } }
    ctx.f[0] = ctx.f[2];
L_08917710:;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[5] + uint32_t(12); if (_take) { goto L_08917734; } }
    ctx.f[2] = ctx.f[1];
L_08917734:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]); if (_take) { goto L_08917750; } }
    ctx.f[1] = ctx.f[0];
L_08917750:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); if (_take) { goto L_0891776c; } }
    ctx.f[0] = ctx.f[2];
L_0891776c:;
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]); return; }
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]); return; }
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); return; }
}

void sub_08917830(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[1] = ctx.f[1] - ctx.f[12];
    ctx.f[2] = ctx.f[2] - ctx.f[12];
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    ctx.f[3] = ctx.f[3] - ctx.f[12];
    ctx.f[4] = ctx.f[4] + ctx.f[12];
    ctx.f[5] = ctx.f[5] + ctx.f[12];
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[4]);
    { g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[5]); return; }
}

void sub_0891787c(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08917904; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08917904; } }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08917904; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08917904; } }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08917900; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08917904; } }
L_08917900:;
    ctx.r[2] = 0u + 0u;
L_08917904:;
    { /* nop */ return; }
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12)); if (_take) { goto L_08917934; } }
    ctx.f[10] = ctx.f[1];
    { ctx.f[11] = ctx.f[0]; goto L_0891793c; }
L_08917934:;
    ctx.f[10] = ctx.f[0];
    ctx.f[11] = ctx.f[1];
L_0891793c:;
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(16)); if (_take) { goto L_08917964; } }
    ctx.f[8] = ctx.f[2];
    { ctx.f[9] = ctx.f[1]; goto L_0891796c; }
L_08917964:;
    ctx.f[8] = ctx.f[1];
    ctx.f[9] = ctx.f[2];
L_0891796c:;
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_08917994; } }
    ctx.f[3] = ctx.f[1];
    { ctx.f[6] = ctx.f[2]; goto L_0891799c; }
L_08917994:;
    ctx.f[3] = ctx.f[2];
    ctx.f[6] = ctx.f[1];
L_0891799c:;
    ctx.f[1] = ctx.f[5] * ctx.f[8];
    ctx.f[0] = ctx.f[7] * ctx.f[10];
    ctx.f[2] = ctx.f[4] * ctx.f[3];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[8] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[3] + ctx.f[0];
    ctx.fcr31 = (ctx.f[8] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_089179f8; } }
    ctx.f[0] = ctx.f[7] * ctx.f[11];
    ctx.f[1] = ctx.f[5] * ctx.f[9];
    ctx.f[2] = ctx.f[4] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[3] + ctx.f[0];
    ctx.fcr31 = (ctx.f[8] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089179f8; } }
    ctx.r[2] = 0u + 0u;
L_089179f8:;
    { /* nop */ return; }
}

void sub_08917a00(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12)); goto L_08917a28; }
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    { ctx.f[0] = ctx.f[0] * ctx.f[0]; goto L_08917a40; }
L_08917a28:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_08917a44; } }
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
L_08917a40:;
    ctx.f[1] = ctx.f[0] + ctx.f[1];
L_08917a44:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08917a74; }
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_08917a80; }
    ctx.f[0] = ctx.f[0] - ctx.f[2];
L_08917a74:;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
L_08917a80:;
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08917aac; }
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12)); goto L_08917ab8; }
    ctx.f[0] = ctx.f[0] - ctx.f[2];
L_08917aac:;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
L_08917ab8:;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08917ad0; } }
    ctx.r[2] = 0u + uint32_t(0);
L_08917ad0:;
    ctx.r[2] = ctx.r[2] ^ 0x0001u;
    { ctx.r[2] = ctx.r[2] & 0x0001u; return; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08917b70; } }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08917b70; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08917b70; } }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08917b70; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08917b6c; } }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08917b70; } }
L_08917b6c:;
    ctx.r[2] = 0u + 0u;
L_08917b70:;
    { /* nop */ return; }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08917b80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] << 4;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x08917b9cu; sub_08920a38(ctx); }
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]); goto L_08917ba4; }
L_08917ba4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ sub_08920f94(ctx); return; }
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = ctx.r[5] << 4;
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
    { ctx.r[8] = 0u + 0u; goto L_08917c3c; }
L_08917bd4:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08917c58; } }
L_08917c1c:;
    ctx.r[2] = ctx.r[7] << 4;
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = (ctx.r[7] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08917bd4; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(12);
L_08917c3c:;
    ctx.r[2] = (ctx.r[8] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_08917c50; }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08917c50:;
    { ctx.r[7] = 0u + 0u; goto L_08917c1c; }
L_08917c58:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { ctx.r[6] = 0u + 0u; goto L_08917cd8; }
L_08917c74:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = -ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.fcr31 = (ctx.f[4] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_08917cc8; } }
    { ctx.r[3] = 0u + 0u; goto L_08917ce4; }
L_08917cc8:;
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = ctx.r[3] | 0x0002u; goto L_08917cd8; }
L_08917cd8:;
    ctx.r[2] = (ctx.r[6] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08917c74; } }
L_08917ce4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08917cec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[22] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[22] = ctx.f[22] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[21] = ctx.f[21] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(12180));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    ctx.f[23] = ctx.f[22] * ctx.f[20];
    ctx.f[4] = ctx.f[1] * ctx.f[20];
    ctx.f[20] = ctx.f[21] * ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[2] = ctx.f[2] + ctx.f[23];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[4]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); ctx.r[31] = 0x08917d74u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[20]);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); ctx.r[31] = 0x08917d8cu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(32);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[16] + uint32_t(44), ctx.f[23]);
    g_mem->write32(ctx.r[16] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(36), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_0891b584(ctx); return; }
}

void sub_08917dc0(PspCpuContext& ctx) {
    { ctx.r[6] = ctx.r[5] + uint32_t(12); sub_08917cec(ctx); return; }
}

void sub_08917dc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[23]);
    ctx.r[3] = ctx.r[5] + uint32_t(48);
    ctx.r[2] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[22]);
    ctx.r[6] = 0u + uint32_t(8);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[16] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[17] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[15] * ctx.f[3];
    ctx.f[5] = ctx.f[16] * ctx.f[3];
    ctx.f[0] = ctx.f[17] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.f[6] = ctx.f[11] * ctx.f[2];
    ctx.f[14] = ctx.f[14] + ctx.f[0];
    ctx.f[13] = ctx.f[13] + ctx.f[1];
    ctx.f[9] = ctx.f[9] + ctx.f[5];
    ctx.f[1] = ctx.f[4] * ctx.f[2];
    ctx.f[5] = ctx.f[7] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(44));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[13] = ctx.f[13] + ctx.f[1];
    ctx.f[9] = ctx.f[9] + ctx.f[5];
    ctx.f[1] = ctx.f[0] + ctx.f[0];
    ctx.f[5] = ctx.f[10] * ctx.f[0];
    ctx.f[14] = ctx.f[14] + ctx.f[6];
    ctx.f[6] = ctx.f[8] * ctx.f[0];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[13] = ctx.f[13] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[3];
    ctx.f[9] = ctx.f[9] + ctx.f[6];
    ctx.f[14] = ctx.f[14] + ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[10] = ctx.f[10] * ctx.f[1];
    ctx.f[8] = ctx.f[8] * ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[2];
    ctx.f[12] = ctx.f[14] - ctx.f[12];
    ctx.f[17] = ctx.f[17] * ctx.f[3];
    ctx.f[10] = ctx.f[13] - ctx.f[10];
    ctx.f[8] = ctx.f[9] - ctx.f[8];
    ctx.f[16] = ctx.f[16] * ctx.f[3];
    ctx.f[15] = ctx.f[15] * ctx.f[3];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[7] = ctx.f[7] * ctx.f[2];
    ctx.f[11] = ctx.f[11] * ctx.f[2];
    ctx.f[6] = ctx.f[12] - ctx.f[17];
    ctx.f[3] = ctx.f[10] - ctx.f[15];
    ctx.f[5] = ctx.f[8] - ctx.f[16];
    ctx.f[15] = ctx.f[13] - ctx.f[15];
    ctx.f[16] = ctx.f[9] - ctx.f[16];
    ctx.f[17] = ctx.f[14] - ctx.f[17];
    ctx.f[21] = ctx.f[3] - ctx.f[4];
    ctx.f[22] = ctx.f[5] - ctx.f[7];
    ctx.f[23] = ctx.f[6] - ctx.f[11];
    ctx.f[0] = ctx.f[10] - ctx.f[4];
    ctx.f[1] = ctx.f[8] - ctx.f[7];
    ctx.f[2] = ctx.f[12] - ctx.f[11];
    ctx.f[18] = ctx.f[15] - ctx.f[4];
    ctx.f[19] = ctx.f[16] - ctx.f[7];
    ctx.f[20] = ctx.f[17] - ctx.f[11];
    ctx.f[4] = ctx.f[13] - ctx.f[4];
    ctx.f[7] = ctx.f[9] - ctx.f[7];
    ctx.f[11] = ctx.f[14] - ctx.f[11];
    ctx.r[2] = ctx.r[4] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[4]);
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[13]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[14]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[13]);
L_08917f78:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[1]; goto L_08917f90; }
L_08917f90:;
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.fcr31 = (ctx.f[2] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08917fac; } }
    ctx.f[2] = ctx.f[4];
L_08917fac:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]); if (_take) { goto L_08917fc8; } }
    ctx.f[1] = ctx.f[3];
L_08917fc8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]); if (_take) { goto L_08917fe4; } }
    ctx.f[0] = ctx.f[2];
L_08917fe4:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08917ffc; } }
    ctx.f[1] = ctx.f[4];
L_08917ffc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]); if (_take) { goto L_08918014; } }
    ctx.f[0] = ctx.f[3];
L_08918014:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(12); if (_take) { goto L_08917f78; } }
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0891803c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[21]);
    ctx.r[21] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[20]);
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[3] = ctx.f[3] - ctx.f[8];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    ctx.f[0] = ctx.f[0] - ctx.f[7];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[6];
    ctx.f[7] = ctx.f[1] * ctx.f[3];
    ctx.f[6] = ctx.f[2] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[6] = ctx.f[6] - ctx.f[7];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]); ctx.r[31] = 0x089180f8u; sub_0891b584(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[9] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[13] = ctx.f[0] - ctx.f[10];
    ctx.f[12] = ctx.f[1] - ctx.f[9];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[8] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = ctx.f[7] * ctx.f[13];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[11] = ctx.f[0] - ctx.f[8];
    ctx.f[0] = ctx.f[6] * ctx.f[12];
    ctx.f[2] = -ctx.f[7];
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = ctx.f[5] * ctx.f[11];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[4] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = std::fabs(ctx.f[4]);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12184));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[3] = ctx.f[2] - ctx.f[1]; if (_take) { goto L_0891842c; } }
    ctx.f[0] = ctx.f[7] * ctx.f[10];
    ctx.f[1] = ctx.f[6] * ctx.f[9];
    ctx.f[2] = ctx.f[5] * ctx.f[8];
    ctx.f[23] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = -ctx.f[0];
    ctx.f[3] = ctx.f[0] / ctx.f[4];
    ctx.f[0] = ctx.f[3] * ctx.f[13];
    ctx.f[1] = ctx.f[3] * ctx.f[12];
    ctx.f[2] = ctx.f[3] * ctx.f[11];
    ctx.fcr31 = (ctx.f[3] < ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[20] = ctx.f[10] + ctx.f[0];
    ctx.f[21] = ctx.f[9] + ctx.f[1];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[22] = ctx.f[8] + ctx.f[2]; if (_take) { goto L_0891842c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12188));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08918430; } }
    if (ctx.r[21] == 0u) { ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0)); goto L_089181ec; }
    g_mem->writef32(ctx.r[21] + uint32_t(8), ctx.f[22]);
    g_mem->writef32(ctx.r[21] + uint32_t(0), ctx.f[20]);
    g_mem->writef32(ctx.r[21] + uint32_t(4), ctx.f[21]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
L_089181ec:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[1] = ctx.f[21] - ctx.f[1];
    ctx.f[2] = ctx.f[22] - ctx.f[2];
    ctx.r[4] = ctx.r[29] + uint32_t(12);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]); ctx.r[31] = 0x08918214u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[1] = ctx.f[21] - ctx.f[1];
    ctx.f[2] = ctx.f[22] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[2]); ctx.r[31] = 0x08918240u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[1] = ctx.f[21] - ctx.f[1];
    ctx.f[2] = ctx.f[22] - ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]); ctx.r[31] = 0x0891826cu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    ctx.f[5] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]); ctx.r[31] = 0x089182a4u; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(60);
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[2] = ctx.f[2] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]); ctx.r[31] = 0x089182dcu; sub_0891b584(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(72);
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]); ctx.r[31] = 0x08918314u; sub_0891b584(ctx); }
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[8] = ctx.f[5] * ctx.f[3];
    ctx.f[9] = ctx.f[2] * ctx.f[15];
    ctx.f[10] = ctx.f[4] * ctx.f[1];
    ctx.f[11] = ctx.f[0] * ctx.f[13];
    ctx.f[3] = ctx.f[7] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[14];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[12];
    ctx.f[5] = ctx.f[5] * ctx.f[14];
    ctx.f[7] = ctx.f[7] * ctx.f[15];
    ctx.f[9] = ctx.f[9] - ctx.f[8];
    ctx.f[14] = ctx.f[1] - ctx.f[0];
    ctx.f[15] = ctx.f[11] - ctx.f[10];
    ctx.f[16] = ctx.f[3] - ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[12];
    ctx.f[6] = ctx.f[6] * ctx.f[13];
    ctx.f[10] = ctx.f[5] - ctx.f[7];
    ctx.f[0] = ctx.f[9] * ctx.f[15];
    ctx.f[2] = ctx.f[16] * ctx.f[14];
    ctx.f[12] = ctx.f[4] - ctx.f[6];
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = ctx.f[10] * ctx.f[12];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[7] = ctx.f[4] * ctx.f[1];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[0] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[8];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.fcr31 = (ctx.f[23] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[11] = ctx.f[1] - ctx.f[0];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = ctx.f[4] - ctx.f[3]; if (_take) { goto L_0891842c; } }
    ctx.f[0] = ctx.f[16] * ctx.f[4];
    ctx.f[1] = ctx.f[9] * ctx.f[11];
    ctx.f[2] = ctx.f[10] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[23] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08918430; } }
    ctx.f[0] = ctx.f[14] * ctx.f[4];
    ctx.f[1] = ctx.f[15] * ctx.f[11];
    ctx.f[2] = ctx.f[12] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[23] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08918430; } }
L_0891842c:;
    ctx.r[2] = 0u + 0u;
L_08918430:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_08918464(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_089184d8; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12192)); goto L_089184bc; }
L_08918478:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.fcr31 = (ctx.f[7] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_089184d8; } }
L_089184bc:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08918478; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_089184d8:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_089184e0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08918560; } }
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[12]); goto L_0891854c; }
L_089184f0:;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = std::fabs(ctx.f[0]); if (_take) { goto L_08918560; } }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[1]); goto L_0891854c; }
L_0891854c:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_089184f0; } }
    { ctx.r[2] = 0u + uint32_t(1); return; }
L_08918560:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08918568(PspCpuContext& ctx) {
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12196));
    ctx.f[5] = ctx.f[2] + ctx.f[1];
    ctx.f[1] = std::fabs(ctx.f[5]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08918610; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] / ctx.f[5];
    ctx.f[2] = ctx.f[1] / ctx.f[4];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[2]); if (_take) { goto L_08918610; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12200));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[3] = 0u + uint32_t(1); goto L_08918610; }
L_08918610:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08918618(PspCpuContext& ctx) {
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[8] * ctx.f[5];
    ctx.f[4] = ctx.f[7] * ctx.f[6];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[9] = ctx.f[7] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[8] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[5] * ctx.f[0];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[11] = ctx.f[2] - ctx.f[5];
    ctx.f[4] = ctx.f[9] - ctx.f[4];
    ctx.f[5] = ctx.f[3] - ctx.f[7];
    ctx.f[10] = ctx.f[1] - ctx.f[0];
    ctx.f[6] = ctx.f[6] - ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = ctx.f[8] - ctx.f[3]; if (_take) { goto L_08918688; } }
    ctx.f[6] = -ctx.f[6];
    ctx.f[10] = -ctx.f[10];
    { ctx.f[11] = -ctx.f[11]; goto L_08918694; }
L_08918688:;
    ctx.f[0] = -ctx.f[0];
    ctx.f[4] = -ctx.f[4];
    ctx.f[5] = -ctx.f[5];
L_08918694:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[5] = ctx.f[5] * ctx.f[3];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[10] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[3] = ctx.f[11] * ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.r[2] = 0u + 0u;
    ctx.fcr31 = (ctx.f[7] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[1] + ctx.f[3]; if (_take) { goto L_089186ec; } }
    ctx.fcr31 = (ctx.f[7] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = 0u + uint32_t(1); goto L_089186ec; }
L_089186ec:;
    { /* nop */ return; }
}

void sub_089186f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = ctx.f[3] * ctx.f[7];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = ctx.f[4] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = ctx.f[3] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[25] = ctx.f[6] - ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[25]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[24] = ctx.f[2] - ctx.f[3];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[23] = ctx.f[4] - ctx.f[1]; if (_take) { goto L_08918784; } }
    { ctx.f[22] = ctx.f[25]; goto L_0891878c; }
L_08918784:;
    ctx.f[22] = -ctx.f[25];
    ctx.f[0] = u32_to_f32(0u);
L_0891878c:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[23]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[21] = ctx.f[23]; if (_take) { goto L_089187a0; } }
    ctx.f[21] = -ctx.f[23];
L_089187a0:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[20] = ctx.f[24]; if (_take) { goto L_089187b8; } }
    ctx.f[20] = -ctx.f[24];
L_089187b8:;
    ctx.f[12] = ctx.f[22] + ctx.f[21];
    { ctx.f[12] = ctx.f[12] + ctx.f[20]; ctx.r[31] = 0x089187c4u; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21400));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21404));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x089187dcu; sub_08b23efc(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08918924; } }
    ctx.fcr31 = (ctx.f[21] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0891880c; } }
    ctx.fcr31 = (ctx.f[20] < ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = 0u + uint32_t(3); goto L_08918820; }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08918820; }
L_0891880c:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = 0u + uint32_t(3); goto L_08918820; }
    ctx.r[3] = 0u + uint32_t(2);
L_08918820:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = 0u + uint32_t(2);
    ctx.f[6] = -ctx.f[0];
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[4] = -ctx.f[1]; if (_take) { goto L_08918890; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089188c8; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4)); goto L_0891885c; }
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[5] = ctx.f[7];
    { ctx.f[4] = ctx.f[7]; goto L_089188fc; }
L_0891885c:;
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[4] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[7] = ctx.f[2] / ctx.f[25];
    { ctx.f[5] = ctx.f[0] / ctx.f[25]; goto L_089188fc; }
L_08918890:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[3] = ctx.f[6] * ctx.f[3];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[7] = ctx.f[2] / ctx.f[23];
    { ctx.f[4] = ctx.f[0] / ctx.f[23]; goto L_089188fc; }
L_089188c8:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[5] = ctx.f[2] / ctx.f[24];
    ctx.f[4] = ctx.f[0] / ctx.f[24];
L_089188fc:;
    ctx.f[0] = ctx.f[4] + ctx.f[25];
    ctx.f[2] = ctx.f[5] + ctx.f[23];
    ctx.f[1] = ctx.f[7] + ctx.f[24];
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[7]);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
L_08918924:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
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
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0891895c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[23] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[24] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[21] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[26] = ctx.f[0] - ctx.f[23];
    ctx.f[27] = ctx.f[1] - ctx.f[24];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[25] = ctx.f[0] - ctx.f[21];
    ctx.f[0] = ctx.f[3] * ctx.f[23];
    ctx.f[4] = ctx.f[2] * ctx.f[24];
    ctx.f[3] = ctx.f[3] * ctx.f[26];
    ctx.f[2] = ctx.f[2] * ctx.f[27];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[2] = ctx.f[1] * ctx.f[21];
    ctx.f[1] = ctx.f[1] * ctx.f[25];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[20] = ctx.f[3] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[12] = std::fabs(ctx.f[20]);
    { ctx.f[22] = -ctx.f[0]; ctx.r[31] = 0x089189f8u; sub_08b23254(ctx); }
    ctx.r[4] = 0x08c00000u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(21408));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(21412));
    ctx.r[5] = ctx.r[3] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08918a10u; sub_08b23efc(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08918a44; } }
    ctx.f[0] = ctx.f[22] / ctx.f[20];
    ctx.r[3] = 0u + uint32_t(1);
    ctx.f[1] = ctx.f[25] * ctx.f[0];
    ctx.f[2] = ctx.f[26] * ctx.f[0];
    ctx.f[0] = ctx.f[27] * ctx.f[0];
    ctx.f[1] = ctx.f[21] + ctx.f[1];
    ctx.f[2] = ctx.f[23] + ctx.f[2];
    ctx.f[0] = ctx.f[24] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
L_08918a44:;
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
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08918a78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[30]);
    ctx.r[30] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[5]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), 0u); goto L_08918c30; }
L_08918ac0:;
    ctx.r[5] = ctx.r[18] << 4;
    ctx.r[5] = ctx.r[22] + ctx.r[5];
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    { ctx.r[7] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08918ad4u; sub_089186f4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + uint32_t(1); if (_take) { goto L_08918c14; } }
    ctx.r[3] = ctx.r[30] << 2;
    ctx.r[2] = ctx.r[30] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = 0u + 0u;
    ctx.r[23] = 0u + 0u;
    { ctx.r[19] = ctx.r[2] + ctx.r[3]; goto L_08918c00; }
L_08918afc:;
    { bool _take = (ctx.r[8] == ctx.r[20]); ctx.r[3] = ctx.r[17] << 2; if (_take) { goto L_08918c00; } }
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[29] + uint32_t(28);
    ctx.r[16] = ctx.r[3] + ctx.r[2];
    ctx.r[6] = ctx.r[8] << 4;
    ctx.r[6] = ctx.r[22] + ctx.r[6];
    ctx.r[4] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    { bool _take = (ctx.r[8] == ctx.r[18]); ctx.r[7] = ctx.r[16] + 0u; if (_take) { goto L_08918c00; } }
    { /* nop */ ctx.r[31] = 0x08918b34u; sub_0891895c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[29] + 0u; if (_take) { goto L_08918c00; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12204)); ctx.r[31] = 0x08918b54u; sub_089184e0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[23] & 0x00ffu; if (_take) { goto L_08918c04; } }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[21])) ? 1u : 0u; if (_take) { goto L_08918c08; } }
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = ctx.f[7] - ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[2] = ctx.f[8] - ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[4] - ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12208));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[17] = 0u + uint32_t(1); if (_take) { goto L_08918c04; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[3] = ctx.r[30] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] << 4; if (_take) { goto L_08918c54; } }
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[30] = ctx.r[30] + uint32_t(2);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[7]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[8]); goto L_08918c10; }
L_08918c00:;
    ctx.r[8] = ctx.r[23] & 0x00ffu;
L_08918c04:;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[21])) ? 1u : 0u;
L_08918c08:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[23] + uint32_t(1); if (_take) { goto L_08918afc; } }
L_08918c10:;
    ctx.r[2] = ctx.r[18] + uint32_t(1);
L_08918c14:;
    ctx.r[18] = ctx.r[2] & 0x00ffu;
L_08918c18:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08918ac0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[4]);
L_08918c30:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[20] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[20] << 4; if (_take) { goto L_08918c54; } }
    ctx.r[2] = ctx.r[22] + ctx.r[2];
    ctx.r[18] = ctx.r[20] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[2]); goto L_08918c18; }
L_08918c54:;
    ctx.r[2] = ctx.r[30] + 0u;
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
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_08918cbc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12212));
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[1]); return; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = ctx.f[4] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]); return; }
}

void sub_08918e8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(3);
    ctx.r[8] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(3);
L_08918ea0:;
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[3] = ctx.r[29] + ctx.r[8];
    ctx.r[7] = 0u + 0u;
L_08918eb8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[7] != ctx.r[11]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08918eb8; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.r[8] = ctx.r[8] + uint32_t(12);
    { bool _take = (ctx.r[9] != ctx.r[10]); ctx.r[5] = ctx.r[5] + uint32_t(12); if (_take) { goto L_08918ea0; } }
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(32);
L_08918f08:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[6] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08918f08; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(48);
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); return; }
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(3);
L_08918f4c:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[4] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    ctx.f[8] = ctx.f[6] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[3];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[5] = ctx.f[3] * ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[8];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    ctx.f[3] = ctx.f[3] * ctx.f[9];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(12); if (_take) { goto L_08918f4c; } }
    { /* nop */ return; }
    ctx.r[2] = 0u + uint32_t(9);
L_08918fdc:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08918fdc; } }
    { /* nop */ return; }
}

void sub_08919000(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08919020u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.r[17] = ctx.r[16] + uint32_t(24);
    { g_mem->write32(ctx.r[16] + uint32_t(4), 0u); ctx.r[31] = 0x08919034u; sub_08b3f5e0(ctx); }
    ctx.f[0] = -ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[20];
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12216));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), 0u); ctx.r[31] = 0x0891905cu; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[0]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), 0u); ctx.r[31] = 0x0891906cu; sub_08b3f404(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08919088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12220));
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(12), 0u); ctx.r[31] = 0x089190ccu; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x089190d8u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(24), 0u); ctx.r[31] = 0x089190e8u; sub_08b3f5e0(ctx); }
    ctx.f[0] = -ctx.f[0];
    ctx.f[12] = ctx.f[20];
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]); ctx.r[31] = 0x089190f8u; sub_08b3f404(ctx); }
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08919118(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x08919138u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    { ctx.r[17] = ctx.r[16] + uint32_t(12); ctx.r[31] = 0x08919148u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x08919158u; sub_08b3f5e0(ctx); }
    ctx.f[0] = -ctx.f[0];
    ctx.f[12] = ctx.f[20];
    { g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x08919168u; sub_08b3f404(ctx); }
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = ctx.r[16] + uint32_t(24);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12224));
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089191a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x089191ccu; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[20];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x089191d8u; sub_08b3f5e0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12228));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = ctx.f[1] - ctx.f[21];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[12] = ctx.f[0] * ctx.f[5];
    ctx.f[13] = ctx.f[0] * ctx.f[6];
    ctx.f[2] = ctx.f[1] * ctx.f[5];
    ctx.f[4] = ctx.f[1] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[11] = ctx.f[2] * ctx.f[5];
    ctx.f[8] = ctx.f[4] * ctx.f[5];
    ctx.f[9] = ctx.f[2] * ctx.f[3];
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[10] = ctx.f[4] * ctx.f[6];
    ctx.f[7] = ctx.f[1] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[11] = ctx.f[11] + ctx.f[21];
    ctx.f[10] = ctx.f[10] + ctx.f[21];
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[21];
    ctx.f[5] = ctx.f[5] - ctx.f[13];
    ctx.f[4] = ctx.f[4] - ctx.f[12];
    ctx.f[7] = ctx.f[7] + ctx.f[12];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[9] = ctx.f[9] + ctx.f[13];
    ctx.r[2] = ctx.r[17] + uint32_t(12);
    ctx.r[3] = ctx.r[17] + uint32_t(24);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[7]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[9]);
    g_mem->writef32(ctx.r[17] + uint32_t(24), ctx.f[8]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[11]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[10]);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[8] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[8]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[5] = ctx.f[5] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[5]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089193f8; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12232)); goto L_08919400; }
L_089193f8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12236));
    ctx.f[9] = ctx.f[0] / ctx.f[1];
L_08919400:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(20));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(24));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    ctx.f[8] = ctx.f[8] * ctx.f[9];
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.f[0] = ctx.f[0] * ctx.f[9];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.f[3] = ctx.f[3] * ctx.f[9];
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[5] = ctx.f[5] * ctx.f[9];
    ctx.f[6] = ctx.f[6] * ctx.f[9];
    ctx.f[7] = ctx.f[7] * ctx.f[9];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[6]);
    { g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[7]); return; }
}

void sub_0891946c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12240));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); if (_take) { goto L_08919508; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08919508; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08919508; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12244));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08919508; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12248));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); goto L_08919574; }
L_08919508:;
    { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08919510u; sub_08b3fa04(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(12248));
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.f[20] = ctx.f[0];
    ctx.f[12] = ctx.f[21] - ctx.f[12];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[21] / ctx.f[0]; goto L_08919548; }
    { /* nop */ ctx.r[31] = 0x08919544u; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[21] / ctx.f[0];
L_08919548:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = ctx.f[20] + ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[2]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
L_08919574:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08919590(PspCpuContext& ctx) {
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12252));
    ctx.f[0] = std::fabs(ctx.f[11]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[4] + uint32_t(12);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[4] + uint32_t(24); if (_take) { goto L_08919610; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4)); goto L_08919614; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4)); goto L_08919614; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12256));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4)); goto L_08919614; }
    { /* nop */ sub_08918cbc(ctx); return; }
L_08919610:;
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
L_08919614:;
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[8] = ctx.f[11] + ctx.f[11];
    ctx.f[1] = ctx.f[2] + ctx.f[2];
    ctx.f[0] = ctx.f[3] + ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[7] = ctx.f[11] * ctx.f[8];
    ctx.f[5] = ctx.f[2] * ctx.f[1];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[10] = ctx.f[4] * ctx.f[0];
    ctx.f[6] = ctx.f[11] * ctx.f[0];
    ctx.f[8] = ctx.f[4] * ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[7] + ctx.f[5];
    ctx.f[1] = ctx.f[11] * ctx.f[1];
    ctx.f[7] = ctx.f[7] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.r[2] = 0x08c00000u;
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12260));
    ctx.f[12] = ctx.f[2] + ctx.f[8];
    ctx.f[3] = ctx.f[6] - ctx.f[4];
    ctx.f[11] = ctx.f[1] + ctx.f[10];
    ctx.f[0] = ctx.f[9] - ctx.f[0];
    ctx.f[5] = ctx.f[9] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[10];
    ctx.f[9] = ctx.f[9] - ctx.f[7];
    ctx.f[6] = ctx.f[6] + ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[8];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[6]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[9]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(24), ctx.f[3]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[11]);
    { g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[12]); return; }
}

void sub_089196ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08919774; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12264));
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[1] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[1] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08919724; } }
    { /* nop */ ctx.r[31] = 0x0891971cu; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
L_08919724:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12268));
    ctx.f[2] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]); goto L_089198e4; }
L_08919774:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = 0u + 0u; goto L_08919794; }
    ctx.r[17] = 0u + uint32_t(2);
    ctx.r[20] = 0u + 0u;
    { ctx.r[19] = 0u + uint32_t(1); goto L_0891979c; }
L_08919794:;
    ctx.r[20] = 0u + uint32_t(1);
    ctx.r[19] = 0u + uint32_t(2);
L_0891979c:;
    ctx.r[2] = ctx.r[20] << 4;
    ctx.r[3] = ctx.r[19] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[17] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12264));
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089197f4; } }
    { /* nop */ ctx.r[31] = 0x089197f0u; sub_08b408d4(ctx); }
    ctx.r[2] = 0x08c00000u;
L_089197f4:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12268));
    ctx.f[4] = ctx.f[0];
    ctx.r[2] = ctx.r[17] << 2;
    ctx.f[1] = ctx.f[0] * ctx.f[2];
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.fcr31 = (ctx.f[4] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]); if (_take) { goto L_08919820; } }
    ctx.f[4] = ctx.f[2] / ctx.f[4];
L_08919820:;
    ctx.r[2] = ctx.r[17] << 1;
    ctx.r[6] = ctx.r[20] << 1;
    ctx.r[7] = ctx.r[19] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[6] = ctx.r[6] + ctx.r[20];
    ctx.r[7] = ctx.r[7] + ctx.r[19];
    ctx.r[4] = ctx.r[2] + ctx.r[19];
    ctx.r[5] = ctx.r[7] + ctx.r[17];
    ctx.r[3] = ctx.r[6] + ctx.r[17];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.r[5] = ctx.r[5] + ctx.r[16];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = ctx.r[20] << 2;
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.r[3] = ctx.r[19] << 2;
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.r[2] = ctx.r[2] + ctx.r[29];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.r[3] = ctx.r[3] + ctx.r[29];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[6] = ctx.r[6] + ctx.r[19];
    ctx.r[7] = ctx.r[7] + ctx.r[20];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[7] = ctx.r[7] << 2;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[7] = ctx.r[7] + ctx.r[16];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.r[6] = ctx.r[6] + ctx.r[16];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[0]);
L_089198e4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08919904(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = u32_to_f32(0u);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(40));
    ctx.f[0] = ctx.f[2] + ctx.f[1];
    ctx.f[12] = ctx.f[0] + ctx.f[3];
    ctx.fcr31 = (ctx.f[20] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_089199dc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12272));
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[1] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[1] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891998c; } }
    { /* nop */ ctx.r[31] = 0x08919984u; sub_08b408d4(ctx); }
    ctx.f[1] = ctx.f[0];
    ctx.r[2] = 0x08c00000u;
L_0891998c:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12276));
    ctx.f[2] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(36));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]); goto L_08919b4c; }
L_089199dc:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089199f0; } }
    ctx.r[2] = 0u + 0u;
L_089199f0:;
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[3] = ctx.r[17] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[17] = 0u + uint32_t(2); goto L_08919a18; }
L_08919a18:;
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(10332);
    ctx.r[20] = ctx.r[17] << 2;
    ctx.r[2] = ctx.r[20] + ctx.r[3];
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[17] << 4;
    ctx.r[4] = ctx.r[20] + ctx.r[4];
    ctx.r[21] = ctx.r[19] << 2;
    ctx.r[3] = ctx.r[21] + ctx.r[3];
    ctx.r[22] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[3] = ctx.r[19] << 4;
    ctx.r[3] = ctx.r[21] + ctx.r[3];
    ctx.r[23] = ctx.r[22] << 2;
    ctx.r[2] = ctx.r[22] << 4;
    ctx.r[2] = ctx.r[23] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12272));
    ctx.f[12] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = std::sqrt(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08919aa0; } }
    { /* nop */ ctx.r[31] = 0x08919a9cu; sub_08b408d4(ctx); }
    ctx.r[2] = 0x08c00000u;
L_08919aa0:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12276));
    ctx.f[2] = ctx.f[0];
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.r[2] = ctx.r[20] + ctx.r[18];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]); if (_take) { goto L_08919ac0; } }
    ctx.f[2] = ctx.f[1] / ctx.f[2];
L_08919ac0:;
    ctx.r[2] = ctx.r[23] + ctx.r[19];
    ctx.r[3] = ctx.r[21] + ctx.r[22];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[20] + ctx.r[19];
    ctx.r[2] = ctx.r[21] + ctx.r[17];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[4] = ctx.r[23] + ctx.r[17];
    ctx.r[5] = ctx.r[20] + ctx.r[22];
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[0]);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[21] + ctx.r[18];
    ctx.r[5] = ctx.r[5] + ctx.r[16];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[4] = ctx.r[4] + ctx.r[16];
    ctx.r[3] = ctx.r[23] + ctx.r[18];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[0]);
L_08919b4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(20));
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(24));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(24));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = ctx.f[4] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(28));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]); return; }
}

void sub_08919c84(PspCpuContext& ctx) {
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a30030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830030u);
    { /* nop */ return; }
}

void sub_08919cac(PspCpuContext& ctx) {
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830030u);
    { /* nop */ return; }
}

void sub_08919cc8(PspCpuContext& ctx) {
    psp_vfpu_exec(ctx, *g_mem, 0xd8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8830030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0070064u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a40005u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a4000au);
    psp_vfpu_exec(ctx, *g_mem, 0x64a08488u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a184a8u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a284c8u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c80000u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c80005u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c8000au);
    { /* nop */ return; }
}

void sub_08919d08(PspCpuContext& ctx) {
    psp_vfpu_exec(ctx, *g_mem, 0xd8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8830030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0070064u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a08488u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a184a8u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a284c8u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8c80000u);
    { /* nop */ return; }
}

void sub_08919d38(PspCpuContext& ctx) {
    psp_vfpu_exec(ctx, *g_mem, 0xd8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a30005u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a3000au);
    psp_vfpu_exec(ctx, *g_mem, 0x64808304u);
    psp_vfpu_exec(ctx, *g_mem, 0x64818324u);
    psp_vfpu_exec(ctx, *g_mem, 0x64828344u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c40005u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c4000au);
    { /* nop */ return; }
    psp_vfpu_exec(ctx, *g_mem, 0xd8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a30000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808304u);
    psp_vfpu_exec(ctx, *g_mem, 0x64818324u);
    psp_vfpu_exec(ctx, *g_mem, 0x64828344u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8c40000u);
    { /* nop */ return; }
}

void sub_08919d98(PspCpuContext& ctx) {
    psp_vfpu_exec(ctx, *g_mem, 0xd8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a30005u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a3000au);
    psp_vfpu_exec(ctx, *g_mem, 0x64a08304u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a18324u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a28344u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c40005u);
    psp_vfpu_exec(ctx, *g_mem, 0xe8c4000au);
    { /* nop */ return; }
}

void sub_08919dd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba80000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba90010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdbaa0020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdbab0030u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a08480u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a184a0u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a284c0u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a384e0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8c00000u);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08919e08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    { ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(12)); ctx.r[31] = 0x08919e2cu; sub_08b2a230(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x08919e38u; sub_08b2a3f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(12280));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = ctx.f[13] - ctx.f[20];
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[11] = ctx.f[0] * ctx.f[5];
    ctx.f[12] = ctx.f[0] * ctx.f[2];
    ctx.f[4] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = ctx.f[1] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[10] = ctx.f[4] * ctx.f[5];
    ctx.f[8] = ctx.f[4] * ctx.f[2];
    ctx.f[9] = ctx.f[3] * ctx.f[5];
    ctx.f[7] = ctx.f[3] * ctx.f[2];
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[10] = ctx.f[10] + ctx.f[20];
    ctx.f[7] = ctx.f[7] + ctx.f[20];
    ctx.f[9] = ctx.f[9] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    ctx.f[5] = ctx.f[5] - ctx.f[12];
    ctx.f[3] = ctx.f[3] - ctx.f[11];
    ctx.f[2] = ctx.f[2] + ctx.f[11];
    ctx.f[8] = ctx.f[8] - ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[12];
    g_mem->writef32(ctx.r[16] + uint32_t(60), ctx.f[13]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[7]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[8]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(24), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[9]);
    g_mem->writef32(ctx.r[16] + uint32_t(36), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(40), ctx.f[10]);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(56), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08919f08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x08919f24u; sub_08919e08(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12284));
    g_mem->writef32(ctx.r[17] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(60), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08919f5c(PspCpuContext& ctx) {
    float A[16], B[16], C[16];
    for (int i = 0; i < 16; ++i) {
        A[i] = g_mem->readf32(ctx.r[5] + i * 4);
        B[i] = g_mem->readf32(ctx.r[6] + i * 4);
    }
    for (int c = 0; c < 4; ++c) {
        for (int r = 0; r < 4; ++r) {
            float sum = 0.0f;
            for (int k = 0; k < 4; ++k) sum += B[k * 4 + r] * A[c * 4 + k];
            C[c * 4 + r] = sum;
        }
    }
    for (int i = 0; i < 16; ++i) {
        g_mem->writef32(ctx.r[4] + i * 4, C[i]);
    }
}

void sub_08919f98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[14]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8830030u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba40005u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba4000au);
    psp_vfpu_exec(ctx, *g_mem, 0xd0070064u);
    psp_vfpu_exec(ctx, *g_mem, 0x6484a088u);
    psp_vfpu_exec(ctx, *g_mem, 0x6484a1a8u);
    psp_vfpu_exec(ctx, *g_mem, 0x6484a2c8u);
    psp_vfpu_exec(ctx, *g_mem, 0x6484a3e8u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8880030u);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08919fe4(PspCpuContext& ctx) {
    float m[16];
    for (int i = 0; i < 16; ++i) m[i] = g_mem->readf32(ctx.r[5] + i * 4);
    float out[16]{};
    // Column-major 3x3: col0=(m0,m1,m2), col1=(m4,m5,m6), col2=(m8,m9,m10)
    const float c00 = m[5] * m[10] - m[6] * m[9];
    const float c01 = m[6] * m[8]  - m[4] * m[10];
    const float c02 = m[4] * m[9]  - m[5] * m[8];
    const float c10 = m[2] * m[9]  - m[1] * m[10];
    const float c11 = m[0] * m[10] - m[2] * m[8];
    const float c12 = m[1] * m[8]  - m[0] * m[9];
    const float c20 = m[1] * m[6]  - m[2] * m[5];
    const float c21 = m[2] * m[4]  - m[0] * m[6];
    const float c22 = m[0] * m[5]  - m[1] * m[4];
    const float det = m[0] * c00 + m[1] * c01 + m[2] * c02;
    if (std::fabs(det) > 1e-8f) {
        const float inv_det = 1.0f / det;
        out[0] = c00 * inv_det; out[4] = c01 * inv_det; out[8]  = c02 * inv_det;
        out[1] = c10 * inv_det; out[5] = c11 * inv_det; out[9]  = c12 * inv_det;
        out[2] = c20 * inv_det; out[6] = c21 * inv_det; out[10] = c22 * inv_det;
    } else {
        for (int c = 0; c < 3; ++c)
            for (int r = 0; r < 3; ++r)
                out[c * 4 + r] = m[r * 4 + c];
    }
    for (int r = 0; r < 3; ++r)
        out[12 + r] = -(out[0 + r] * m[12] + out[4 + r] * m[13] + out[8 + r] * m[14]);
    out[15] = 1.0f;
    for (int i = 0; i < 16; ++i) g_mem->writef32(ctx.r[4] + i * 4, out[i]);
}

void sub_0891a018(PspCpuContext& ctx) {
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10011u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20021u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a30031u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0038083u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a3a004u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a3a124u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a3a244u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0028404u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8840030u);
    { /* nop */ return; }
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a30030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800001u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810011u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820021u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830031u);
    { /* nop */ return; }
}

void sub_0891a07c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]);
    psp_vfpu_exec(ctx, *g_mem, 0xcba40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650024u);
    psp_vfpu_exec(ctx, *g_mem, 0x64240404u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3b48480u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3a18481u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830030u);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891a0b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]);
    psp_vfpu_exec(ctx, *g_mem, 0xcba40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650024u);
    psp_vfpu_exec(ctx, *g_mem, 0x64240404u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3a88480u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3b28482u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830030u);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891a0ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]);
    psp_vfpu_exec(ctx, *g_mem, 0xcba40000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650024u);
    psp_vfpu_exec(ctx, *g_mem, 0x64240404u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3b98481u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3a68482u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830030u);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891a124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[14]);
    psp_vfpu_exec(ctx, *g_mem, 0xcba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba00005u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba0000au);
    psp_vfpu_exec(ctx, *g_mem, 0xd0650060u);
    psp_vfpu_exec(ctx, *g_mem, 0x65608000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3b98085u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3a68086u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3a8a088u);
    psp_vfpu_exec(ctx, *g_mem, 0xf3b2a08au);
    psp_vfpu_exec(ctx, *g_mem, 0xf3b4c08cu);
    psp_vfpu_exec(ctx, *g_mem, 0xf3a1c08du);
    psp_vfpu_exec(ctx, *g_mem, 0xd0038084u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0038089u);
    psp_vfpu_exec(ctx, *g_mem, 0xd003808eu);
    psp_vfpu_exec(ctx, *g_mem, 0xf0288c20u);
    psp_vfpu_exec(ctx, *g_mem, 0xf0248028u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8880000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8890010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf88a0020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd003808bu); // vidt.q C230 -> [0, 0, 0, 1]
    psp_vfpu_exec(ctx, *g_mem, 0xf88b0030u);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12288));
    g_mem->write32(ctx.r[4] + uint32_t(40), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(56), 0u); return; }
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[11] * ctx.f[7];
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = ctx.f[6] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[9] * ctx.f[4];
    ctx.f[12] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12292));
    ctx.f[1] = std::fabs(ctx.f[12]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[29] = ctx.r[29] + uint32_t(-32); if (_take) { goto L_0891a400; } }
    ctx.f[0] = std::fabs(ctx.f[6]);
    ctx.f[4] = std::fabs(ctx.f[11]);
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = std::fabs(ctx.f[9]); if (_take) { goto L_0891a27c; } }
    ctx.fcr31 = (ctx.f[4] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891a29c; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12296));
    { ctx.f[3] = ctx.f[0]; goto L_0891a2ac; }
L_0891a27c:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891a29c; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12296));
    { ctx.f[1] = ctx.f[0]; goto L_0891a2a8; }
L_0891a29c:;
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12296));
    ctx.f[1] = ctx.f[3];
L_0891a2a8:;
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
L_0891a2ac:;
    ctx.f[8] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[9] = ctx.f[1] - ctx.f[11];
    ctx.f[8] = ctx.f[1] - ctx.f[8];
    ctx.f[6] = ctx.f[3] - ctx.f[6];
    ctx.f[10] = ctx.f[3] - ctx.f[10];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[6];
    ctx.f[5] = ctx.f[0] - ctx.f[5];
    ctx.f[7] = ctx.f[0] - ctx.f[7];
    ctx.f[3] = ctx.f[10] * ctx.f[10];
    ctx.f[0] = ctx.f[8] * ctx.f[8];
    ctx.f[1] = ctx.f[9] * ctx.f[9];
    ctx.f[4] = ctx.f[5] * ctx.f[5];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[2] = ctx.f[7] * ctx.f[7];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12300));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[8]);
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[4] = ctx.f[9] * ctx.f[8];
    ctx.f[2] = ctx.f[6] * ctx.f[10];
    ctx.f[1] = ctx.f[3] / ctx.f[1];
    ctx.f[3] = ctx.f[3] / ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[7]);
    ctx.r[11] = ctx.r[29] + uint32_t(12);
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(12296));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[9]);
    ctx.r[14] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[6]);
    ctx.r[10] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[11] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    ctx.r[8] = 0u + 0u;
    ctx.r[13] = 0u + uint32_t(12);
    ctx.r[12] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[10]);
    ctx.f[8] = -ctx.f[1];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[7] = ctx.f[1] * ctx.f[4];
L_0891a36c:;
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = ctx.r[8] << 4;
    ctx.f[6] = ctx.f[7] * ctx.f[0];
    ctx.f[5] = ctx.f[8] * ctx.f[1];
    ctx.f[4] = ctx.f[3] * ctx.f[0];
    ctx.r[5] = ctx.r[4] + ctx.r[2];
    ctx.r[6] = 0u + 0u;
L_0891a38c:;
    ctx.r[2] = ctx.r[6] + ctx.r[14];
    ctx.r[3] = ctx.r[6] + ctx.r[11];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.f[0] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[6] != ctx.r[13]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_0891a38c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[10] = ctx.r[10] + uint32_t(4);
    ctx.f[0] = ctx.f[0] + ctx.f[11];
    ctx.r[9] = ctx.r[9] + uint32_t(4);
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[8] != ctx.r[12]); ctx.r[7] = ctx.r[7] + uint32_t(20); if (_take) { goto L_0891a36c; } }
    g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[11]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(56), 0u); goto L_0891a4d0; }
L_0891a400:;
    ctx.f[0] = ctx.f[11] * ctx.f[4];
    ctx.f[1] = ctx.f[9] * ctx.f[2];
    ctx.f[3] = ctx.f[9] * ctx.f[7];
    ctx.f[5] = ctx.f[6] * ctx.f[4];
    ctx.f[2] = ctx.f[11] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[5] = ctx.f[5] - ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[7];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12296));
    ctx.f[1] = ctx.f[3] * ctx.f[3];
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(60), ctx.f[4]);
    ctx.f[6] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = ctx.f[4] - ctx.f[12];
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    g_mem->write32(ctx.r[4] + uint32_t(44), 0u);
    ctx.f[1] = ctx.f[1] / ctx.f[0];
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    ctx.f[0] = ctx.f[1] * ctx.f[5];
    ctx.f[7] = ctx.f[1] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[4] = ctx.f[0] * ctx.f[3];
    ctx.f[6] = ctx.f[0] * ctx.f[5];
    ctx.f[8] = ctx.f[1] * ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[7] = ctx.f[7] * ctx.f[3];
    ctx.f[9] = ctx.f[4] + ctx.f[2];
    ctx.f[10] = ctx.f[0] - ctx.f[3];
    ctx.f[11] = ctx.f[1] + ctx.f[5];
    ctx.f[8] = ctx.f[12] + ctx.f[8];
    ctx.f[6] = ctx.f[12] + ctx.f[6];
    ctx.f[7] = ctx.f[12] + ctx.f[7];
    ctx.f[4] = ctx.f[4] - ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[9]);
    g_mem->writef32(ctx.r[4] + uint32_t(20), ctx.f[7]);
    g_mem->writef32(ctx.r[4] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[10]);
    g_mem->writef32(ctx.r[4] + uint32_t(36), ctx.f[11]);
    g_mem->writef32(ctx.r[4] + uint32_t(40), ctx.f[8]);
L_0891a4d0:;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891a4d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-656);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(628), ctx.f[21]);
    ctx.r[4] = 0x08bd0000u;
    ctx.r[3] = ctx.r[4] + uint32_t(21024);
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(12304));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(640), ctx.f[24]);
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(12308));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(21024));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[29] + uint32_t(96);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12312));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(560), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12316));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(608), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(564), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12320));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(568), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12324));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(576), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12328));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(580), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12332));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(636), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(584), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12336));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(632), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(592), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12340));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(624), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(596), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(544), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(548), ctx.f[21]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12344));
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(12348));
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = g_mem->readf32(ctx.r[2] + uint32_t(12352));
    ctx.r[2] = 0x08c00000u;
    ctx.f[23] = g_mem->readf32(ctx.r[2] + uint32_t(12356));
    ctx.f[13] = ctx.f[22];
    ctx.f[12] = ctx.f[20];
    ctx.f[14] = ctx.f[23];
    g_mem->writef32(ctx.r[29] + uint32_t(552), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(600), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(604), ctx.f[21]);
    g_mem->write32(ctx.r[29] + uint32_t(556), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(572), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(588), 0u); ctx.r[31] = 0x0891a5e0u; sub_0891a124(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12360));
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[0]);
    ctx.r[4] = ctx.r[29] + uint32_t(352);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12364));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12368));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12372));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00220u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10230u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20240u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30250u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba40060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba50070u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba60080u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba70090u);
    psp_vfpu_exec(ctx, *g_mem, 0xf02480a8u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba800a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba900b0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfbaa00c0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfbab00d0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba40060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba50070u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba60080u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00090u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0068007u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1008401u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba400e1u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba500f1u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0028100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba60101u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00110u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12376));
    ctx.r[2] = ctx.r[29] + uint32_t(544);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00061u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10071u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20081u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30091u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0038083u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a3a004u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a3a124u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a3a244u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0028404u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00120u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba10130u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba20140u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba40150u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba40050u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba80000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba90010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdbaa0020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdbab0030u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a08480u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a184a0u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a284c0u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a384e0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00220u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10230u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20240u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30250u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0070064u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba4001cu);
    psp_vfpu_exec(ctx, *g_mem, 0xcba40021u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba40026u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a08488u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a184a8u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a284c8u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba80028u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba8002du);
    psp_vfpu_exec(ctx, *g_mem, 0xeba80032u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00220u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10230u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20240u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba3001cu);
    psp_vfpu_exec(ctx, *g_mem, 0xcba30021u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba30026u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a08304u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a18324u);
    psp_vfpu_exec(ctx, *g_mem, 0x64a28344u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba40004u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba40009u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba4000eu);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00220u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10230u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20240u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba3001cu);
    psp_vfpu_exec(ctx, *g_mem, 0xcba30021u);
    psp_vfpu_exec(ctx, *g_mem, 0xcba30026u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808304u);
    psp_vfpu_exec(ctx, *g_mem, 0x64818324u);
    psp_vfpu_exec(ctx, *g_mem, 0x64828344u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba40010u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba40015u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba4001au);
    { /* nop */ ctx.r[31] = 0x0891a790u; sub_0891a0ec(ctx); }
    ctx.f[12] = ctx.f[22];
    { ctx.r[4] = ctx.r[29] + uint32_t(416); ctx.r[31] = 0x0891a79cu; sub_0891a0b4(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.r[4] = ctx.r[29] + uint32_t(480); ctx.r[31] = 0x0891a7a8u; sub_0891a07c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(608));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(640));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(636));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(632));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(628));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(624));
    { ctx.r[29] = ctx.r[29] + uint32_t(656); return; }
}

void sub_0891a7c8(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12380));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0891a850; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0891a850; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891a850; } }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12384));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0891a850; } }
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830030u);
    { /* nop */ return; }
L_0891a850:;
    psp_vfpu_exec(ctx, *g_mem, 0xc8a70000u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a70005u);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a7000au);
    psp_vfpu_exec(ctx, *g_mem, 0xc8a7000fu);
    psp_vfpu_exec(ctx, *g_mem, 0xdc0a001bu);
    psp_vfpu_exec(ctx, *g_mem, 0xd0008784u);
    psp_vfpu_exec(ctx, *g_mem, 0xdc0c004eu);
    psp_vfpu_exec(ctx, *g_mem, 0xd0008785u);
    psp_vfpu_exec(ctx, *g_mem, 0xdc0900b1u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0008786u);
    psp_vfpu_exec(ctx, *g_mem, 0xdc02001bu);
    psp_vfpu_exec(ctx, *g_mem, 0xd0008788u);
    psp_vfpu_exec(ctx, *g_mem, 0xdc04004eu);
    psp_vfpu_exec(ctx, *g_mem, 0xd0008789u);
    psp_vfpu_exec(ctx, *g_mem, 0xdc0100b1u);
    psp_vfpu_exec(ctx, *g_mem, 0xd000878au);
    psp_vfpu_exec(ctx, *g_mem, 0xdc0700e4u);
    psp_vfpu_exec(ctx, *g_mem, 0xd000878bu);
    psp_vfpu_exec(ctx, *g_mem, 0xf02488a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xd00380a3u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0038083u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8830030u);
    { /* nop */ return; }
}

void sub_0891a8bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { ctx.r[17] = ctx.r[4] + 0u; ctx.r[31] = 0x0891a8d8u; sub_0891a7c8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(52), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12388));
    g_mem->writef32(ctx.r[17] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(60), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891a910(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[11] = ctx.f[2] * ctx.f[7];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = ctx.f[5] * ctx.f[6];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[14] = ctx.f[0] * ctx.f[3];
    ctx.f[12] = ctx.f[1] * ctx.f[3];
    ctx.f[11] = ctx.f[11] + ctx.f[4];
    ctx.f[17] = ctx.f[8] * ctx.f[0];
    ctx.f[4] = ctx.f[5] * ctx.f[3];
    ctx.f[10] = ctx.f[1] * ctx.f[7];
    ctx.f[16] = ctx.f[8] * ctx.f[2];
    ctx.f[9] = ctx.f[1] * ctx.f[6];
    ctx.f[15] = ctx.f[8] * ctx.f[5];
    ctx.f[13] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[5] = ctx.f[5] * ctx.f[7];
    ctx.f[11] = ctx.f[11] + ctx.f[14];
    ctx.f[4] = ctx.f[4] - ctx.f[13];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[10] = ctx.f[10] + ctx.f[16];
    ctx.f[9] = ctx.f[9] + ctx.f[15];
    ctx.f[12] = ctx.f[12] + ctx.f[17];
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.f[4] = ctx.f[4] + ctx.f[10];
    ctx.f[0] = ctx.f[0] + ctx.f[9];
    ctx.f[2] = ctx.f[2] + ctx.f[12];
    ctx.f[1] = ctx.f[1] - ctx.f[11];
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[29] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]); return; }
}

void sub_0891a9bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[6]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), 0u); ctx.r[31] = 0x0891aa24u; sub_0891a910(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0891aa34u; sub_0891a910(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0891aa5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12392));
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0891aa90u; sub_08b3f5e0(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x0891aabcu; sub_08b3f404(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12396));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12] * ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(4), 0u); ctx.r[31] = 0x0891ab08u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]); ctx.r[31] = 0x0891ab14u; sub_08b3f404(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12400));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12] * ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), 0u); ctx.r[31] = 0x0891ab58u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x0891ab68u; sub_08b3f404(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12404));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = ctx.f[12] * ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0891aba8u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x0891abbcu; sub_08b3f404(ctx); }
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12408));
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[12] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[13] * ctx.f[0];
    ctx.f[12] = ctx.f[23];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[14] * ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]); ctx.r[31] = 0x0891ac1cu; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[24] = ctx.f[0]; ctx.r[31] = 0x0891ac28u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.f[26] = ctx.f[0] * ctx.f[24];
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0891ac38u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[21];
    { ctx.f[22] = ctx.f[0]; ctx.r[31] = 0x0891ac44u; sub_08b3f5e0(ctx); }
    ctx.f[12] = ctx.f[23];
    { ctx.f[21] = ctx.f[0]; ctx.r[31] = 0x0891ac50u; sub_08b3f404(ctx); }
    ctx.f[12] = ctx.f[25];
    { ctx.f[20] = ctx.f[20] * ctx.f[0]; ctx.r[31] = 0x0891ac5cu; sub_08b3f5e0(ctx); }
    ctx.f[0] = ctx.f[0] * ctx.f[24];
    ctx.f[2] = ctx.f[22] * ctx.f[20];
    ctx.f[3] = ctx.f[22] * ctx.f[26];
    ctx.f[20] = ctx.f[21] * ctx.f[20];
    ctx.f[1] = ctx.f[21] * ctx.f[0];
    ctx.f[22] = ctx.f[22] * ctx.f[0];
    ctx.f[21] = ctx.f[21] * ctx.f[26];
    ctx.f[3] = ctx.f[3] - ctx.f[20];
    ctx.f[1] = ctx.f[2] + ctx.f[1];
    ctx.f[20] = ctx.f[20] - ctx.f[22];
    ctx.f[2] = ctx.f[2] + ctx.f[21];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[20]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0891acc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12412));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12416));
    ctx.f[2] = ctx.f[0] + ctx.f[3];
    ctx.f[0] = ctx.f[2] + ctx.f[1];
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[22] = ctx.f[12]; if (_take) { goto L_0891ae34; } }
    ctx.f[0] = ctx.f[1] - ctx.f[2];
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[20] = ctx.f[1] - ctx.f[12]; goto L_0891add0; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12420));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0891ad84; } }
    { ctx.f[2] = ctx.f[0]; goto L_0891ad94; }
L_0891ad84:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[1]; goto L_0891ad94; }
L_0891ad94:;
    { ctx.f[12] = ctx.f[2]; ctx.r[31] = 0x0891ad9cu; sub_08b29f78(ctx); }
    ctx.f[12] = ctx.f[0];
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0891ada8u; sub_08b2a3f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12412));
    ctx.f[21] = ctx.f[12] / ctx.f[0];
    ctx.f[12] = ctx.f[12] - ctx.f[22];
    { ctx.f[12] = ctx.f[12] * ctx.f[20]; ctx.r[31] = 0x0891adc0u; sub_08b2a3f8(ctx); }
    ctx.f[12] = ctx.f[22] * ctx.f[20];
    { ctx.f[20] = ctx.f[0] * ctx.f[21]; ctx.r[31] = 0x0891adccu; sub_08b2a3f8(ctx); }
    ctx.f[12] = ctx.f[0] * ctx.f[21];
L_0891add0:;
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[6] = ctx.f[20] * ctx.f[6];
    ctx.f[7] = ctx.f[12] * ctx.f[7];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[5] = ctx.f[12] * ctx.f[5];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[3] = ctx.f[12] * ctx.f[3];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]); goto L_0891aea4; }
L_0891ae34:;
    ctx.f[12] = ctx.f[1] - ctx.f[12];
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(12424));
    { ctx.f[12] = ctx.f[12] * ctx.f[21]; ctx.r[31] = 0x0891ae48u; sub_08b2a3f8(ctx); }
    ctx.f[12] = ctx.f[22] * ctx.f[21];
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0891ae54u; sub_08b2a3f8(ctx); }
    ctx.f[1] = -ctx.f[0];
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = ctx.f[1] * ctx.f[6];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = ctx.f[20] * ctx.f[3];
    ctx.f[20] = ctx.f[20] * ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[2]);
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[3]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[20] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[20]);
L_0891aea4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12428));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[12];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    ctx.f[6] = ctx.f[12] * ctx.f[6];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[12] = ctx.f[12] * ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[12];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[5]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]); return; }
}

void sub_0891af38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); ctx.r[31] = 0x0891af70u; sub_0891acc4(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891af88u; sub_0891acc4(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12432));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.f[12] = ctx.f[12] - ctx.f[20];
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[12] = ctx.f[12] + ctx.f[12];
    { ctx.f[12] = ctx.f[12] * ctx.f[20]; ctx.r[31] = 0x0891afacu; sub_0891acc4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0891afcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[13] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[20] = std::sqrt(ctx.f[0]);
    { ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x0891b018u; sub_08b2a0ac(ctx); }
    ctx.f[3] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[3] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = ctx.f[0] / ctx.f[20]; goto L_0891b02c; }
L_0891b02c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891b06c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[6] = ctx.f[6] * ctx.f[7];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[6]); ctx.r[31] = 0x0891b0c8u; sub_0891afcc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891b0d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[20] = std::sqrt(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12436));
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[12] = ctx.f[20]; if (_take) { goto L_0891b138; } }
    ctx.r[2] = 0x08c00000u;
    { ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12440)); goto L_0891b144; }
L_0891b138:;
    { /* nop */ ctx.r[31] = 0x0891b140u; sub_08b2a3f8(ctx); }
    ctx.f[3] = ctx.f[0] / ctx.f[20];
L_0891b144:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[12] = ctx.f[20];
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]); ctx.r[31] = 0x0891b170u; sub_08b2a230(ctx); }
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891b18c(PspCpuContext& ctx) {
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[0] = ctx.f[7] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[6] = -ctx.f[6];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[7] = -ctx.f[7];
    ctx.f[5] = -ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = -ctx.f[4]; if (_take) { goto L_0891b1f8; } }
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[7]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[5]);
L_0891b1f8:;
    { /* nop */ return; }
}

void sub_0891b200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x0891b230u; sub_0891b06c(ctx); }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x0891b240u; sub_0891b06c(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[16] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12444));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]); ctx.r[31] = 0x0891b2a8u; sub_0891b0d4(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x0891b2b8u; sub_0891a910(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[13] = ctx.f[13] - ctx.f[1];
    ctx.f[14] = ctx.f[14] - ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.f[13] = ctx.f[13] * ctx.f[13];
    ctx.f[14] = ctx.f[14] * ctx.f[14];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = ctx.f[12] + ctx.f[13];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12448));
    ctx.f[12] = ctx.f[12] + ctx.f[14];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.fcr31 = (ctx.f[12] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0891b324; } }
    ctx.r[3] = 0u + 0u;
L_0891b324:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12452));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0891b38c; } }
    ctx.r[3] = 0u + 0u;
L_0891b38c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    ctx.f[3] = u32_to_f32(0u);
    { ctx.r[3] = 0u + 0u; goto L_0891b3d8; }
L_0891b3a0:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = ctx.r[6] + uint32_t(12); if (_take) { goto L_0891b3d8; } }
    ctx.f[3] = ctx.f[0];
L_0891b3d8:;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0891b3a0; } }
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_0891b3f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.f[18] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[17] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[21]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[21] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[9] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[14] = ctx.f[7] - ctx.f[18];
    ctx.f[15] = ctx.f[8] - ctx.f[17];
    ctx.f[12] = ctx.f[21] - ctx.f[18];
    ctx.f[13] = ctx.f[9] - ctx.f[17];
    ctx.f[16] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[20]);
    ctx.f[5] = ctx.f[15] * ctx.f[15];
    ctx.f[2] = ctx.f[15] * ctx.f[13];
    ctx.f[19] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[20] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[13] * ctx.f[13];
    ctx.f[6] = ctx.f[19] - ctx.f[16];
    ctx.f[11] = ctx.f[20] - ctx.f[16];
    ctx.f[4] = ctx.f[14] * ctx.f[14];
    ctx.f[1] = ctx.f[14] * ctx.f[12];
    ctx.f[0] = ctx.f[12] * ctx.f[12];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[5] = ctx.f[6] * ctx.f[6];
    ctx.f[2] = ctx.f[6] * ctx.f[11];
    ctx.f[3] = ctx.f[11] * ctx.f[11];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[2] = ctx.f[1] + ctx.f[2];
    ctx.f[5] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[2] * ctx.f[2];
    ctx.f[0] = ctx.f[4] * ctx.f[5];
    ctx.f[10] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12456));
    ctx.f[1] = std::fabs(ctx.f[10]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891b560; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12460));
    ctx.f[1] = ctx.f[5] - ctx.f[2];
    ctx.f[3] = ctx.f[4] - ctx.f[2];
    ctx.f[0] = ctx.f[0] / ctx.f[10];
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = ctx.f[0] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[13] * ctx.f[2];
    ctx.f[4] = ctx.f[15] * ctx.f[0];
    ctx.f[5] = ctx.f[12] * ctx.f[2];
    ctx.f[3] = ctx.f[14] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12464));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[5] = ctx.f[11] * ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[7] = ctx.f[7] * ctx.f[0];
    ctx.f[9] = ctx.f[9] * ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[5] = ctx.f[8] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[8] = ctx.f[21] * ctx.f[2];
    ctx.f[0] = ctx.f[19] * ctx.f[0];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[8];
    ctx.f[5] = ctx.f[5] + ctx.f[9];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[8] = ctx.f[16] * ctx.f[1];
    ctx.f[2] = ctx.f[18] * ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[1] = ctx.f[17] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[7]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[5]); goto L_0891b574; }
L_0891b560:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12468));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
L_0891b574:;
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891b584(PspCpuContext& ctx) {
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[4] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[4] == ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891b5e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12472));
    ctx.f[0] = ctx.f[0] / ctx.f[4];
    ctx.f[1] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[6] * ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); goto L_0891b5f0; }
L_0891b5e0:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12472));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[7]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[7]);
L_0891b5f0:;
    { ctx.f[0] = ctx.f[4]; return; }
}

void sub_0891b5f8(PspCpuContext& ctx) {
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[3] * ctx.f[3];
    ctx.f[7] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[4] = std::sqrt(ctx.f[0]);
    ctx.fcr31 = (ctx.f[4] == ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[7]); goto L_0891b650; }
    ctx.f[0] = ctx.f[12] / ctx.f[4];
    ctx.f[1] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[6] * ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]); goto L_0891b658; }
L_0891b650:;
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[12]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[7]);
L_0891b658:;
    { ctx.f[0] = ctx.f[4]; return; }
}

void sub_0891b660(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12476));
    ctx.f[12] = ctx.f[3] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_0891b6ec; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12480));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_0891b6f0; } }
L_0891b6ec:;
    ctx.f[12] = ctx.f[0];
L_0891b6f0:;
    { /* nop */ ctx.r[31] = 0x0891b6f8u; sub_08b29f78(ctx); }
    ctx.f[22] = ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[22] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8)); goto L_0891b7ac; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12484));
    ctx.fcr31 = (ctx.f[22] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[12] = ctx.f[22]; if (_take) { goto L_0891b7a8; } }
    { /* nop */ ctx.r[31] = 0x0891b730u; sub_08b2a3f8(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(12476));
    ctx.f[21] = ctx.f[12] / ctx.f[0];
    ctx.f[12] = ctx.f[12] - ctx.f[23];
    { ctx.f[12] = ctx.f[12] * ctx.f[22]; ctx.r[31] = 0x0891b748u; sub_08b2a3f8(ctx); }
    ctx.f[12] = ctx.f[23] * ctx.f[22];
    { ctx.f[20] = ctx.f[0]; ctx.r[31] = 0x0891b754u; sub_08b2a3f8(ctx); }
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.f[20] = ctx.f[20] * ctx.f[21];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[20];
    ctx.f[4] = ctx.f[4] * ctx.f[20];
    ctx.f[1] = ctx.f[1] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[5]);
    { g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[4]); goto L_0891b7c0; }
L_0891b7a8:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(8));
L_0891b7ac:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[2]);
L_0891b7c0:;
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

void sub_0891b7e8(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2))); return; }
}

void sub_0891b7f0(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = ctx.r[2] + uint32_t(12); return; }
}

void sub_0891b810(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5))); return; }
}

void sub_0891b818(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = ctx.r[5] << 5;
    ctx.r[6] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.r[3] = ctx.r[3] - ctx.r[4];
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(12);
    { ctx.r[2] = ctx.r[2] + ctx.r[5]; return; }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(4)));
    ctx.r[5] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = ctx.r[2] + uint32_t(12); return; }
}

void sub_0891b874(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_0891b87c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[4] = ctx.r[4] - ctx.r[16];
    ctx.r[2] = ctx.r[5] << 5;
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0891b8bcu; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0891b8dc; } }
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[16]));
    g_mem->write8(ctx.r[2] + uint32_t(4), uint8_t(ctx.r[17]));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u));
    g_mem->write8(ctx.r[2] + uint32_t(5), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0891b8dc:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891b8ec(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0891b8fc(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2)));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[2] << 4;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { ctx.r[6] = ctx.r[6] << 2; sub_08b47198(ctx); return; }
}

void sub_0891b920(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[23] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[12]); goto L_0891ba1c; }
L_0891b968:;
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[17] = ctx.r[18] + uint32_t(12);
    { bool _take = (int32_t(ctx.r[16]) < 0); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_0891ba0c; } }
    { /* nop */ ctx.r[31] = 0x0891b980u; sub_0891c56c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_0891b99c; } }
    { /* nop */ ctx.r[31] = 0x0891b99cu; sub_089112a4(ctx); }
L_0891b99c:;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0891b9a8u; sub_0891c554(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[18] + uint32_t(28);
    ctx.r[5] = ctx.r[19] + uint32_t(2);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[29] + 0u; if (_take) { goto L_0891b9c4; } }
    { /* nop */ ctx.r[31] = 0x0891b9c4u; sub_089112a4(ctx); }
L_0891b9c4:;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x0891b9d0u; sub_0891c584(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(40);
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[19] + uint32_t(4);
    ctx.r[6] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[3] + 0u; if (_take) { goto L_0891b9f8; } }
    { ctx.r[19] = ctx.r[19] + uint32_t(6); ctx.r[31] = 0x0891b9f0u; sub_089112a4(ctx); }
    { ctx.r[22] = ctx.r[22] + uint32_t(1); goto L_0891ba14; }
L_0891b9f8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12488));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(40), ctx.f[0]);
L_0891ba0c:;
    ctx.r[19] = ctx.r[19] + uint32_t(6);
    ctx.r[22] = ctx.r[22] + uint32_t(1);
L_0891ba14:;
    ctx.r[18] = ctx.r[18] + uint32_t(44);
    ctx.r[20] = ctx.r[20] + uint32_t(2);
L_0891ba1c:;
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[23])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[20] + uint32_t(0))))); goto L_0891b968; }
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

void sub_0891ba54(PspCpuContext& ctx) {
    { /* nop */ sub_0891b920(ctx); return; }
}

void sub_0891ba5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + uint32_t(12);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); goto L_0891bb68; }
L_0891ba98:;
    { /* nop */ ctx.r[31] = 0x0891baa0u; sub_0891b18c(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x0891bab4u; sub_0891acc4(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[3] = ctx.r[17] + uint32_t(16);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.r[3] = ctx.r[18] + uint32_t(16);
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.r[2] = ctx.r[17] + uint32_t(28);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[5]);
    ctx.r[5] = ctx.r[18] + uint32_t(28);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(28));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.r[16] = ctx.r[16] + uint32_t(44);
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    g_mem->writef32(ctx.r[18] + uint32_t(28), ctx.f[3]);
    ctx.r[18] = ctx.r[18] + uint32_t(44);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[4]);
L_0891bb68:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2)));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0891ba98; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0891bba4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[4] + uint32_t(28);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); goto L_0891bdac; }
L_0891bbf8:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891bc60; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-28));
    g_mem->writef32(ctx.r[16] + uint32_t(-28), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-24));
    g_mem->writef32(ctx.r[16] + uint32_t(-24), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-20));
    g_mem->writef32(ctx.r[16] + uint32_t(-20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-16));
    g_mem->writef32(ctx.r[16] + uint32_t(-16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(-12));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(-8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(-4));
    g_mem->writef32(ctx.r[16] + uint32_t(-12), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(-8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(-4), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]); goto L_0891bd84; }
L_0891bc60:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12492));
    ctx.r[19] = ctx.r[18] + uint32_t(16);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[20] = ctx.r[18] + uint32_t(28); if (_take) { goto L_0891bccc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(-28), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(-24), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(-20), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(-16), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(-4), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(-12), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(-8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]); goto L_0891bd84; }
L_0891bccc:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[22] + 0u; ctx.r[31] = 0x0891bcd8u; sub_0891b18c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[5] = ctx.r[22] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x0891bcecu; sub_0891acc4(ctx); }
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(-12));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(-8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(-4));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    g_mem->writef32(ctx.r[23] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[23] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(-12), ctx.f[6]);
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[6]);
L_0891bd84:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[30] = ctx.r[30] + uint32_t(44);
    ctx.r[23] = ctx.r[23] + uint32_t(44);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(44);
    ctx.r[22] = ctx.r[22] + uint32_t(44);
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    ctx.r[18] = ctx.r[18] + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[21] = ctx.r[21] + uint32_t(4);
L_0891bdac:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(2)));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(0)); goto L_0891bbf8; }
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

void sub_0891bdf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + uint32_t(12);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]); goto L_0891be30; }
L_0891be28:;
    { /* nop */ ctx.r[31] = 0x0891be30u; sub_0891a910(ctx); }
L_0891be30:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2)));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(44);
    ctx.r[16] = ctx.r[16] + uint32_t(44);
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0891be28; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891be78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(4))); ctx.r[31] = 0x0891be98u; sub_0891b87c(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[2] + uint32_t(12);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(12); if (_take) { goto L_0891bf2c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(5)));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write16(ctx.r[17] + uint32_t(2), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    g_mem->write8(ctx.r[17] + uint32_t(5), uint8_t(ctx.r[3]));
    ctx.r[6] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.r[6] = ctx.r[6] << 2;
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[7]); ctx.r[31] = 0x0891bedcu; sub_08b47198(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(5)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] << 5; if (_take) { goto L_0891bf2c; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[8] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[7] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[3] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[7];
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[16] + ctx.r[5];
    ctx.r[4] = ctx.r[17] + ctx.r[4];
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { ctx.r[5] = ctx.r[5] + uint32_t(12); ctx.r[31] = 0x0891bf2cu; sub_08b47198(ctx); }
L_0891bf2c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891bf44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(2)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(5)));
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    g_mem->write16(ctx.r[4] + uint32_t(2), uint16_t(ctx.r[8]));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(2)));
    g_mem->write8(ctx.r[16] + uint32_t(5), uint8_t(ctx.r[7]));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[6] = ctx.r[2] << 4;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.r[6] = ctx.r[6] << 2;
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[8]));
    { g_mem->write8(ctx.r[16] + uint32_t(4), uint8_t(ctx.r[7])); ctx.r[31] = 0x0891bf98u; sub_08b47198(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(5)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] << 5; if (_take) { goto L_0891bff8; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[8] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[7] = ctx.r[3] << 2;
    ctx.r[5] = ctx.r[3] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[8];
    ctx.r[5] = ctx.r[5] - ctx.r[7];
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[5] = ctx.r[5] - ctx.r[3];
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[5] = ctx.r[17] + ctx.r[5];
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    ctx.r[5] = ctx.r[5] + uint32_t(12);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47198(ctx); return; }
L_0891bff8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891c00c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + uint32_t(15);
    ctx.r[19] = (ctx.r[19] & ~0xfu) | ((0u & 0xfu) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(5)));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[4] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[3] = ctx.r[3] << 1;
    ctx.r[4] = ctx.r[8] << 5;
    ctx.r[3] = ctx.r[3] + ctx.r[8];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[30] = ctx.r[3] << 6;
    ctx.r[17] = ctx.r[2] + uint32_t(27);
    ctx.r[4] = ctx.r[19] + ctx.r[30];
    ctx.lo = ctx.r[4];
    ctx.r[17] = (ctx.r[17] & ~0xfu) | ((0u & 0xfu) << 0);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    { ctx.r[4] = ctx.lo; ctx.r[31] = 0x0891c0a4u; sub_0892094c(ctx); }
    { ctx.r[22] = ctx.r[2] + 0u; goto L_0891c0b4; }
L_0891c0ac:;
    { g_mem->write32(ctx.r[16] + uint32_t(-4), ctx.r[3]); ctx.r[31] = 0x0891c0b4u; sub_0891bf44(ctx); }
L_0891c0b4:;
    ctx.r[2] = ctx.r[22] + ctx.r[19];
    ctx.r[2] = ctx.r[2] + ctx.r[30];
    ctx.r[3] = ctx.r[2] + ctx.r[18];
    ctx.r[2] = (ctx.r[20] < ctx.r[23]) ? 1u : 0u;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[18] = ctx.r[18] + ctx.r[17];
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0891c0ac; } }
    ctx.r[2] = ctx.r[22] + 0u;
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

void sub_0891c110(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-240);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    ctx.r[21] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]); goto L_0891c240; }
L_0891c158:;
    { /* nop */ ctx.r[31] = 0x0891c160u; sub_0891a8bc(ctx); }
    { ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x0891c168u; sub_08919cac(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(44));
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[3];
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[0]);
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12496));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]); ctx.r[31] = 0x0891c1b4u; sub_08919f5c(ctx); }
    ctx.r[2] = 0u + uint32_t(255);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(52)));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[3] << 6;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[17] + ctx.r[6]; if (_take) { goto L_0891c1e0; } }
    { /* nop */ ctx.r[31] = 0x0891c1d8u; sub_08919f5c(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_0891c1ec; }
L_0891c1e0:;
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x0891c1e8u; sub_08919c84(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
L_0891c1ec:;
    ctx.r[4] = ctx.r[17] + uint32_t(96);
    ctx.r[3] = ctx.r[17] + uint32_t(112);
    ctx.r[16] = ctx.r[16] + uint32_t(44);
    { bool _take = (ctx.r[21] != ctx.r[2]); ctx.r[19] = ctx.r[19] + uint32_t(64); if (_take) { goto L_0891c23c; } }
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(96));
    ctx.f[5] = ctx.f[5] * ctx.f[20];
    ctx.f[2] = ctx.f[2] * ctx.f[20];
    ctx.f[3] = ctx.f[3] * ctx.f[20];
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    g_mem->writef32(ctx.r[17] + uint32_t(112), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
L_0891c23c:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_0891c240:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2)));
    ctx.r[18] = ctx.r[29] + uint32_t(64);
    ctx.r[5] = ctx.r[16] + uint32_t(12);
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(28);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_0891c158; } }
    ctx.r[18] = ctx.r[22] + 0u;
    { bool _take = (ctx.r[22] != 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_0891c2bc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(220)); goto L_0891c2dc; }
L_0891c270:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 2;
    ctx.r[16] = ctx.r[2] << 4;
    ctx.r[16] = ctx.r[16] - ctx.r[3];
    ctx.r[16] = ctx.r[16] - ctx.r[2];
    ctx.r[16] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[20] + ctx.r[16];
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    ctx.r[16] = ctx.r[16] + ctx.r[5];
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x0891c2a0u; sub_0891a8bc(ctx); }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(28)));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[6] << 6;
    { ctx.r[6] = ctx.r[17] + ctx.r[6]; ctx.r[31] = 0x0891c2b8u; sub_08919f5c(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(64);
L_0891c2bc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[20] + uint32_t(5)));
    ctx.r[21] = ctx.r[29] + uint32_t(128);
    ctx.r[5] = ctx.r[19] << 5;
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_0891c270; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(220));
L_0891c2dc:;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(224));
    { ctx.r[29] = ctx.r[29] + uint32_t(240); return; }
}

void sub_0891c304(PspCpuContext& ctx) {
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0891c330u; sub_0891c110(ctx); }
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2))); goto L_0891c354; }
L_0891c338:;
    { /* nop */ ctx.r[31] = 0x0891c340u; sub_08919fe4(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x0891c34cu; sub_08919c84(ctx); }
    ctx.r[16] = ctx.r[16] + uint32_t(64);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(2)));
L_0891c354:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0891c338; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_0891c380(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[9] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0891c3acu; sub_0891a8bc(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(74), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(72), uint16_t(ctx.r[18]));
    g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[19]);
    g_mem->write32(ctx.r[16] + uint32_t(64), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891c3d8(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] + uint32_t(80);
L_0891c3e4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0891c3e4; } }
    { /* nop */ return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[3] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = ctx.r[2] + uint32_t(16); return; }
}

void sub_0891c430(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[16] << 6;
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0891c458u; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0891c488; } }
    g_mem->write16(ctx.r[2] + uint32_t(0), uint16_t(ctx.r[16]));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
    g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(0u));
    ctx.r[5] = 0u + uint32_t(3);
L_0891c474:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    { bool _take = (ctx.r[4] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_0891c474; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0891c488:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0891c49c(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[5] << 6;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2)));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[4] + uint32_t(16);
    ctx.r[6] = ctx.r[2] << 6;
    ctx.r[4] = ctx.r[2] << 4;
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[7] + ctx.r[4]; sub_0891c3d8(ctx); return; }
}

void sub_0891c4dc(PspCpuContext& ctx) {
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(2))); return; }
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + ctx.r[4];
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[5]); return; }
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_0891c4fc(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64)); return; }
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(68)); return; }
}

void sub_0891c50c(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(68));
    { ctx.f[0] = ctx.f[0] - ctx.f[1]; return; }
}

void sub_0891c51c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(84)); return; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { ctx.r[2] = ctx.r[2] + uint32_t(216); return; }
}

void sub_0891c53c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(72)); return; }
}

void sub_0891c544(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(88))); return; }
}

void sub_0891c554(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(216)); return; }
}

void sub_0891c56c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(220)); return; }
}

void sub_0891c584(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(224)); return; }
}

void sub_0891c59c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80)); return; }
}

void sub_0891c5a4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(216)); return; }
}

void sub_0891c5bc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(220)); return; }
}

void sub_0891c5d4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(224)); return; }
}

void sub_0891c5ec(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80)); return; }
}

void sub_0891c5f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0891c60cu; sub_08b4b7bc(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(63), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891c620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(72));
    { ctx.r[18] = uint32_t((int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[18]) : int32_t(ctx.r[2])); ctx.r[31] = 0x0891c64cu; sub_08b4aaa8(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(68));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(80));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(84));
    ctx.r[6] = ctx.r[17] + uint32_t(88);
    ctx.r[7] = ctx.r[16] + uint32_t(88);
    ctx.r[2] = ctx.r[6] | ctx.r[7];
    ctx.r[2] = ctx.r[2] & 0x0003u;
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    ctx.r[8] = ctx.r[17] + uint32_t(216);
    g_mem->writef32(ctx.r[16] + uint32_t(68), ctx.f[1]);
    g_mem->write32(ctx.r[16] + uint32_t(80), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(84), ctx.r[4]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[18]); if (_take) { goto L_0891c6bc; } }
L_0891c688:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(0)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(6)));
    g_mem->write16(ctx.r[7] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[6] = ctx.r[6] + uint32_t(8);
    ctx.r[7] = ctx.r[7] + uint32_t(8);
    g_mem->write16(ctx.r[7] + uint32_t(-6), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[7] + uint32_t(-4), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write16(ctx.r[7] + uint32_t(-2), uint16_t(ctx.r[5])); if (_take) { goto L_0891c688; } }
    { ctx.r[2] = ctx.r[18] << 4; goto L_0891c6ec; }
L_0891c6bc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_0891c6bc; } }
    ctx.r[2] = ctx.r[18] << 4;
L_0891c6ec:;
    ctx.r[6] = ctx.r[18] << 2;
    ctx.r[4] = ctx.r[16] + uint32_t(216);
    ctx.r[5] = ctx.r[17] + uint32_t(216);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b47198(ctx); return; }
}

void sub_0891c714(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(80), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(76), ctx.r[5]);
    { g_mem->write32(ctx.r[4] + uint32_t(84), 0u); goto L_0891c748; }
L_0891c73c:;
    g_mem->write32(ctx.r[3] + uint32_t(204), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(212), 0u);
L_0891c748:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] + uint32_t(12);
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0891c73c; } }
    { /* nop */ return; }
}

void sub_0891c760(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(216); ctx.r[31] = 0x0891c788u; sub_08920a38(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891c7a0; } }
    { /* nop */ ctx.r[31] = 0x0891c7a0u; sub_0891c714(ctx); }
L_0891c7a0:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891c7b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(76)); ctx.r[31] = 0x0891c7d4u; sub_0891c760(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891c7ec; } }
    { /* nop */ ctx.r[31] = 0x0891c7ecu; sub_0891c620(ctx); }
L_0891c7ec:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0891c80c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(216), ctx.r[6]); return; }
}

void sub_0891c824(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(220), ctx.r[6]); return; }
}

void sub_0891c83c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(224), ctx.r[6]); return; }
}

void sub_0891c854(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[5]); return; }
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(216), ctx.r[6]); return; }
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(220), ctx.r[6]); return; }
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(224), ctx.r[6]); return; }
    { g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[5]); return; }
}

void sub_0891c8ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12500));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12504));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12508));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(72));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[9] = 0u + 0u;
    { ctx.r[7] = 0u + uint32_t(16); goto L_0891cc24; }
L_0891c8d8:;
    if (ctx.r[5] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(220)); goto L_0891c9f0; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    if (ctx.r[6] != ctx.r[7]) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_0891c8fc; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
L_0891c8fc:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_0891c928; } }
    if (ctx.r[6] != ctx.r[7]) { ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_0891c960; }
    ctx.r[11] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[11]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[3] = ctx.f[0] * ctx.f[2]; goto L_0891c930; }
L_0891c928:;
    if (ctx.r[6] != ctx.r[7]) { ctx.r[2] = ctx.r[2] & 0xffffu; goto L_0891c964; }
L_0891c930:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_0891c980; }
L_0891c960:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
L_0891c964:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0891c980:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(220)); goto L_0891c9f0; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_0891c9cc; } }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[1] = ctx.f[0] * ctx.f[2]; goto L_0891c9ec; }
L_0891c9cc:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0891c9ec:;
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(220));
L_0891c9f0:;
    if (ctx.r[5] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(224)); goto L_0891cb08; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    if (ctx.r[6] != ctx.r[7]) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_0891ca14; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
L_0891ca14:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_0891ca40; } }
    if (ctx.r[6] != ctx.r[7]) { ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_0891ca78; }
    ctx.r[11] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[11]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[3] = ctx.f[0] * ctx.f[2]; goto L_0891ca48; }
L_0891ca40:;
    if (ctx.r[6] != ctx.r[7]) { ctx.r[2] = ctx.r[2] & 0xffffu; goto L_0891ca7c; }
L_0891ca48:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_0891ca98; }
L_0891ca78:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
L_0891ca7c:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0891ca98:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(224)); goto L_0891cb08; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_0891cae4; } }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[1] = ctx.f[0] * ctx.f[2]; goto L_0891cb04; }
L_0891cae4:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0891cb04:;
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(224));
L_0891cb08:;
    if (ctx.r[5] == 0u) { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_0891cc20; }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(0)));
    if (ctx.r[6] != ctx.r[7]) { ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_0891cb2c; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
L_0891cb2c:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_0891cb58; } }
    if (ctx.r[6] != ctx.r[7]) { ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8)); goto L_0891cb90; }
    ctx.r[11] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[11]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[3] = ctx.f[0] * ctx.f[2]; goto L_0891cb60; }
L_0891cb58:;
    if (ctx.r[6] != ctx.r[7]) { ctx.r[2] = ctx.r[2] & 0xffffu; goto L_0891cb94; }
L_0891cb60:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[0] = ctx.f[0] * ctx.f[2]; goto L_0891cbb0; }
L_0891cb90:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
L_0891cb94:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0891cbb0:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_0891cc20; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(1))); if (_take) { goto L_0891cbfc; } }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(15)));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[1] = ctx.f[0] * ctx.f[2]; goto L_0891cc1c; }
L_0891cbfc:;
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] & 0x00ffu;
    ctx.lo = ctx.r[5];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
L_0891cc1c:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_0891cc20:;
    ctx.r[8] = ctx.r[8] + uint32_t(12);
L_0891cc24:;
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[10])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(216)); goto L_0891c8d8; }
    g_mem->writef32(ctx.r[4] + uint32_t(68), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[3]); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10344);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_0891cc54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[2] + uint32_t(10344);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0891cc7c:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x0891cc88u; sub_08b4aa34(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_0891cc98; }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_0891cca8; }
L_0891cc98:;
    ctx.r[2] = 0u + uint32_t(239);
    if (ctx.r[16] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0891cc7c; }
    ctx.r[2] = 0u + uint32_t(-1);
L_0891cca8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    g_mem->write16(ctx.r[4] + uint32_t(42), uint16_t(ctx.r[5]));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    { bool _take = (ctx.r[7] == 0u); g_mem->write8(ctx.r[4] + uint32_t(40), uint8_t(ctx.r[6])); if (_take) { goto L_0891ccec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); goto L_0891ccf8; }
L_0891ccec:;
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
L_0891ccf8:;
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891cd20; } }
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    { ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12)); goto L_0891cd30; }
L_0891cd20:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12512));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
L_0891cd30:;
    ctx.r[3] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(28);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12512));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(28), ctx.f[0]);
    { g_mem->write8(ctx.r[4] + uint32_t(41), uint8_t(0u)); return; }
}

void sub_0891cd54(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] + uint32_t(10344);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0)); sub_08b4aaa8(ctx); return; }
    g_mem->write8(ctx.r[4] + uint32_t(29), uint8_t(ctx.r[5]));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write8(ctx.r[4] + uint32_t(28), uint8_t(ctx.r[6]));
    { bool _take = (ctx.r[7] == 0u); g_mem->write16(ctx.r[4] + uint32_t(30), uint16_t(0u)); if (_take) { goto L_0891cda0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]); goto L_0891cdac; }
L_0891cda0:;
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
L_0891cdac:;
    { bool _take = (ctx.r[8] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_0891cdd4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    { ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12)); goto L_0891cde4; }
L_0891cdd4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12516));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
L_0891cde4:;
    { g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]); return; }
}

void sub_0891cdec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[2] + uint32_t(11300);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(22);
    ctx.r[3] = ctx.r[5] + uint32_t(4);
L_0891ce00:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    { bool _take = (ctx.r[2] != ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(8); if (_take) { goto L_0891ce18; } }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); return; }
L_0891ce18:;
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_0891ce00; } }
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0891ce28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { ctx.r[18] = ctx.r[7] + 0u; ctx.r[31] = 0x0891ce4cu; sub_08b4aaa8(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0891ce58u; sub_08b4a87c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08b4a87c(ctx); return; }
}

void sub_0891ce78(PspCpuContext& ctx) {
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    ctx.r[5] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
L_0891ce90:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0891ce90; } }
    { /* nop */ return; }
}

void sub_0891cea8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(108); ctx.r[31] = 0x0891cebcu; sub_08920a38(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891ced0; } }
    { /* nop */ ctx.r[31] = 0x0891ced0u; sub_0891ce78(ctx); }
L_0891ced0:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891cee4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0891cf14; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_0891cf1c; } }
L_0891cf14:;
    { ctx.r[16] = ctx.r[17] + 0u; ctx.r[31] = 0x0891cf1cu; sub_08920104(ctx); }
L_0891cf1c:;
    ctx.r[18] = 0u + 0u;
L_0891cf20:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[16] + uint32_t(12); if (_take) { goto L_0891cf58; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-23840)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0891cf4c; } }
    { /* nop */ ctx.r[31] = 0x0891cf44u; sub_08920f94(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(0), 0u); goto L_0891cf58; }
L_0891cf4c:;
    { ctx.r[4] = ctx.r[3] + 0u; ctx.r[31] = 0x0891cf54u; sub_08921894(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(0), 0u);
L_0891cf58:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(24);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_0891cf20; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0891cf98; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(-23840)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0891cf90; } }
    { /* nop */ ctx.r[31] = 0x0891cf88u; sub_08920f94(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; goto L_0891cf9c; }
L_0891cf90:;
    { /* nop */ ctx.r[31] = 0x0891cf98u; sub_08921894(ctx); }
L_0891cf98:;
    ctx.r[4] = ctx.r[17] + 0u;
L_0891cf9c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08920f94(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    { g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[5]); return; }
}

void sub_0891cfcc(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891cff0; } }
    { /* nop */ sub_08921f74(ctx); return; }
L_0891cff0:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0891cff8(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_0891d024; } }
    { /* nop */ sub_08921e5c(ctx); return; }
L_0891d024:;
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + 0u; sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(9); sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(8); sub_0891cfcc(ctx); return; }
}

void sub_0891d050(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(6); sub_0891cfcc(ctx); return; }
}

void sub_0891d05c(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(3); sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(4); sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(22); sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(17); sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(13); sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(12); sub_0891cfcc(ctx); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(14); sub_0891cfcc(ctx); return; }
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11476);
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_0891d0c8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = 0x899e0000u;
    ctx.r[3] = ctx.r[3] | 0x8f8du;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = (ctx.r[2] < uint32_t(1)) ? 1u : 0u; return; }
}

void sub_0891d0e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x0891d104u; sub_08921c48(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_0891d138; }
L_0891d10c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0891d114u; sub_089216dc(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0891d120u; sub_08921c48(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0891d138; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[3]);
L_0891d138:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x0891d140u; sub_089216d4(ctx); }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(1); if (_take) { goto L_0891d10c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = (ctx.r[4] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08bd0000u; if (_take) { goto L_0891d1a4; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(21040);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; /* nop */ switch (_tgt) { case 0x0891d194u: goto L_0891d194; case 0x0891d19cu: goto L_0891d19c; case 0x0891d1a4u: goto L_0891d1a4; case 0x0891d1acu: goto L_0891d1ac; case 0x0891d1b4u: goto L_0891d1b4; case 0x0891d1bcu: goto L_0891d1bc; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_0891d194:;
    { ctx.r[2] = 0u + uint32_t(32); return; }
L_0891d19c:;
    { ctx.r[2] = 0u + uint32_t(14); return; }
L_0891d1a4:;
    { ctx.r[2] = 0u + uint32_t(52); return; }
L_0891d1ac:;
    { ctx.r[2] = 0u + uint32_t(80); return; }
L_0891d1b4:;
    { ctx.r[2] = 0u + uint32_t(16); return; }
L_0891d1bc:;
    { ctx.r[2] = 0u + uint32_t(48); return; }
}

void sub_0891d1c4(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(72));
    ctx.r[3] = ctx.r[4] + uint32_t(96);
    g_mem->write32(ctx.r[4] + uint32_t(64), ctx.r[3]);
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = ctx.r[2] - ctx.r[5];
    { ctx.r[4] = ctx.r[3] + 0u; g_hle->callNid(ctx, "UtilsForUser", 0x3ee30821u); return; }
}

void sub_0891d1e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x0891d208u; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0891d21c; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0891d21c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891d22c(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
    { /* nop */ return; }
}

void sub_0891d23c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x0891d25cu; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0891d274; } }
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0891d274:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891d284(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0891d29c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0891d2ac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0891d2dc; }
L_0891d2cc:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0891d2dc; }
    { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8)); return; }
L_0891d2dc:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0891d2cc; }
    { ctx.r[2] = 0u + 0u; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = 0u + 0u;
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0891d32c; }
L_0891d310:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0891d32c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_0891d32c:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = (ctx.r[4] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_0891d33c; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0891d310; }
L_0891d33c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_0891d344(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[4] = ctx.hi;
    ctx.r[17] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); if (_take) { goto L_0891d394; } }
    { ctx.r[4] = ctx.r[5] + 0u; goto L_0891d3a0; }
L_0891d388:;
    if (ctx.r[2] == ctx.r[5]) { g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[6]); goto L_0891d3d8; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_0891d394:;
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_0891d388; }
    ctx.r[4] = ctx.r[5] + 0u;
L_0891d3a0:;
    { ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x0891d3a8u; sub_0891d23c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_0891d3d8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_0891d3d8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891d3ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_0891d458; }
L_0891d420:;
    if (ctx.r[2] != ctx.r[5]) { ctx.r[6] = ctx.r[4] + 0u; goto L_0891d454; }
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); if (_take) { goto L_0891d438; } }
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_0891d43c; }
L_0891d438:;
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
L_0891d43c:;
    { /* nop */ ctx.r[31] = 0x0891d444u; sub_0891d284(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_0891d460; }
L_0891d454:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_0891d458:;
    if (ctx.r[4] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_0891d420; }
L_0891d460:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891d470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891d4f0; } }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[3] = 0u + 0u; goto L_0891d4e0; }
L_0891d498:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = (ctx.r[3] < ctx.r[7]) ? 1u : 0u; if (_take) { goto L_0891d4e4; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_0891d4bc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_0891d4bc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x0891d4d0u; sub_0891d284(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]); goto L_0891d4fc; }
L_0891d4e0:;
    ctx.r[2] = (ctx.r[3] < ctx.r[7]) ? 1u : 0u;
L_0891d4e4:;
    ctx.r[6] = ctx.r[3] << 2;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_0891d498; } }
L_0891d4f0:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = 0u + 0u; if (_take) { goto L_0891d4fc; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
L_0891d4fc:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891d514(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[6]);
    ctx.r[6] = ctx.r[5] << 2;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[2] + uint32_t(8), 0u); sub_08b47578(ctx); return; }
}

void sub_0891d53c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x0891d55cu; sub_08920a38(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] + uint32_t(16); if (_take) { goto L_0891d578; } }
    { /* nop */ ctx.r[31] = 0x0891d578u; sub_0891d514(ctx); }
L_0891d578:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891d590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0891d5e4; }
L_0891d5b4:;
    ctx.r[19] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0891d5cc; }
L_0891d5c4:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0891d5ccu; sub_0891d284(ctx); }
L_0891d5cc:;
    { bool _take = (ctx.r[16] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_0891d5c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[19];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
L_0891d5e4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_0891d5b4; }
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891d614(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0891d628u; sub_0891d590(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_0891d644(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
}

void sub_0891d64c(PspCpuContext& ctx) {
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
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); goto L_0891d6b0; }
L_0891d67c:;
    ctx.r[2] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0891d6a0; }
L_0891d68c:;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4)); ctx.r[31] = 0x0891d69cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[16] + 0u;
L_0891d6a0:;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[19] + 0u; if (_take) { goto L_0891d68c; } }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0891d6b0:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12)); goto L_0891d67c; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891d6e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0891d77c; }
L_0891d728:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { uint32_t _tgt = ctx.r[22]; ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(0)); ctx.r[31] = 0x0891d738u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_0891d748; } }
    { ctx.r[18] = ctx.r[16] + 0u; goto L_0891d778; }
L_0891d748:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); if (_take) { goto L_0891d758; } }
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]); goto L_0891d764; }
L_0891d758:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
L_0891d764:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x0891d76cu; sub_0891d284(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_0891d778:;
    ctx.r[16] = ctx.r[19] + 0u;
L_0891d77c:;
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[16] != 0u); ctx.r[7] = ctx.r[21] + 0u; if (_take) { goto L_0891d728; } }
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

void sub_0891d7b0(PspCpuContext& ctx) {
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[5] = ctx.lo;
    ctx.r[2] = ctx.r[4] + ctx.r[5];
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = ctx.r[2] + uint32_t(32); if (_take) { goto L_0891d7cc; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[4]);
L_0891d7cc:;
    if (ctx.r[8] != 0u) { g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[5]); goto L_0891d7d4; }
L_0891d7d4:;
    { /* nop */ return; }
}

void sub_0891d7dc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; sub_0891d7b0(ctx); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { ctx.r[2] = ctx.r[4] + ctx.r[2]; return; }
}

void sub_0891d804(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_0891d80c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); return; }
}

void sub_0891d814(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    { ctx.r[2] = ctx.lo; return; }
}

void sub_0891d834(PspCpuContext& ctx) {
    { /* nop */ sub_08920f94(ctx); return; }
}

void sub_0891d83c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8)); ctx.r[31] = 0x0891d880u; sub_0891d7b0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[17] = ctx.r[2] + uint32_t(32); ctx.r[31] = 0x0891d890u; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0891d928; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[19] = ctx.r[16] + uint32_t(32);
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[22] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[21]);
    { g_mem->write32(ctx.r[16] + uint32_t(20), 0u); goto L_0891d918; }
L_0891d8cc:;
    ctx.r[2] = ctx.r[22] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_0891d900; }
L_0891d8e0:;
    { /* nop */ ctx.r[31] = 0x0891d8e8u; sub_0891d814(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = ctx.r[21] + 0u;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x0891d8f8u; sub_08b47198(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[20] + 0u;
L_0891d900:;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[17] != 0u); ctx.r[20] = ctx.r[6] + uint32_t(1); if (_take) { goto L_0891d8e0; } }
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_0891d918:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = (ctx.r[22] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[6]); goto L_0891d8cc; }
L_0891d928:;
    ctx.r[2] = ctx.r[16] + 0u;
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

void sub_0891d954(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[17] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0891da10; } }
    { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[16] = ctx.hi;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[21] = ctx.r[2] + ctx.r[3];
    ctx.r[20] = g_mem->read32(ctx.r[21] + uint32_t(0));
    { ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x0891d9acu; sub_0891d814(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
    ctx.r[16] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[16] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4)); goto L_0891d9d4; }
    ctx.r[5] = g_mem->read32(ctx.r[21] + uint32_t(4));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891d9ccu; sub_0891d814(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_0891d9fc; }
L_0891d9d4:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891d9dcu; sub_0891d814(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_0891d9fc; }
L_0891d9e4:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[22]); ctx.r[2] = ctx.r[19] + 0u; if (_take) { goto L_0891da14; } }
    { /* nop */ ctx.r[31] = 0x0891d9f8u; sub_0891d814(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_0891d9fc:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (ctx.r[19] < ctx.r[16]) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[20] + 0u; if (_take) { goto L_0891d9e4; } }
L_0891da10:;
    ctx.r[2] = 0u + 0u;
L_0891da14:;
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

void sub_0891da3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[5] / d; ctx.hi = ctx.r[5] % d; } }
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.r[16] = ctx.r[16] + uint32_t(-1);
    ctx.r[17] = ctx.hi;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[20] = ctx.r[3] + ctx.r[2];
    ctx.r[21] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[17] = (ctx.r[17] < ctx.r[16]) ? 1u : 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x0891daacu; sub_0891d814(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_0891dacc; } }
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(4));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891dac0u; sub_0891d814(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
L_0891dac4:;
    { ctx.r[16] = 0u + 0u; goto L_0891db0c; }
L_0891dacc:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(4));
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0891dad8u; sub_0891d814(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_0891dac4; }
L_0891dae0:;
    if (ctx.r[2] != ctx.r[22]) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_0891db00; }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[23] + ctx.r[5];
    { bool _take = (ctx.r[23] == 0u); g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[19]); if (_take) { goto L_0891dafc; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[21]);
L_0891dafc:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_0891db00:;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x0891db08u; sub_0891d814(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
L_0891db0c:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[16] << 2;
    ctx.r[2] = (ctx.r[19] < ctx.r[17]) ? 1u : 0u;
    ctx.r[3] = (int32_t(ctx.r[16]) < int32_t(ctx.r[6])) ? 1u : 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[30] + ctx.r[5]; if (_take) { goto L_0891db30; } }
    if (ctx.r[3] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_0891dae0; }
L_0891db30:;
    ctx.r[2] = ctx.r[16] + 0u;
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

void sub_0891db64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = 0u + uint32_t(15408);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); ctx.r[31] = 0x0891dba4u; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0891dd30; } }
    ctx.r[16] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[18]);
    ctx.r[4] = 0u + uint32_t(1280);
    ctx.r[18] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[20]);
    ctx.r[22] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[2] + uint32_t(12), ctx.r[21]); ctx.r[31] = 0x0891dbd4u; sub_08920a38(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(48);
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[16]);
    ctx.r[4] = 0u + uint32_t(320);
    g_mem->write32(ctx.r[17] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(8)));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[3]);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[0])));
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[19]);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { g_mem->writef32(ctx.r[17] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x0891dc14u; sub_0891d53c(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[2]); ctx.r[31] = 0x0891dc20u; sub_0891d29c(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(6)));
L_0891dc28:;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    ctx.r[22] = ctx.r[22] + uint32_t(1);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(28), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(32), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(36), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(40), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(44), ctx.f[0]);
    ctx.r[20] = ctx.r[20] + uint32_t(48);
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(32));
    { ctx.r[18] = ctx.r[18] + uint32_t(20); ctx.r[31] = 0x0891dd24u; sub_0891d344(ctx); }
    ctx.r[2] = 0u + uint32_t(320);
    if (ctx.r[22] != ctx.r[2]) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(6))); goto L_0891dc28; }
L_0891dd30:;
    ctx.r[2] = ctx.r[17] + 0u;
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

void sub_0891dd5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891dd80; } }
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(16)); ctx.r[31] = 0x0891dd80u; sub_08920f94(ctx); }
L_0891dd80:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_0891dd94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(28)); ctx.r[31] = 0x0891ddb0u; sub_0891d2ac(ctx); }
    ctx.r[3] = ctx.r[2] << 6;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891ddd0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20)); return; }
}

void sub_0891ddd8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24)); return; }
}

void sub_0891dde0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(16)); ctx.r[31] = 0x0891ddfcu; sub_0891d2ac(ctx); }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891de18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); goto L_0891dec0; }
L_0891de4c:;
    ctx.r[5] = ctx.r[5] + uint32_t(11476);
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0891de58u; sub_08b4ab30(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_0891de74; } }
    { ctx.r[17] = ctx.r[17] + uint32_t(1); goto L_0891dec0; }
L_0891de68:;
    ctx.r[2] = ctx.r[2] << (ctx.r[18] & 31u);
    { ctx.r[19] = ctx.r[19] | ctx.r[2]; goto L_0891dec0; }
L_0891de74:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; ctx.r[31] = 0x0891de84u; sub_08b4b7bc(ctx); }
    ctx.r[17] = ctx.r[17] + ctx.r[16];
    ctx.r[2] = ctx.r[29] + ctx.r[16];
    ctx.r[18] = 0u + 0u;
    ctx.r[16] = ctx.r[21] + 0u;
    { g_mem->write8(ctx.r[2] + uint32_t(0), uint8_t(0u)); goto L_0891deb4; }
L_0891de9c:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x0891dea8u; sub_08b4a794(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0891de68; } }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
L_0891deb4:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[20])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_0891de9c; } }
L_0891dec0:;
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(0)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08bf0000u; if (_take) { goto L_0891de4c; } }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0891def4(PspCpuContext& ctx) {
    ctx.r[11] = 0u + 0u;
    { ctx.r[10] = 0u + 0u; goto L_0891df34; }
L_0891df00:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[8] & 31u);
    { ctx.r[11] = ctx.r[11] | ctx.r[2]; goto L_0891df2c; }
L_0891df10:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[9] = ctx.r[9] + uint32_t(4); if (_take) { goto L_0891df00; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
L_0891df20:;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[7])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(0)); goto L_0891df10; }
L_0891df2c:;
    ctx.r[10] = ctx.r[10] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
L_0891df34:;
    ctx.r[2] = (int32_t(ctx.r[10]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[6] + 0u; if (_take) { goto L_0891df48; } }
    { ctx.r[8] = 0u + 0u; goto L_0891df20; }
L_0891df48:;
    { ctx.r[2] = ctx.r[11] + 0u; return; }
}

void sub_0891df50(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(0u)); goto L_0891dfc0; }
L_0891df8c:;
    if (ctx.r[3] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(4); goto L_0891dfc0; }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[5] = ctx.r[5] + uint32_t(11480);
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0891dfac; } }
    { /* nop */ ctx.r[31] = 0x0891dfacu; sub_08b4a87c(ctx); }
L_0891dfac:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x0891dfb8u; sub_08b4a87c(ctx); }
    ctx.r[6] = 0u + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(4);
L_0891dfc0:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[20]) >> (ctx.r[18] & 31u));
    ctx.r[3] = ctx.r[2] & 0x0001u;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(1); if (_take) { goto L_0891df8c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0891dff4(PspCpuContext& ctx) {
    { bool _take = (int32_t(ctx.r[5]) < 0); /* nop */ if (_take) { goto L_0891e024; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_0891e024; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    { ctx.r[2] = ctx.lo; return; }
L_0891e024:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0891e02c(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); return; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0)); return; }
}

void sub_0891e03c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = 0u + uint32_t(16); ctx.r[31] = 0x0891e054u; sub_08920a38(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0891e070; } }
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0891e070:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e07c(PspCpuContext& ctx) {
    { g_mem->write32(ctx.r[4] + uint32_t(8), 0u); return; }
}

void sub_0891e084(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0891e0ac; } }
    { /* nop */ ctx.r[31] = 0x0891e0a8u; sub_08920f94(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
L_0891e0ac:;
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e0c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0891e0d8u; sub_0891e084(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08920f94(ctx); return; }
}

void sub_0891e0ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (int32_t(ctx.r[3]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_0891e16c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = ctx.r[2] + ctx.r[3];
    { int64_t p = int64_t(int32_t(ctx.r[18])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[4] = ctx.lo; ctx.r[31] = 0x0891e128u; sub_0892094c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_0891e16c; } }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0891e15c; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    { ctx.r[6] = ctx.lo; ctx.r[31] = 0x0891e154u; sub_08b47198(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x0891e15cu; sub_08920f94(ctx); }
L_0891e15c:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[18]);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]); goto L_0891e170; }
L_0891e16c:;
    ctx.r[2] = 0u + 0u;
L_0891e170:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891e1d0; } }
    { /* nop */ ctx.r[31] = 0x0891e1bcu; sub_0891e0ec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0891e200; } }
L_0891e1d0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.lo; ctx.r[31] = 0x0891e1f0u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_0891e200:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e218(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(10);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0891e268; } }
    { /* nop */ ctx.r[31] = 0x0891e254u; sub_0891e0ec(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_0891e2c4; } }
L_0891e268:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = ctx.r[3] - ctx.r[17];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[6] = ctx.lo;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.lo;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[4] + ctx.r[2]; ctx.r[31] = 0x0891e294u; sub_08b472bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.lo = ctx.r[4];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.lo; ctx.r[31] = 0x0891e2b4u; sub_08b47198(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
L_0891e2c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e2e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[18] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[5] == ctx.r[18]); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_0891e32c; } }
    { /* nop */ ctx.r[31] = 0x0891e30cu; sub_0891dff4(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[16] = ctx.r[2] + 0u; ctx.r[31] = 0x0891e31cu; sub_0891dff4(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; ctx.r[31] = 0x0891e32cu; sub_08b47198(ctx); }
L_0891e32c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0891e350(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[7] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_0891e36c; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12)); sub_08b4873c(ctx); return; }
L_0891e36c:;
    { /* nop */ return; }
}

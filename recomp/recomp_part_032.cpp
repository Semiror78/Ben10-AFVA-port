#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08adeae0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adeaf8u; sub_08ae0030(ctx); }
    ctx.r[5] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08adeb14; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08adeb14:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adeb1cu; sub_08ae03b8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adeb2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adeb44u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adeb64; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adeb54; }
L_08adeb54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adeb64:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adeb6cu; sub_08ae1e74(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adeb7c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08adeba4u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08adebbc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adebbcu; sub_08ae0a9c(ctx); }
L_08adebbc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adebd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08adebfcu; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08adec34; } }
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08adec14; }
L_08adec14:;
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08adec1c; }
L_08adec1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adec34:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adec3cu; sub_08ae1eac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adec54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    ctx.f[27] = ctx.f[19];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    ctx.f[26] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    ctx.f[25] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adeca4u; sub_08ae0030(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    ctx.f[15] = ctx.f[23];
    ctx.f[16] = ctx.f[24];
    ctx.f[17] = ctx.f[25];
    ctx.f[18] = ctx.f[26];
    ctx.f[19] = ctx.f[27];
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08adecd4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adecd4u; sub_08ae0134(ctx); }
L_08adecd4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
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

void sub_08aded00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    { ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(80)); ctx.r[31] = 0x08aded50u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08adedc4; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08aded60; }
L_08aded60:;
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08aded68; }
L_08aded68:;
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08aded70; }
L_08aded70:;
    if (ctx.r[19] != 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), 0u); goto L_08aded78; }
L_08aded78:;
    if (ctx.r[20] != 0u) { g_mem->write32(ctx.r[20] + uint32_t(0), 0u); goto L_08aded80; }
L_08aded80:;
    if (ctx.r[21] != 0u) { g_mem->write32(ctx.r[21] + uint32_t(0), 0u); goto L_08aded88; }
L_08aded88:;
    if (ctx.r[22] != 0u) { g_mem->write32(ctx.r[22] + uint32_t(0), 0u); goto L_08aded90; }
L_08aded90:;
    if (ctx.r[23] != 0u) { g_mem->write32(ctx.r[23] + uint32_t(0), 0u); goto L_08aded98; }
L_08aded98:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08adedc4:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[20] + 0u;
    ctx.r[10] = ctx.r[21] + 0u;
    ctx.r[11] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[23]); ctx.r[31] = 0x08adede8u; sub_08ae1f7c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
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

void sub_08adee14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08adee3cu; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + uint32_t(1); if (_take) { goto L_08adee58; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adee58u; sub_08ae2014(ctx); }
L_08adee58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adee70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[16] = ctx.r[7] + 0u; ctx.r[31] = 0x08adee98u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[16] + 0u; if (_take) { goto L_08adeec8; } }
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08adeeb0; }
L_08adeeb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adeec8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adeed0u; sub_08ae235c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adeee8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adef08u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adef1c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adef1cu; sub_08ae55d8(ctx); }
L_08adef1c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adef30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adef50u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adef78; } }
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08adef64; }
L_08adef64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adef78:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adef80u; sub_08ae2418(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adef94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adefacu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adefc4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adefc4:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adefccu; sub_08ae54b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adefdc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adeff4u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf014; } }
    if (ctx.r[16] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); goto L_08adf004; }
L_08adf004:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf014:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf01cu; sub_08ae081c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf02c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf044u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf05c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf05c:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf064u; sub_08ae526c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf08cu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf0ac; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf09c; }
L_08adf09c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf0ac:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf0b4u; sub_08ae2458(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf0c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf0e4u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adf0f8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf0f8u; sub_08ae3dd0(ctx); }
L_08adf0f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf10c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf12cu; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adf154; } }
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08adf140; }
L_08adf140:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf154:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf15cu; sub_08ae0748(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf170(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf188u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf1a0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf1a0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf1a8u; sub_08ae0de8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf1b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf1d0u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf1e8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf1e8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf1f0u; sub_08ae0d20(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf200(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adf218u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08adf22c; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08adf22c:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf238u; sub_08ae2474(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adf248(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf260u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf280; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf270; }
L_08adf270:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf280:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf288u; sub_08ae2540(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf2b0u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf2c8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf2c8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf2d0u; sub_08ae6708(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf2e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf2f8u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf318; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf308; }
L_08adf308:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf318:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf320u; sub_08ae2a78(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf330(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf348u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf360; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf360:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf368u; sub_08ae2cd8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf378(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf398u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adf3ac; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf3acu; sub_08ae08ec(ctx); }
L_08adf3ac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf3c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf3e0u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08adf428; } }
    { bool _take = (ctx.r[16] == 0u); /* nop */ if (_take) { goto L_08adf400; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
L_08adf400:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08adf418; } }
    g_mem->write32(ctx.r[17] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08adf418:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf428:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf430u; sub_08ae2568(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf444(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adf464u; sub_08ae0030(ctx); }
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] != 0u); ctx.f[13] = ctx.f[21]; if (_take) { goto L_08adf478; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf478u; sub_08ae60c4(ctx); }
L_08adf478:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adf48c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf4acu; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adf4dc; } }
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08adf4c0; }
L_08adf4c0:;
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf4c8; }
L_08adf4c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf4dc:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf4e4u; sub_08ae25cc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf4f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adf520u; sub_08ae0030(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    { bool _take = (ctx.r[2] != 0u); ctx.f[14] = ctx.f[22]; if (_take) { goto L_08adf538; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf538u; sub_08ae2610(ctx); }
L_08adf538:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adf550(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf578u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08adf5b8; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf590; }
L_08adf590:;
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08adf598; }
L_08adf598:;
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08adf5a0; }
L_08adf5a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf5b8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf5c0u; sub_08ae2694(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf5d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf5f0u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf608; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf608:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf610u; sub_08ae26e8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf638u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf664; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08adf658; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08adf658:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf664:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf66cu; sub_08ae2744(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf67c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf69cu; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adf6b0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf6b0u; sub_08ae2788(ctx); }
L_08adf6b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf6c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf6e4u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adf714; } }
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08adf6f8; }
L_08adf6f8:;
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf700; }
L_08adf700:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf714:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf71cu; sub_08ae2870(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf730(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adf750u; sub_08ae0030(ctx); }
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] != 0u); ctx.f[13] = ctx.f[21]; if (_take) { goto L_08adf764; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf764u; sub_08ae51ac(ctx); }
L_08adf764:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adf778(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adf798u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adf7c8; } }
    if (ctx.r[17] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(0), 0u); goto L_08adf7ac; }
L_08adf7ac:;
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf7b4; }
L_08adf7b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf7c8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf7d0u; sub_08ae28dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf7e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adf7fcu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08adf810; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08adf810:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf81cu; sub_08ae2920(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adf82c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf844u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf864; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf854; }
L_08adf854:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf864:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf86cu; sub_08ae2978(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf87c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adf894u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08adf8a8; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08adf8a8:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf8b4u; sub_08ae604c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adf8c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf8dcu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf8fc; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf8ec; }
L_08adf8ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf8fc:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf904u; sub_08ae29b0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf914(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08adf92cu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08adf940; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08adf940:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf94cu; sub_08ae29e8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adf95c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf974u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf994; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf984; }
L_08adf984:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf994:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf99cu; sub_08ae2a40(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf9ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adf9c4u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adf9e4; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adf9d4; }
L_08adf9d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adf9e4:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adf9ecu; sub_08ae08bc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adf9fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adfa1cu; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08adfa30; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfa30u; sub_08ae2cf4(ctx); }
L_08adfa30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfa44(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfa5cu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfa7c; } }
    if (ctx.r[16] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); goto L_08adfa6c; }
L_08adfa6c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfa7c:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfa84u; sub_08ae2a94(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfa94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfaacu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfacc; } }
    if (ctx.r[16] != 0u) { g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u)); goto L_08adfabc; }
L_08adfabc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfacc:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfad4u; sub_08ae06ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfae4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfafcu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfb1c; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adfb0c; }
L_08adfb0c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfb1c:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfb24u; sub_08ae2c40(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfb34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfb4cu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfb6c; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adfb5c; }
L_08adfb5c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfb6c:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfb74u; sub_08ae0778(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfb84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adfbb4u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08adfbec; } }
    if (ctx.r[19] != 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), 0u); goto L_08adfbd0; }
L_08adfbd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08adfbec:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfbf4u; sub_08ae2c48(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adfc10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adfc38u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[17] + 0u; if (_take) { goto L_08adfc68; } }
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08adfc50; }
L_08adfc50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfc68:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfc70u; sub_08ae2c50(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfc88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfca0u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfcc0; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adfcb0; }
L_08adfcb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfcc0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfcc8u; sub_08ae2cbc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfcd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfcf0u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfd08; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfd08:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfd10u; sub_08ae5c30(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfd20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfd38u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfd58; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adfd48; }
L_08adfd48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfd58:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfd60u; sub_08ae0720(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfd70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfd88u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfda0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfda0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfda8u; sub_08ae0c4c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfdb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adfdd0u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adfdf0; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adfde0; }
L_08adfde0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adfdf0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfdf8u; sub_08ae07f4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adfe08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adfe38u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08adfe54; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfe54u; sub_08ae4548(ctx); }
L_08adfe54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adfe70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adfea0u; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[17] + 0u; if (_take) { goto L_08adfee0; } }
    if (ctx.r[19] != 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), 0u); goto L_08adfebc; }
L_08adfebc:;
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08adfec4; }
L_08adfec4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08adfee0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adfee8u; sub_08ae37a0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08adff04(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adff1cu; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adff34; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adff34:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adff3cu; sub_08ae2f1c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adff4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08adff64u; sub_08ae0030(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08adff84; } }
    if (ctx.r[16] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(0), 0u); goto L_08adff74; }
L_08adff74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08adff84:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08adff8cu; sub_08ae2f28(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08adff9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08adffccu; sub_08ae0030(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[19] + 0u; if (_take) { goto L_08ae000c; } }
    if (ctx.r[18] != 0u) { g_mem->write32(ctx.r[18] + uint32_t(0), 0u); goto L_08adffe8; }
L_08adffe8:;
    if (ctx.r[19] != 0u) { g_mem->write32(ctx.r[19] + uint32_t(0), 0u); goto L_08adfff0; }
L_08adfff0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae000c:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae0014u; sub_08ae2f44(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae0030(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] >> 28;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[17] & 0xffffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = (ctx.r[17] >> 16) & 0xfffu;
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]); if (_take) { goto L_08ae00c8; } }
    g_mem->write32(ctx.r[18] + uint32_t(0), 0u);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae0070u; sub_08afbe18(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae0110; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(344));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + uint32_t(79); if (_take) { goto L_08ae00c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(340));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[16] << 3; if (_take) { goto L_08ae0110; } }
    ctx.r[2] = ctx.r[16] << 6;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] - ctx.r[16];
    ctx.r[2] = ctx.r[2] << 3;
    { bool _take = (ctx.r[19] == 0u); ctx.r[3] = ctx.r[4] + ctx.r[2]; if (_take) { goto L_08ae00e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(120));
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = ctx.r[2] & 0xffffu; if (_take) { goto L_08ae00e8; } }
    ctx.r[2] = ctx.r[2] - ctx.r[19];
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0u + uint32_t(11); if (_take) { goto L_08ae0110; } }
L_08ae00c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae00e8:;
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae0110:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[5] = 0u + uint32_t(36);
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae0134(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[19] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae02ec; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae0344; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[0]; goto L_08ae0188; }
L_08ae0188:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(216), ctx.f[12]); if (_take) { goto L_08ae033c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[13]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[13] = ctx.f[0]; goto L_08ae01b4; }
L_08ae01b4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[14] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(220), ctx.f[13]); if (_take) { goto L_08ae0334; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[14]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[14] = ctx.f[0]; goto L_08ae01e0; }
L_08ae01e0:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[15] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(224), ctx.f[14]); if (_take) { goto L_08ae032c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[15]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[15] = ctx.f[0]; goto L_08ae020c; }
L_08ae020c:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[16] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(228), ctx.f[15]); if (_take) { goto L_08ae0324; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[16]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[16] = ctx.f[0]; goto L_08ae0238; }
L_08ae0238:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[17] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(232), ctx.f[16]); if (_take) { goto L_08ae031c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[17]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[17] = ctx.f[0]; goto L_08ae0264; }
L_08ae0264:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[18] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(236), ctx.f[17]); if (_take) { goto L_08ae0314; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[18]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[18] = ctx.f[0]; goto L_08ae0290; }
L_08ae0290:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[19] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[16] + uint32_t(240), ctx.f[18]); if (_take) { goto L_08ae030c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19684));
    ctx.fcr31 = (ctx.f[0] < ctx.f[19]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[19] = ctx.f[0]; goto L_08ae02bc; }
L_08ae02bc:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[16] + uint32_t(244), ctx.f[19]);
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(128), ctx.r[2]); if (_take) { goto L_08ae02e8; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ae02ec; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = ctx.r[16] + 0u; if (_take) { goto L_08ae034c; } }
L_08ae02e8:;
    ctx.r[19] = 0u + 0u;
L_08ae02ec:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae030c:;
    { ctx.f[19] = ctx.f[0]; goto L_08ae02bc; }
L_08ae0314:;
    { ctx.f[18] = ctx.f[0]; goto L_08ae0290; }
L_08ae031c:;
    { ctx.f[17] = ctx.f[0]; goto L_08ae0264; }
L_08ae0324:;
    { ctx.f[16] = ctx.f[0]; goto L_08ae0238; }
L_08ae032c:;
    { ctx.f[15] = ctx.f[0]; goto L_08ae020c; }
L_08ae0334:;
    { ctx.f[14] = ctx.f[0]; goto L_08ae01e0; }
L_08ae033c:;
    { ctx.f[13] = ctx.f[0]; goto L_08ae01b4; }
L_08ae0344:;
    { ctx.f[12] = ctx.f[0]; goto L_08ae0188; }
L_08ae034c:;
    ctx.r[17] = 0u + 0u;
L_08ae0350:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(216));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(220));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(224));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(228));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    ctx.f[16] = g_mem->readf32(ctx.r[16] + uint32_t(232));
    ctx.f[17] = g_mem->readf32(ctx.r[16] + uint32_t(236));
    ctx.f[18] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[19] = g_mem->readf32(ctx.r[16] + uint32_t(244));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08ae0388u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[19] == 0) { ctx.r[19] = ctx.r[2]; } if (_take) { goto L_08ae0350; } }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae03b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[19] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08ae04dc; } }
    ctx.r[21] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(19688));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[20] = 0x08c00000u; if (_take) { goto L_08ae0420; } }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(19692));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32)); goto L_08ae0428; }
L_08ae0420:;
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
L_08ae0428:;
    g_mem->writef32(ctx.r[17] + uint32_t(212), ctx.f[20]);
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(128), 0u); if (_take) { goto L_08ae04d8; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ae04dc; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[2] = ctx.r[19] + 0u; if (_take) { goto L_08ae04e0; } }
    ctx.r[18] = ctx.r[17] + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    { ctx.r[20] = 0x08c00000u; goto L_08ae04b4; }
L_08ae0460:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(24));
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56)); goto L_08ae0484; }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(88));
    ctx.r[2] = 0x20000000u;
    { bool _take = (ctx.r[3] == ctx.r[2]); /* nop */ if (_take) { goto L_08ae04c8; } }
L_08ae0480:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
L_08ae0484:;
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = g_mem->readf32(ctx.r[20] + uint32_t(19692));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08ae04a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    if (ctx.r[19] == 0) { ctx.r[19] = ctx.r[2]; }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[19] + 0u; if (_take) { goto L_08ae04e0; } }
L_08ae04b4:;
    ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae0480; } }
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[16] & 0x0001u; if (_take) { goto L_08ae0460; } }
L_08ae04c8:;
    if (ctx.r[4] != 0u) { ctx.f[20] = g_mem->readf32(ctx.r[20] + uint32_t(19692)); goto L_08ae0480; }
    { ctx.f[20] = g_mem->readf32(ctx.r[21] + uint32_t(19688)); goto L_08ae0480; }
L_08ae04d8:;
    ctx.r[19] = 0u + 0u;
L_08ae04dc:;
    ctx.r[2] = ctx.r[19] + 0u;
L_08ae04e0:;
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

void sub_08ae0508(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(120));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[8] = ctx.r[5] & 0x00ffu;
    ctx.r[3] = ctx.r[2] >> 28;
    ctx.r[4] = ctx.r[2] & 0xffffu;
    ctx.r[2] = (ctx.r[2] >> 16) & 0xfffu;
    ctx.r[3] = ctx.r[3] << 28;
    ctx.r[2] = ctx.r[2] << 16;
    { bool _take = (ctx.r[8] != 0u); ctx.r[7] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08ae0534; } }
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(44)));
L_08ae0534:;
    ctx.r[3] = ctx.r[4] + uint32_t(1);
    ctx.r[4] = 0u | 0xffffu;
    ctx.r[4] = (ctx.r[4] < ctx.r[3]) ? 1u : 0u;
    ctx.r[5] = 0u + uint32_t(1);
    if (ctx.r[4] != 0) { ctx.r[3] = ctx.r[5]; }
    ctx.r[3] = ctx.r[3] | ctx.r[7];
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[8] == 0u); g_mem->write32(ctx.r[6] + uint32_t(120), ctx.r[3]); if (_take) { goto L_08ae055c; } }
    g_mem->write32(ctx.r[6] + uint32_t(44), ctx.r[3]);
L_08ae055c:;
    { /* nop */ return; }
}

void sub_08ae0564(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae0638; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(36); if (_take) { goto L_08ae0638; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae0640; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148)); goto L_08ae0618; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(19696));
    ctx.f[5] = g_mem->readf32(ctx.r[4] + uint32_t(428));
    ctx.fcr31 = (ctx.f[5] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(320)); if (_take) { goto L_08ae0660; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(204));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(364));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(392));
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(408));
    ctx.f[2] = ctx.f[6] - ctx.f[2];
    ctx.f[3] = ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[6] - ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { bool _take = (ctx.r[6] == 0u); ctx.f[0] = ctx.f[0] * ctx.f[1]; if (_take) { goto L_08ae05ec; } }
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(164));
L_08ae05ec:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(316));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0u + 0u;
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); return; }
L_08ae0618:;
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(204));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    { bool _take = (ctx.r[6] == 0u); ctx.f[0] = ctx.f[1] * ctx.f[0]; if (_take) { goto L_08ae0648; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(164));
    ctx.r[2] = 0u + 0u;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae0638:;
    { /* nop */ return; }
L_08ae0640:;
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
L_08ae0648:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19696));
    ctx.r[2] = 0u + 0u;
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); return; }
L_08ae0660:;
    ctx.f[7] = ctx.f[6] - ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(364));
    ctx.f[3] = ctx.f[5] * ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(392));
    ctx.f[4] = ctx.f[5] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(204));
    ctx.f[3] = ctx.f[7] + ctx.f[3];
    ctx.f[1] = ctx.f[6] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(408));
    ctx.f[4] = ctx.f[7] + ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[6] - ctx.f[0];
    ctx.f[3] = ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[1] = ctx.f[7] + ctx.f[1];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[1];
    ctx.f[0] = ctx.f[7] + ctx.f[0];
    { bool _take = (ctx.r[6] == 0u); ctx.f[0] = ctx.f[2] * ctx.f[0]; if (_take) { goto L_08ae06b8; } }
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(164));
L_08ae06b8:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(316));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.r[2] = 0u + 0u;
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[1] = ctx.f[7] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]); return; }
}

void sub_08ae06ec(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + uint32_t(37); if (_take) { goto L_08ae0708; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[6] = 0u + uint32_t(36);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae0710; } }
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(0u));
L_08ae0708:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
L_08ae0710:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(132));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ae0720(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae0740; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae0740; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae0740:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae0748(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae0770; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[3] = 0u + uint32_t(36);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae0770; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(92));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08ae0770:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae0778(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae0790; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae0798; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
L_08ae0790:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae0798:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae07b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(164));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae07b4:;
    ctx.r[2] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
}

void sub_08ae07c0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae07d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[4] != 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae07e0; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
L_08ae07d8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae07e0:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae07f4(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae0814; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae0814; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae0814:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae081c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae083c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae0844; } }
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(0u));
    ctx.r[3] = 0u + 0u;
L_08ae083c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae0844:;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae0854(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae0890; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(36); if (_take) { goto L_08ae0890; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[7] = ctx.r[2] & 0x0200u;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2])); if (_take) { goto L_08ae088c; } }
    { bool _take = (ctx.r[7] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ae089c; } }
L_08ae088c:;
    ctx.r[2] = 0u + 0u;
L_08ae0890:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae089c:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae08acu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae088c; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ae08bc(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae08e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[3] = 0u + uint32_t(36);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae08e4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(144));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08ae08e4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae08ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[7] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae09c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + uint32_t(49); if (_take) { goto L_08ae09c8; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae0968; } }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(328));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(332)); goto L_08ae0a1c; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
L_08ae0948:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
L_08ae0954:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(336), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(328), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(332), ctx.r[4]);
L_08ae0968:;
    if (ctx.r[6] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(32)); goto L_08ae09b0; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(340));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(344)); goto L_08ae09e8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
L_08ae098c:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
L_08ae0998:;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(348), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(340), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(344), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(32));
L_08ae09b0:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ae09c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[19] = ctx.r[16] + 0u; if (_take) { goto L_08ae0a50; } }
L_08ae09c8:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae09e8:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124)); goto L_08ae098c; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(348));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8)); goto L_08ae0998; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124)); goto L_08ae098c; }
L_08ae0a1c:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124)); goto L_08ae0948; }
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(336));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8)); goto L_08ae0954; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124)); goto L_08ae0948; }
L_08ae0a50:;
    ctx.r[17] = 0u + 0u;
L_08ae0a54:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(56));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(108));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x08ae0a6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae0a54; } }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae0a9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae0ae8; } }
    if (ctx.r[5] == 0u) { g_mem->write32(ctx.r[4] + uint32_t(172), ctx.r[6]); goto L_08ae0b08; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae0b6c; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08ae0c00; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[17] = 0u + uint32_t(37); if (_take) { goto L_08ae0b2c; } }
L_08ae0ae8:;
    ctx.r[2] = ctx.r[17] + 0u;
L_08ae0aec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae0b08:;
    ctx.r[17] = 0u + 0u;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae0b2c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[4] + uint32_t(196), ctx.r[6]);
    ctx.r[17] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[4] + uint32_t(192), ctx.r[7]); if (_take) { goto L_08ae0b84; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
L_08ae0b4c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae0b6c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[4] + uint32_t(180), ctx.r[6]);
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[4] + uint32_t(176), ctx.r[7]); if (_take) { goto L_08ae0bc4; } }
L_08ae0b7c:;
    { ctx.r[17] = 0u + 0u; goto L_08ae0ae8; }
L_08ae0b84:;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[19] = 0u + 0u;
L_08ae0b8c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08ae0ba4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[19]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[17] == 0) { ctx.r[17] = ctx.r[2]; } if (_take) { goto L_08ae0b8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = ctx.r[2] | 0x0200u;
    { g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]); goto L_08ae0b4c; }
L_08ae0bc4:;
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
L_08ae0bd0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08ae0be8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[19]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[17] == 0) { ctx.r[17] = ctx.r[2]; } if (_take) { goto L_08ae0bd0; } }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08ae0aec; }
L_08ae0c00:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[4] + uint32_t(188), ctx.r[6]);
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->write32(ctx.r[4] + uint32_t(184), ctx.r[7]); if (_take) { goto L_08ae0b7c; } }
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
L_08ae0c1c:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08ae0c34u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[19]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[17] == 0) { ctx.r[17] = ctx.r[2]; } if (_take) { goto L_08ae0c1c; } }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_08ae0aec; }
}

void sub_08ae0c4c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + uint32_t(36); if (_take) { goto L_08ae0c9c; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < -1) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + uint32_t(37); if (_take) { goto L_08ae0c9c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae0cc0; } }
L_08ae0c9c:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08ae0ca0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae0cc0:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(100));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae0cdcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae0c9c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(100));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae0d08u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae0cc0; } }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08ae0ca0; }
}

void sub_08ae0d20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + uint32_t(36); if (_take) { goto L_08ae0d64; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae0d88; } }
L_08ae0d64:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08ae0d68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae0d88:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(124));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae0da4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae0d64; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(124));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae0dd0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae0d88; } }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08ae0d68; }
}

void sub_08ae0de8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0u + uint32_t(36); if (_take) { goto L_08ae0e2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[18] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae0e50; } }
L_08ae0e2c:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08ae0e30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae0e50:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(120));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae0e6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae0e2c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(120));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae0e98u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae0e50; } }
    { ctx.r[2] = ctx.r[18] + 0u; goto L_08ae0e30; }
}

void sub_08ae0eb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[5] + 0u; ctx.r[31] = 0x08ae0ee0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ae0f50; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56)); if (_take) { goto L_08ae0f24; } }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(132));
    { bool _take = (int32_t(ctx.r[8]) <= 0); /* nop */ if (_take) { goto L_08ae0f24; } }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + 0u;
L_08ae0f08:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(136));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[8])) ? 1u : 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(4);
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ae0f08; } }
L_08ae0f24:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ae0f38; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ae0f38:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae0f50:;
    { bool _take = (ctx.r[16] == 0u); /* nop */ if (_take) { goto L_08ae0f8c; } }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[7]) <= 0); /* nop */ if (_take) { goto L_08ae0f8c; } }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
L_08ae0f70:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(56));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[4]) < int32_t(ctx.r[7])) ? 1u : 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ae0f70; } }
L_08ae0f8c:;
    { bool _take = (ctx.r[18] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ae0f38; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ae0fb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[27]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[26]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[25]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[24]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[20]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[4]) > 0); ctx.r[22] = ctx.r[5] + 0u; if (_take) { goto L_08ae1088; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[25] = g_mem->readf32(ctx.r[2] + uint32_t(19700));
    ctx.f[26] = ctx.f[25];
    ctx.f[27] = ctx.f[25];
L_08ae1024:;
    ctx.r[4] = 0u + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(324), ctx.f[25]);
    g_mem->writef32(ctx.r[16] + uint32_t(320), ctx.f[26]);
    g_mem->writef32(ctx.r[16] + uint32_t(364), ctx.f[27]);
L_08ae1034:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
L_08ae1038:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ae1088:;
    ctx.r[21] = 0x08c00000u;
    ctx.f[27] = g_mem->readf32(ctx.r[21] + uint32_t(19700));
    ctx.r[17] = ctx.r[16] + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.f[26] = ctx.f[27];
    { ctx.f[25] = ctx.f[27]; goto L_08ae10b4; }
L_08ae10a4:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] + uint32_t(4); if (_take) { goto L_08ae1024; } }
L_08ae10b4:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[17] + uint32_t(56); if (_take) { goto L_08ae10a4; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae10d4u; sub_08afb718(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae1034; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae10f0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_08ae10a4; }
L_08ae10f0:;
    ctx.f[24] = g_mem->readf32(ctx.r[2] + uint32_t(19704));
    ctx.r[20] = 0u + 0u;
    ctx.r[23] = ctx.r[29] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
L_08ae1100:;
    ctx.r[5] = ctx.r[20] + 0u;
    { ctx.r[6] = ctx.r[23] + 0u; ctx.r[31] = 0x08ae110cu; sub_08afbd90(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae1034; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ae1130; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(108)));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68)); if (_take) { goto L_08ae1038; } }
L_08ae1130:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    ctx.r[6] = ctx.r[29] + uint32_t(12);
    { ctx.r[7] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08ae1144u; sub_08afb7f0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae1034; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(432));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = 0x00040000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]); if (_take) { goto L_08ae137c; } }
    ctx.f[21] = g_mem->readf32(ctx.r[16] + uint32_t(336));
    ctx.f[23] = g_mem->readf32(ctx.r[16] + uint32_t(332));
    ctx.f[22] = g_mem->readf32(ctx.r[16] + uint32_t(328));
L_08ae117c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    if (ctx.r[2] != 0u) { ctx.f[21] = -ctx.f[21]; goto L_08ae1190; }
L_08ae1190:;
    ctx.f[0] = ctx.f[23] * ctx.f[23];
    ctx.f[12] = ctx.f[22] * ctx.f[22];
    ctx.f[1] = ctx.f[21] * ctx.f[21];
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    { ctx.f[12] = ctx.f[12] + ctx.f[1]; ctx.r[31] = 0x08ae11a8u; sub_08b2a420(ctx); }
    ctx.fcr31 = (ctx.f[0] < ctx.f[24]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[20] = ctx.f[0]; if (_take) { goto L_08ae135c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    g_mem->writef32(ctx.r[16] + uint32_t(352), ctx.f[0]);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(1768));
    { bool _take = (ctx.r[5] == 0u); ctx.f[12] = ctx.f[0]; if (_take) { goto L_08ae1470; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[30] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[5]; ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(120)); ctx.r[31] = 0x08ae11e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[26] = ctx.f[0];
L_08ae11e4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[26] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[26] = ctx.f[0]; goto L_08ae1210; }
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(19700));
    ctx.fcr31 = (ctx.f[0] < ctx.f[26]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae1214; } }
    ctx.f[26] = ctx.f[0];
L_08ae1210:;
    ctx.r[2] = 0x08c00000u;
L_08ae1214:;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19712));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(372));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(352)); goto L_08ae1244; }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(368));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[24] = ctx.f[20]; if (_take) { goto L_08ae1308; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(352));
L_08ae1244:;
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[6] = g_mem->readf32(ctx.r[21] + uint32_t(19700)); if (_take) { goto L_08ae12ec; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(384));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.f[2] = ctx.f[6] / ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(380));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(388)); if (_take) { goto L_08ae127c; } }
    ctx.f[5] = -ctx.f[5];
L_08ae127c:;
    ctx.f[0] = ctx.f[2] * ctx.f[22];
    ctx.f[1] = ctx.f[23] * ctx.f[2];
    ctx.f[2] = ctx.f[21] * ctx.f[2];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(19716));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[12] = -ctx.f[0];
    ctx.fcr31 = (ctx.f[12] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[3]; goto L_08ae12c8; }
    ctx.fcr31 = (ctx.f[6] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[6]; goto L_08ae12c8; }
L_08ae12c8:;
    { /* nop */ ctx.r[31] = 0x08ae12d0u; sub_08b3fa04(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19720));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19724));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = ctx.f[0] + ctx.f[0];
L_08ae12ec:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(368));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(372)); goto L_08ae1454; }
    ctx.f[24] = ctx.f[20];
    ctx.f[27] = g_mem->readf32(ctx.r[21] + uint32_t(19700));
L_08ae1308:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae1330; } }
L_08ae1320:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = ctx.r[22] + uint32_t(-1); if (_take) { goto L_08ae13a8; } }
L_08ae1330:;
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(19708));
    ctx.fcr31 = (ctx.f[25] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[25] = ctx.f[0]; goto L_08ae1344; }
L_08ae1344:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48)); goto L_08ae1100; }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_08ae10a4; }
L_08ae135c:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[30] = 0x08c00000u; if (_take) { goto L_08ae1320; } }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08ae1330; }
L_08ae137c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(328));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(332));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(336));
    ctx.f[22] = ctx.f[3] - ctx.f[0];
    ctx.f[23] = ctx.f[4] - ctx.f[1];
    { ctx.f[21] = ctx.f[2] - ctx.f[5]; goto L_08ae117c; }
L_08ae13a8:;
    ctx.r[2] = (ctx.r[2] < uint32_t(1000)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[1] = u32_to_f32(ctx.r[22]); if (_take) { goto L_08ae14e8; } }
    ctx.f[20] = g_mem->readf32(ctx.r[21] + uint32_t(19700));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(340));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(344));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(348));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(328));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(332));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(336));
    ctx.r[2] = 0x00040000u;
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    ctx.f[12] = ctx.f[3] - ctx.f[0];
    ctx.f[7] = ctx.f[4] - ctx.f[1];
    { bool _take = (ctx.r[3] == 0u); ctx.f[6] = ctx.f[5] - ctx.f[2]; if (_take) { goto L_08ae153c; } }
L_08ae13fc:;
    ctx.f[5] = ctx.f[6];
    ctx.f[0] = ctx.f[7];
    ctx.f[3] = ctx.f[12];
L_08ae1408:;
    ctx.f[12] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    { ctx.f[12] = ctx.f[12] + ctx.f[1]; ctx.r[31] = 0x08ae1420u; sub_08b2a420(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19732));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = ctx.f[1] / ctx.f[20];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[1] = ctx.f[3] - ctx.f[1];
    { ctx.f[25] = ctx.f[1] / ctx.f[3]; goto L_08ae1330; }
L_08ae1454:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[2] - ctx.f[0]; goto L_08ae1580; }
    ctx.f[24] = ctx.f[20];
    { ctx.f[27] = g_mem->readf32(ctx.r[16] + uint32_t(376)); goto L_08ae1308; }
L_08ae1470:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = 0x04000000u;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(416)); goto L_08ae15a4; }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(360));
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = ctx.f[0]; if (_take) { goto L_08ae14a0; } }
    ctx.f[2] = ctx.f[3];
L_08ae14a0:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(356));
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[1]; goto L_08ae14b4; }
L_08ae14b4:;
    ctx.r[2] = 0x00200000u;
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08ae163c; } }
    ctx.f[1] = ctx.f[3] - ctx.f[1];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[26] = g_mem->readf32(ctx.r[21] + uint32_t(19700)); goto L_08ae1634; }
    ctx.f[0] = ctx.f[3] - ctx.f[2];
    ctx.r[30] = 0x08c00000u;
    { ctx.f[26] = ctx.f[0] / ctx.f[1]; goto L_08ae11e4; }
L_08ae14e8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(348));
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19728));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(328));
    ctx.f[20] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(340));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(344));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(332));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(336));
    ctx.r[2] = 0x00040000u;
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = ctx.f[20] * ctx.f[2];
    ctx.f[12] = ctx.f[3] - ctx.f[0];
    ctx.f[7] = ctx.f[4] - ctx.f[1];
    { bool _take = (ctx.r[3] != 0u); ctx.f[6] = ctx.f[5] - ctx.f[2]; if (_take) { goto L_08ae13fc; } }
L_08ae153c:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(24));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(28));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = ctx.f[20] * ctx.f[4];
    ctx.f[5] = ctx.f[20] * ctx.f[5];
    ctx.f[3] = ctx.f[20] * ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[5] = ctx.f[6] - ctx.f[0];
    ctx.f[3] = ctx.f[12] - ctx.f[1];
    { ctx.f[0] = ctx.f[7] - ctx.f[2]; goto L_08ae1408; }
L_08ae1580:;
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(376));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(19700));
    ctx.f[24] = ctx.f[20];
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    { ctx.f[27] = ctx.f[0] + ctx.f[1]; goto L_08ae1308; }
L_08ae15a4:;
    if (ctx.r[4] == 0u) { ctx.f[26] = g_mem->readf32(ctx.r[21] + uint32_t(19700)); goto L_08ae1634; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(420));
    if (ctx.r[6] == 0u) { ctx.f[26] = g_mem->readf32(ctx.r[21] + uint32_t(19700)); goto L_08ae1634; }
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[6] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[4] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(-12));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[3] + uint32_t(-12); if (_take) { goto L_08ae1698; } }
    ctx.r[2] = (int32_t(ctx.r[6]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[30] = 0x08c00000u; if (_take) { goto L_08ae11e4; } }
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[4] + uint32_t(12);
    ctx.r[2] = 0u + uint32_t(1);
L_08ae15f4:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[3] + uint32_t(12); if (_take) { goto L_08ae1620; } }
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[2] - ctx.f[0]; goto L_08ae16a4; }
L_08ae1620:;
    ctx.r[3] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(12); if (_take) { goto L_08ae15f4; } }
    { ctx.r[30] = 0x08c00000u; goto L_08ae11e4; }
L_08ae1634:;
    { ctx.r[30] = 0x08c00000u; goto L_08ae1210; }
L_08ae163c:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[30] = 0x08c00000u; if (_take) { goto L_08ae1674; } }
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(19700));
    ctx.fcr31 = (ctx.f[3] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(19708)); if (_take) { goto L_08ae1678; } }
    ctx.f[0] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[1] + ctx.f[0];
    ctx.r[30] = 0x08c00000u;
L_08ae1674:;
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(19708));
L_08ae1678:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[0]; goto L_08ae1690; }
    { ctx.f[26] = ctx.f[1] / ctx.f[2]; goto L_08ae11e4; }
L_08ae1690:;
    { ctx.f[26] = ctx.f[1] / ctx.f[2]; goto L_08ae11e4; }
L_08ae1698:;
    ctx.f[26] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { ctx.r[30] = 0x08c00000u; goto L_08ae11e4; }
L_08ae16a4:;
    ctx.f[0] = ctx.f[20] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(19700));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = ctx.f[0] / ctx.f[2];
    ctx.r[30] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[0] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    { ctx.f[26] = ctx.f[1] + ctx.f[0]; goto L_08ae11e4; }
}

void sub_08ae16d0(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(120), 0u);
    ctx.r[4] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(436), 0u);
L_08ae16f0:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(56), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08ae16f0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19736));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_08ae1714:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(248), ctx.f[1]);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08ae1714; } }
    ctx.r[3] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[6] + uint32_t(132), ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19740));
    ctx.r[3] = 0x08c00000u;
    ctx.r[5] = ctx.r[6] + uint32_t(152);
    g_mem->writef32(ctx.r[6] + uint32_t(208), ctx.f[0]);
    ctx.r[4] = 0u + uint32_t(-1);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19744));
    g_mem->write32(ctx.r[6] + uint32_t(52), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(136), ctx.r[4]);
    g_mem->writef32(ctx.r[6] + uint32_t(360), ctx.f[0]);
    g_mem->write32(ctx.r[6] + uint32_t(36), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(204), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(164), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(168), ctx.f[1]);
    g_mem->write32(ctx.r[6] + uint32_t(212), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(216), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(220), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(224), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(228), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(232), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(236), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(240), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(244), ctx.f[1]);
    g_mem->write32(ctx.r[6] + uint32_t(312), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(320), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(324), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(364), ctx.f[1]);
    g_mem->write32(ctx.r[6] + uint32_t(392), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(316), ctx.f[1]);
    g_mem->write32(ctx.r[6] + uint32_t(328), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(332), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(336), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(340), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(344), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(348), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(356), ctx.f[1]);
    g_mem->write32(ctx.r[6] + uint32_t(416), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(176), 0u);
    g_mem->writef32(ctx.r[6] + uint32_t(200), ctx.f[1]);
    g_mem->write32(ctx.r[6] + uint32_t(152), ctx.r[5]);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(420), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(124), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(172), 0u);
    { g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]); return; }
}

void sub_08ae17f0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae1804; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae1804:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae180c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ae1850; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ae186c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124));
L_08ae1844:;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x400u) | ((0u & 0x1u) << 10);
    g_mem->write32(ctx.r[18] + uint32_t(124), ctx.r[2]);
L_08ae1850:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae186c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x08ae1880u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae1850; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[3] = (ctx.r[3] & ~0x80u) | ((0u & 0x1u) << 7);
    ctx.r[3] = (ctx.r[3] & ~0x10u) | ((0u & 0x1u) << 4);
    ctx.r[3] = ctx.r[3] | 0x0040u;
    g_mem->write32(ctx.r[2] + uint32_t(36), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[4] = (int32_t(ctx.r[17]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[4] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08ae186c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124)); goto L_08ae1844; }
}

void sub_08ae18b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae1a08; } }
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[8] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[9]) <= 0); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ae1944; } }
L_08ae18f8:;
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(56));
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[3] = 0u + uint32_t(72);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[7]);
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x2000u;
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(52), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(60), ctx.r[5]);
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(52));
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[9])) ? 1u : 0u;
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[19]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08ae18f8; } }
L_08ae1944:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[4] = 0u + uint32_t(-76); if (_take) { goto L_08ae19fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[3] = 0x08c00000u;
    ctx.r[6] = ctx.r[2] & ctx.r[4];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(19748));
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[6]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + uint32_t(16);
L_08ae196c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(248), ctx.f[2]);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08ae196c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    g_mem->write32(ctx.r[16] + uint32_t(172), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1300));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(1296));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19756));
    g_mem->write32(ctx.r[16] + uint32_t(180), ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19752));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[16] + uint32_t(176), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(360), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(372), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(432), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(200), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(320), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(364), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(324), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(392), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(316), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(356), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(352), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(368), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(376), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(380), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(384), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(388), ctx.f[2]);
    g_mem->write32(ctx.r[16] + uint32_t(416), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(420), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(428), ctx.f[2]);
L_08ae19fc:;
    { bool _take = (int32_t(ctx.r[9]) > 0); ctx.r[17] = ctx.r[16] + 0u; if (_take) { goto L_08ae1a28; } }
    ctx.r[3] = 0u + 0u;
L_08ae1a08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae1a28:;
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
L_08ae1a30:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae1a48u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae1a08; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56)); goto L_08ae1a30; }
    { ctx.r[3] = 0u + 0u; goto L_08ae1a08; }
}

void sub_08ae1a68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(140));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08ae1ab4; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ae1dcc; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(156));
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ae1dd0; } }
L_08ae1ab4:;
    if (ctx.r[6] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_08ae1c70; }
L_08ae1abc:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_08ae1ac0:;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ae1da8; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[17] + 0u; if (_take) { goto L_08ae1c4c; } }
    ctx.r[20] = ctx.r[16] + 0u;
    { ctx.r[18] = 0u + 0u; goto L_08ae1b8c; }
L_08ae1ae0:;
    ctx.r[21] = ctx.r[19] + 0u;
    ctx.r[20] = ctx.r[20] + uint32_t(4);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(36));
    g_mem->write32(ctx.r[7] + uint32_t(32), ctx.r[3]);
    ctx.r[19] = ctx.r[19] + uint32_t(4);
    ctx.r[6] = ctx.r[6] | 0x2000u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    g_mem->write32(ctx.r[7] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[7] + uint32_t(56), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    g_mem->write32(ctx.r[7] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(60), ctx.r[3]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56));
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[7] + uint32_t(52), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    g_mem->write32(ctx.r[7] + uint32_t(36), ctx.r[6]);
    g_mem->write32(ctx.r[7] + uint32_t(64), ctx.r[3]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[7] + uint32_t(76), 0u); ctx.r[31] = 0x08ae1b48u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ae1c2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60));
L_08ae1b54:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(60), ctx.r[2]); if (_take) { goto L_08ae1b70; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[3] + uint32_t(60), ctx.r[2]);
L_08ae1b70:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ae1da8; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ae1c50; } }
L_08ae1b8c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae1b9cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(56)); if (_take) { goto L_08ae1ae0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + 0u; if (_take) { goto L_08ae1bb8; } }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(172));
L_08ae1bb8:;
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[18]);
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[21] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(24), ctx.r[3]);
    ctx.r[20] = ctx.r[20] + uint32_t(4);
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[7] + uint32_t(36));
    g_mem->write32(ctx.r[7] + uint32_t(32), ctx.r[3]);
    ctx.r[19] = ctx.r[19] + uint32_t(4);
    ctx.r[6] = ctx.r[6] | 0x2000u;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    g_mem->write32(ctx.r[7] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(56), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    g_mem->write32(ctx.r[7] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[7] + uint32_t(60), ctx.r[3]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(56));
    g_mem->write32(ctx.r[7] + uint32_t(52), ctx.r[5]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(40));
    g_mem->write32(ctx.r[7] + uint32_t(36), ctx.r[6]);
    g_mem->write32(ctx.r[7] + uint32_t(64), ctx.r[3]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[7] + uint32_t(76), 0u); ctx.r[31] = 0x08ae1c20u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(60)); goto L_08ae1b54; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08ae1c2c:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae1c4c:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08ae1c50:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(36);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae1c70:;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(140), 0u); if (_take) { goto L_08ae1c80; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(2212));
    g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[2]);
L_08ae1c80:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[7] = 0x08c00000u;
    ctx.r[2] = 0u + uint32_t(-588);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(19760));
    ctx.r[6] = ctx.r[3] & ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[6]);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
L_08ae1ca4:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[2] + uint32_t(248), ctx.f[0]);
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08ae1ca4; } }
    g_mem->writef32(ctx.r[17] + uint32_t(200), ctx.f[0]);
    g_mem->write32(ctx.r[17] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(196), 0u);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(192), 0u); if (_take) { goto L_08ae1df0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(1300));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1296));
    g_mem->write32(ctx.r[17] + uint32_t(180), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(176), ctx.r[3]);
L_08ae1ce0:;
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(19760));
    g_mem->write32(ctx.r[17] + uint32_t(392), 0u);
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->writef32(ctx.r[17] + uint32_t(320), ctx.f[2]);
    ctx.r[18] = 0u + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(364), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(324), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(316), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(104));
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(356), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(108));
    g_mem->write32(ctx.r[17] + uint32_t(352), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(360), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(128));
    g_mem->writef32(ctx.r[17] + uint32_t(368), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(116));
    g_mem->write32(ctx.r[17] + uint32_t(416), ctx.r[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(372), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(120));
    g_mem->write32(ctx.r[17] + uint32_t(420), ctx.r[3]);
    g_mem->writef32(ctx.r[17] + uint32_t(376), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(432), ctx.f[2]);
    g_mem->write32(ctx.r[17] + uint32_t(380), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(384), 0u);
    g_mem->writef32(ctx.r[17] + uint32_t(388), ctx.f[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->writef32(ctx.r[17] + uint32_t(428), ctx.f[2]); if (_take) { goto L_08ae1abc; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(2660); ctx.r[31] = 0x08ae1d6cu; sub_08b04810(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[18] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae1ac0; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48));
L_08ae1d80:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(36));
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(2660); ctx.r[31] = 0x08ae1d90u; sub_08b04810(ctx); }
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(4);
    if (ctx.r[18] != ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_08ae1d80; }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae1ac0; }
L_08ae1da8:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae1dcc:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08ae1dd0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(75);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae1df0:;
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(176), 0u); goto L_08ae1ce0; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[2] = 0u + uint32_t(36);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ae1e1c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(44));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08ae1e1c:;
    { /* nop */ return; }
}

void sub_08ae1e24(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae1e44; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae1e44; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(204));
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae1e44:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae1e4c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae1e6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae1e6c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(208));
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae1e6c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae1e74(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae1ea4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(48); if (_take) { goto L_08ae1ea4; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae1ea4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(212));
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae1ea4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae1eac(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae1ee8; } }
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ae1ef4; } }
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(172)); goto L_08ae1f3c; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae1f4c; } }
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08ae1f64; } }
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(196)); goto L_08ae1ef0; }
    ctx.r[3] = 0u + uint32_t(37);
L_08ae1ee8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae1ef0:;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
L_08ae1ef4:;
    { bool _take = (ctx.r[7] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae1ee8; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[3] + 0u; if (_take) { goto L_08ae1f44; } }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(176)); goto L_08ae1f58; }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(184)); goto L_08ae1f70; }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae1ee8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(192));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae1f3c:;
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_08ae1ef4; }
L_08ae1f44:;
    { g_mem->write32(ctx.r[7] + uint32_t(0), 0u); return; }
L_08ae1f4c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(180));
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_08ae1ef4; }
L_08ae1f58:;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae1f64:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(188));
    { g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]); goto L_08ae1ef4; }
L_08ae1f70:;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae1f7c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[12] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae200c; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae1f9c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(216));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae1f9c:;
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ae1fac; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(220));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_08ae1fac:;
    { bool _take = (ctx.r[7] == 0u); /* nop */ if (_take) { goto L_08ae1fbc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(224));
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
L_08ae1fbc:;
    { bool _take = (ctx.r[8] == 0u); /* nop */ if (_take) { goto L_08ae1fcc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(228));
    g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[0]);
L_08ae1fcc:;
    { bool _take = (ctx.r[9] == 0u); /* nop */ if (_take) { goto L_08ae1fdc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(232));
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[0]);
L_08ae1fdc:;
    { bool _take = (ctx.r[10] == 0u); /* nop */ if (_take) { goto L_08ae1fec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(236));
    g_mem->writef32(ctx.r[10] + uint32_t(0), ctx.f[0]);
L_08ae1fec:;
    { bool _take = (ctx.r[11] == 0u); /* nop */ if (_take) { goto L_08ae1ffc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(240));
    g_mem->writef32(ctx.r[11] + uint32_t(0), ctx.f[0]);
L_08ae1ffc:;
    { bool _take = (ctx.r[12] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae200c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(244));
    g_mem->writef32(ctx.r[12] + uint32_t(0), ctx.f[0]);
L_08ae200c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2014(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[21] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    ctx.r[18] = ctx.r[8] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); if (_take) { goto L_08ae2278; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1268));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + uint32_t(77); if (_take) { goto L_08ae20dc; } }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(2400));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = (ctx.r[5] < uint32_t(6)) ? 1u : 0u; if (_take) { goto L_08ae2270; } }
    if (int32_t(ctx.r[5]) < 0) { ctx.r[16] = 0u + uint32_t(37); goto L_08ae227c; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1272));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[16] = 0u + uint32_t(37); goto L_08ae227c; }
    ctx.r[2] = (ctx.r[4] < uint32_t(8)) ? 1u : 0u;
L_08ae208c:;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[29] + 0u; goto L_08ae2138; }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3052);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae20b0u: goto L_08ae20b0; case 0x08ae2104u: goto L_08ae2104; case 0x08ae2134u: goto L_08ae2134; case 0x08ae22e4u: goto L_08ae22e4; case 0x08ae22f8u: goto L_08ae22f8; case 0x08ae2330u: goto L_08ae2330; case 0x08ae2344u: goto L_08ae2344; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae20b0:;
    ctx.r[2] = (ctx.r[19] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ae2138; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08ae2138; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae2138; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_08ae213c; } }
    ctx.r[16] = 0u + uint32_t(39);
L_08ae20dc:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08ae20e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae2104:;
    ctx.r[2] = (ctx.r[19] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae2124; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08ae2120; } }
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[16] = 0u + uint32_t(39); if (_take) { goto L_08ae20dc; } }
L_08ae2120:;
    ctx.r[2] = 0u + uint32_t(4);
L_08ae2124:;
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08ae2354; } }
    if (ctx.r[19] == ctx.r[2]) { ctx.r[19] = 0u + uint32_t(3); goto L_08ae2134; }
L_08ae2134:;
    ctx.r[4] = ctx.r[29] + 0u;
L_08ae2138:;
    ctx.r[5] = 0u + 0u;
L_08ae213c:;
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x08ae2144u; sub_08b2b5b4(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(312));
    { bool _take = (ctx.r[7] != 0u); ctx.r[5] = ctx.r[20] + uint32_t(312); if (_take) { goto L_08ae216c; } }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(48));
    ctx.r[16] = 0u + uint32_t(44);
    { ctx.r[4] = ctx.r[4] + uint32_t(2376); ctx.r[31] = 0x08ae2160u; sub_08b05ecc(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(312));
    { bool _take = (ctx.r[7] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08ae20e0; } }
L_08ae216c:;
    if (int32_t(ctx.r[21]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(56)); goto L_08ae221c; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19764));
    ctx.r[8] = g_mem->read32(ctx.r[20] + uint32_t(48));
    ctx.f[2] = u32_to_f32(0u);
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; goto L_08ae21d4; }
L_08ae2194:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[1]; goto L_08ae21a4; }
L_08ae21a4:;
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(1268));
    ctx.lo = ctx.r[4];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[21] == ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ae2218; } }
L_08ae21d4:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.lo = ctx.r[4]; if (_take) { goto L_08ae2194; } }
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(1268));
    ctx.f[0] = u32_to_f32(0u);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    ctx.r[2] = ctx.lo;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[21] != ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ae21d4; } }
L_08ae2218:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(56));
L_08ae221c:;
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[20] + uint32_t(128), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae2248; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08ae224c; } }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = ctx.r[20] + 0u; if (_take) { goto L_08ae22a4; } }
L_08ae2248:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08ae224c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae2270:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[4] < uint32_t(8)) ? 1u : 0u; if (_take) { goto L_08ae208c; } }
L_08ae2278:;
    ctx.r[16] = 0u + uint32_t(37);
L_08ae227c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae22a4:;
    ctx.r[17] = 0u + 0u;
L_08ae22a8:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x08ae22ccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[16] == 0) { ctx.r[16] = ctx.r[2]; } if (_take) { goto L_08ae22a8; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08ae20e0; }
L_08ae22e4:;
    ctx.r[2] = (ctx.r[19] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + uint32_t(39); if (_take) { goto L_08ae2134; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08ae20e0; }
L_08ae22f8:;
    ctx.r[2] = (ctx.r[19] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ae2138; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(5); if (_take) { goto L_08ae2138; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae2138; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(3); if (_take) { goto L_08ae2138; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(39); if (_take) { goto L_08ae2138; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08ae20e0; }
L_08ae2330:;
    ctx.r[2] = (int32_t(ctx.r[19]) < 8) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[29] + 0u; goto L_08ae2138; }
    { ctx.r[16] = 0u + uint32_t(39); goto L_08ae20dc; }
L_08ae2344:;
    if (ctx.r[19] == 0u) { ctx.r[4] = ctx.r[29] + 0u; goto L_08ae2138; }
    { ctx.r[16] = 0u + uint32_t(39); goto L_08ae20dc; }
L_08ae2354:;
    { ctx.r[19] = 0u + uint32_t(2); goto L_08ae2134; }
}

void sub_08ae235c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae23e0; } }
    { bool _take = (ctx.r[7] == 0u); /* nop */ if (_take) { goto L_08ae23e0; } }
    { bool _take = (int32_t(ctx.r[5]) < 0); /* nop */ if (_take) { goto L_08ae23e0; } }
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(1272));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ae23e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae23d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(312));
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08ae23e8; } }
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[8] = 0u + 0u; if (_take) { goto L_08ae23d4; } }
L_08ae23a8:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(1268));
    ctx.lo = ctx.r[8];
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[7] != ctx.r[8]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08ae23a8; } }
L_08ae23d4:;
    ctx.r[3] = 0u + 0u;
L_08ae23d8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae23e0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae23e8:;
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae23d4; } }
L_08ae23f0:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08ae23d4; } }
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08ae23f0; } }
    { ctx.r[3] = 0u + 0u; goto L_08ae23d8; }
}

void sub_08ae2418(PspCpuContext& ctx) {
    ctx.r[2] = (int32_t(ctx.r[6]) < 17) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(77); if (_take) { goto L_08ae2450; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2450; } }
    { bool _take = (int32_t(ctx.r[6]) <= 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae244c; } }
L_08ae2434:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(248));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ae2434; } }
L_08ae244c:;
    ctx.r[3] = 0u + 0u;
L_08ae2450:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2458(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae246c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(132));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae246c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2474(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[3] = 0u + uint32_t(36);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08ae24dc; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae24c8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19768));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08ae24d0; }
L_08ae24c8:;
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_08ae24d0:;
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->writef32(ctx.r[18] + uint32_t(200), ctx.f[20]); if (_take) { goto L_08ae24fc; } }
    ctx.r[3] = 0u + 0u;
L_08ae24dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae24fc:;
    ctx.r[16] = ctx.r[18] + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
L_08ae2508:;
    ctx.f[12] = ctx.f[20];
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(104));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae2520u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae24dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08ae2508; }
    { ctx.r[3] = 0u + 0u; goto L_08ae24dc; }
}

void sub_08ae2540(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2560; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2560; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(200));
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae2560:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2568(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae25c4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae25c4; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae25a4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(328));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(332));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(336));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
L_08ae25a4:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae25c4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(348));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(340));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(344));
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
L_08ae25c4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae25cc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2608; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae2608; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae25f8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(356));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae25f8:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae2608; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(360));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_08ae2608:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2610(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2674; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae2674; } }
    ctx.fcr31 = (ctx.f[13] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2674; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19772));
    ctx.fcr31 = (ctx.f[0] < ctx.f[14]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_08ae267c; } }
    ctx.f[14] = ctx.f[0];
L_08ae2658:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
L_08ae265c:;
    g_mem->writef32(ctx.r[4] + uint32_t(368), ctx.f[12]);
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->writef32(ctx.r[4] + uint32_t(372), ctx.f[13]);
    g_mem->writef32(ctx.r[4] + uint32_t(376), ctx.f[14]);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[2]);
L_08ae2674:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae267c:;
    ctx.fcr31 = (ctx.f[14] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[14] = ctx.f[1]; goto L_08ae2658; }
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124)); goto L_08ae265c; }
}

void sub_08ae2694(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae26e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae26e0; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae26c0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(368));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae26c0:;
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ae26d0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(372));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_08ae26d0:;
    { bool _take = (ctx.r[7] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae26e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(376));
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
L_08ae26e0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae26e8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(36);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08ae273c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(49); if (_take) { goto L_08ae273c; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[7] = 0u + uint32_t(37); if (_take) { goto L_08ae273c; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(124));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = ctx.r[2] | 0x0010u;
    ctx.r[7] = 0u + 0u;
    g_mem->write32(ctx.r[6] + uint32_t(124), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(380), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(384), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(388), ctx.r[5]);
L_08ae273c:;
    { ctx.r[2] = ctx.r[7] + 0u; return; }
}

void sub_08ae2744(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(36); if (_take) { goto L_08ae2780; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(49); if (_take) { goto L_08ae2780; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae2780; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(388));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(380));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(384));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[4]);
L_08ae2780:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08ae2788(PspCpuContext& ctx) {
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae27ec; } }
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124)); goto L_08ae27f4; }
    ctx.r[2] = (int32_t(ctx.r[6]) < 2) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124)); goto L_08ae27f4; }
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[5] + uint32_t(12); if (_take) { goto L_08ae27ec; } }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[8] = 0x08c00000u; if (_take) { goto L_08ae27ec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(19776));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08ae2810; } }
L_08ae27e8:;
    ctx.r[3] = 0u + uint32_t(37);
L_08ae27ec:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
L_08ae27f4:;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(416), ctx.r[5]);
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(420), ctx.r[6]); return; }
L_08ae2810:;
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[5] + uint32_t(28);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
L_08ae281c:;
    if (ctx.r[6] == ctx.r[3]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124)); goto L_08ae27f4; }
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-4));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[7] = ctx.r[7] + uint32_t(12); if (_take) { goto L_08ae27e8; } }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[2] + uint32_t(12); if (_take) { goto L_08ae27e8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(19776));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[3] = ctx.r[3] + uint32_t(1); goto L_08ae281c; }
    { ctx.r[3] = 0u + uint32_t(37); goto L_08ae27ec; }
}

void sub_08ae2870(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae2880; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(416));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae2880:;
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ae2890; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(420));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
L_08ae2890:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ae2898(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae28d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae28d4; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae28c4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(392));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae28c4:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae28d4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(396));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_08ae28d4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae28dc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2918; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae2918; } }
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae2908; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(408));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae2908:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae2918; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(412));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_08ae2918:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2920(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2970; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae2970; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2970; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19780));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08ae2970; } }
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(424), ctx.f[12]);
L_08ae2970:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2978(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae29a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae29a8; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae29a8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(424));
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae29a8:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae29b0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae29e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae29e0; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae29e0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(428));
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae29e0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae29e8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2a38; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae2a38; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2a38; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19784));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08ae2a38; } }
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[4] + uint32_t(432), ctx.f[12]);
L_08ae2a38:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2a40(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2a70; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae2a70; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2a70; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(432));
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae2a70:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2a78(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2a8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(148));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae2a8c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2a94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[19] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08ae2b64; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(0u));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(36); if (_take) { goto L_08ae2b64; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    if (ctx.r[2] != 0u) { ctx.r[5] = 0u + 0u; goto L_08ae2b64; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(52));
    ctx.r[17] = ctx.r[4] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae2b90; } }
L_08ae2aec:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(0)));
L_08ae2af0:;
    if (ctx.r[2] != 0u) { ctx.r[5] = 0u + 0u; goto L_08ae2b64; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(172));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124)); goto L_08ae2bd0; }
    ctx.r[6] = ctx.r[18] + uint32_t(20);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[7] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[18] + uint32_t(136), ctx.r[7]); if (_take) { goto L_08ae2b60; } }
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(1232);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(20));
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[18] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[7]);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); goto L_08ae2b64; }
L_08ae2b60:;
    ctx.r[5] = 0u + 0u;
L_08ae2b64:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae2b84:;
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(0))); goto L_08ae2af0; }
L_08ae2b90:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(128));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae2bb0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae2b64; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08ae2b84; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08ae2aec; }
L_08ae2bd0:;
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[2] = ctx.r[2] | 0x0400u;
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[18] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae2c04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(428));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(324));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19788));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(148));
    ctx.f[3] = ctx.f[4] * ctx.f[3];
    ctx.f[0] = ctx.f[0] - ctx.f[4];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(208));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(92));
    ctx.r[2] = 0u + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]); return; }
}

void sub_08ae2c40(PspCpuContext& ctx) {
    { ctx.r[6] = 0u + uint32_t(1); sub_08ae0564(ctx); return; }
}

void sub_08ae2c48(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(80); return; }
}

void sub_08ae2c50(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[7] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + uint32_t(36); if (_take) { goto L_08ae2ca4; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(52));
    ctx.r[10] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08ae2cac; } }
    { bool _take = (ctx.r[10] == 0u); ctx.r[4] = 0u + uint32_t(37); if (_take) { goto L_08ae2ca4; } }
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    { bool _take = (int32_t(ctx.r[9]) < 0); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ae2ca4; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(140));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08ae2ca4:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
L_08ae2cac:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(140));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ae2cbc(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2cd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae2cd0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2cd8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2cec; } }
    g_mem->write32(ctx.r[4] + uint32_t(436), ctx.r[5]);
    ctx.r[3] = 0u + 0u;
L_08ae2cec:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2cf4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]); if (_take) { goto L_08ae2d48; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae2d48; } }
    { /* nop */ ctx.r[31] = 0x08ae2d34u; sub_08ae08bc(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae2d64; } }
L_08ae2d48:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae2d64:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae2d6cu; sub_08aeb708(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae2d48; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae2d9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]); if (_take) { goto L_08ae2dd4; } }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae2dccu; sub_08ae08bc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae2df4; } }
L_08ae2dd4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ae2dd8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae2df4:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ae2e04u; sub_08ae9b00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae2dd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(18); if (_take) { goto L_08ae2dd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08ae2dd4; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08ae2e44u; sub_08ae9b08(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ae2f00; }
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
L_08ae2e50:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae2e68u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae2dd4; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_08ae2ed0; } }
    ctx.r[18] = ctx.r[29] + uint32_t(12);
L_08ae2e80:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08ae2e98u; sub_08ae9b08(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ae2eb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[3] + 0u; goto L_08ae2e80; }
L_08ae2eb0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae2ec8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae2dd4; } }
L_08ae2ed0:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae2ee0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(260));
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.r[3] | 0x0022u;
    g_mem->write32(ctx.r[17] + uint32_t(260), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(124));
    ctx.r[2] = ctx.r[2] | 0x0020u;
    { g_mem->write32(ctx.r[19] + uint32_t(124), ctx.r[2]); goto L_08ae2dd4; }
L_08ae2f00:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae2f0cu; sub_08aeb6f0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae2e50; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ae2dd8; }
}

void sub_08ae2f1c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[5]); return; }
}

void sub_08ae2f28(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae2f3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae2f3c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae2f44(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_08ae2f84; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
L_08ae2f84:;
    { /* nop */ ctx.r[31] = 0x08ae2f8cu; sub_08aef3f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae2fa0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ae2fd8; } }
L_08ae2fb0:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ae2fd8:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae2fe8u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08ae3048; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[6] = 0u + uint32_t(192); if (_take) { goto L_08ae3004; } }
    { /* nop */ ctx.r[31] = 0x08ae3004u; sub_08b2aa84(ctx); }
L_08ae3004:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ae2fb0; } }
    { /* nop */ ctx.r[31] = 0x08ae301cu; sub_08aef450(ctx); }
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
L_08ae3048:;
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

void sub_08ae3074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(440);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(5); ctx.r[31] = 0x08ae308cu; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ae309c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[17] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae3190; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(164));
    if (ctx.r[2] != 0) { ctx.r[17] = ctx.r[2]; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(260));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140)); goto L_08ae30ec; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(256));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(140)); goto L_08ae31b0; }
L_08ae30e8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140));
L_08ae30ec:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ae3194; } }
    ctx.r[4] = ctx.r[16] + 0u;
L_08ae30f8:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08ae3104u; sub_08ae0748(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae318c; } }
    { bool _take = (ctx.r[18] == 0u); ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(208)); if (_take) { goto L_08ae31c4; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264)); goto L_08ae33b4; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[4]);
L_08ae3134:;
    ctx.f[0] = u32_to_f32(0u);
L_08ae3138:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08ae3384; } }
    ctx.r[4] = 0u + 0u;
L_08ae314c:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]); goto L_08ae3190; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]); goto L_08ae3190; }
    if (ctx.r[4] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]); goto L_08ae3190; }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[4]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08ae3138; } }
L_08ae318c:;
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]);
L_08ae3190:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ae3194:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae31b0:;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08ae30f8; }
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[4]); goto L_08ae30e8; }
L_08ae31c4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144)); goto L_08ae32d0; }
L_08ae31d8:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ae31fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[19] = 0u + uint32_t(1); goto L_08ae31fc; }
L_08ae31fc:;
    ctx.f[0] = u32_to_f32(0u);
L_08ae3200:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08ae32b0; } }
L_08ae3210:;
    ctx.r[3] = 0u + 0u;
L_08ae3214:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae3238; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08ae3244; } }
L_08ae3238:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae318c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(140));
L_08ae3244:;
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260)); goto L_08ae330c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264));
L_08ae3250:;
    { bool _take = (ctx.r[4] == ctx.r[2]); /* nop */ if (_take) { goto L_08ae3278; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(0)); if (_take) { goto L_08ae32e8; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(28)));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(152));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436)); goto L_08ae32ec; }
L_08ae3274:;
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[18]);
L_08ae3278:;
    { bool _take = (ctx.r[19] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08ae3200; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_08ae3200; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260));
    ctx.r[19] = 0u + 0u;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(1);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[4]); if (_take) { goto L_08ae3210; } }
L_08ae32b0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264)); goto L_08ae3250; }
    { /* nop */ goto L_08ae3214; }
L_08ae32d0:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_08ae31fc; } }
    { /* nop */ goto L_08ae31d8; }
L_08ae32e8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436));
L_08ae32ec:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08ae3274; } }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(30)));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ae3304u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(208)); goto L_08ae3274; }
L_08ae330c:;
    { bool _take = (ctx.r[4] == ctx.r[2]); /* nop */ if (_take) { goto L_08ae3334; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(4)); if (_take) { goto L_08ae3360; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(28)));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(152));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436)); goto L_08ae3364; }
L_08ae3330:;
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[18]);
L_08ae3334:;
    { bool _take = (ctx.r[19] == 0u); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08ae3200; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(260));
    if (ctx.r[4] != ctx.r[2]) { ctx.r[19] = 0u + uint32_t(1); goto L_08ae3200; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264));
    ctx.r[19] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[4]); goto L_08ae3200; }
L_08ae3360:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436));
L_08ae3364:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(2); if (_take) { goto L_08ae3330; } }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(30)));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ae337cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(208)); goto L_08ae3330; }
L_08ae3384:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(140));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = (ctx.r[2] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ae314c; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(264));
    if (ctx.r[3] != ctx.r[2]) { ctx.f[0] = u32_to_f32(0u); goto L_08ae3138; }
    { g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[5]); goto L_08ae3190; }
L_08ae33b4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(140), ctx.r[4]); goto L_08ae3134; }
}

void sub_08ae33c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = g_mem->readf32(ctx.r[4] + uint32_t(208)); if (_take) { goto L_08ae3468; } }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(72));
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[12]; goto L_08ae34d8; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1]; goto L_08ae348c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_08ae341c:;
    g_mem->writef32(ctx.r[17] + uint32_t(208), ctx.f[0]);
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[19] = 0u + 0u; if (_take) { goto L_08ae349c; } }
L_08ae3428:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(140));
L_08ae342c:;
    { bool _take = (ctx.r[2] == 0u); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_08ae3468; } }
    ctx.fcr31 = (ctx.f[20] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(208)); goto L_08ae34f4; }
L_08ae3444:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[19] + 0u; if (_take) { goto L_08ae346c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(208));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[4] = ctx.r[17] + 0u; goto L_08ae3508; }
L_08ae3468:;
    ctx.r[2] = ctx.r[19] + 0u;
L_08ae346c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae348c:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[19] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->writef32(ctx.r[17] + uint32_t(208), ctx.f[0]); if (_take) { goto L_08ae3428; } }
L_08ae349c:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
L_08ae34a4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(208));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae34c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[19] == 0) { ctx.r[19] = ctx.r[2]; } if (_take) { goto L_08ae34a4; } }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(140)); goto L_08ae342c; }
L_08ae34d8:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(68));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae341c; }
    { ctx.f[0] = ctx.f[1]; goto L_08ae348c; }
L_08ae34f4:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08ae3444; } }
    ctx.r[4] = ctx.r[17] + 0u;
L_08ae3508:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae3510u; sub_08ae309c(ctx); }
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae3534(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[8] = ctx.r[4] + uint32_t(20);
    ctx.r[7] = ctx.r[4] + uint32_t(4);
    ctx.r[9] = ctx.r[4] + uint32_t(152);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[2] + uint32_t(-24120);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[8] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[9]);
    g_mem->write32(ctx.r[9] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[9]); ctx.r[31] = 0x08ae359cu; sub_08ae16d0(ctx); }
    ctx.r[4] = ctx.r[17] << 16;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = 0x0fff0000u;
    ctx.r[4] = ctx.r[4] & ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2180));
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[18]);
    ctx.r[2] = ctx.r[2] << 28;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ae35e0(PspCpuContext& ctx) {
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[4] + uint32_t(20);
    ctx.r[6] = ctx.r[4] + uint32_t(4);
    ctx.r[10] = 0u + uint32_t(37);
    { bool _take = (ctx.r[8] == 0u); ctx.r[9] = ctx.r[8] + uint32_t(796); if (_take) { goto L_08ae365c; } }
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    ctx.r[10] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[7]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]);
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[6]);
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(796));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[9]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]);
L_08ae365c:;
    { ctx.r[2] = ctx.r[10] + 0u; return; }
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24120);
    ctx.r[6] = ctx.r[4] + uint32_t(20);
    ctx.r[5] = ctx.r[4] + uint32_t(4);
    ctx.r[7] = ctx.r[4] + uint32_t(152);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]); sub_08ae16d0(ctx); return; }
}

void sub_08ae36ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24120);
    ctx.r[6] = ctx.r[4] + uint32_t(20);
    ctx.r[5] = ctx.r[4] + uint32_t(4);
    ctx.r[7] = ctx.r[4] + uint32_t(152);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]); sub_08ae16d0(ctx); return; }
}

void sub_08ae36f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c20000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[8] = ctx.r[4] + uint32_t(20);
    ctx.r[7] = ctx.r[4] + uint32_t(4);
    ctx.r[9] = ctx.r[4] + uint32_t(152);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[2] + uint32_t(-24120);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[8] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[9]);
    g_mem->write32(ctx.r[9] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[9]); ctx.r[31] = 0x08ae375cu; sub_08ae16d0(ctx); }
    ctx.r[4] = ctx.r[17] << 16;
    g_mem->write32(ctx.r[16] + uint32_t(36), ctx.r[17]);
    ctx.r[3] = 0x0fff0000u;
    ctx.r[4] = ctx.r[4] & ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(2180));
    g_mem->write32(ctx.r[16] + uint32_t(48), ctx.r[18]);
    ctx.r[2] = ctx.r[2] << 28;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write32(ctx.r[16] + uint32_t(44), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ae37a0(PspCpuContext& ctx) {
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[11] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[10] == 0u); ctx.r[9] = 0u + uint32_t(36); if (_take) { goto L_08ae3838; } }
    ctx.r[2] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae3840; } }
    ctx.r[2] = ctx.r[8] + uint32_t(-1);
L_08ae37c4:;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae3854; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(24));
L_08ae37d4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + uint32_t(37); if (_take) { goto L_08ae3838; } }
    { bool _take = (ctx.r[11] == 0u); ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(164)); if (_take) { goto L_08ae3800; } }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae3940; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae38f8; } }
    if (ctx.r[6] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(56)); goto L_08ae394c; }
L_08ae3800:;
    if (ctx.r[7] == 0u) { ctx.r[9] = 0u + 0u; goto L_08ae3838; }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(56));
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[6] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_08ae3930; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae38c0; } }
    { bool _take = (ctx.r[8] == ctx.r[2]); /* nop */ if (_take) { goto L_08ae3864; } }
L_08ae3834:;
    ctx.r[9] = 0u + 0u;
L_08ae3838:;
    { ctx.r[2] = ctx.r[9] + 0u; return; }
L_08ae3840:;
    if (ctx.r[6] == ctx.r[2]) { ctx.r[2] = ctx.r[8] + uint32_t(-1); goto L_08ae37c4; }
    ctx.r[9] = 0u + uint32_t(25);
L_08ae384c:;
    { ctx.r[2] = ctx.r[9] + 0u; return; }
L_08ae3854:;
    if (ctx.r[8] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(24)); goto L_08ae37d4; }
    { ctx.r[9] = 0u + uint32_t(25); goto L_08ae384c; }
L_08ae3864:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.f[0] = u32_to_f32(ctx.r[6]); if (_take) { goto L_08ae3c54; } }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ae3870:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19792));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(76));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19796));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); } goto L_08ae3994; }
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    ctx.r[9] = 0u + 0u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
L_08ae38b8:;
    { ctx.r[2] = ctx.r[9] + 0u; return; }
L_08ae38c0:;
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(24));
    ctx.r[2] = (ctx.r[8] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = g_mem->read32(ctx.r[9] + uint32_t(68)); if (_take) { goto L_08ae39a4; } }
L_08ae38d0:;
    ctx.r[2] = (ctx.r[8] < uint32_t(11)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[9] = 0u + 0u; goto L_08ae3838; }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[8] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3084);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae3800u: goto L_08ae3800; case 0x08ae3834u: goto L_08ae3834; case 0x08ae38d0u: goto L_08ae38d0; case 0x08ae390cu: goto L_08ae390c; case 0x08ae3930u: goto L_08ae3930; case 0x08ae39dcu: goto L_08ae39dc; case 0x08ae3a30u: goto L_08ae3a30; case 0x08ae3a3cu: goto L_08ae3a3c; case 0x08ae3a48u: goto L_08ae3a48; case 0x08ae3a54u: goto L_08ae3a54; case 0x08ae3aa0u: goto L_08ae3aa0; case 0x08ae3aacu: goto L_08ae3aac; case 0x08ae3ab8u: goto L_08ae3ab8; case 0x08ae3ac4u: goto L_08ae3ac4; case 0x08ae3accu: goto L_08ae3acc; case 0x08ae3b08u: goto L_08ae3b08; case 0x08ae3b38u: goto L_08ae3b38; case 0x08ae3b70u: goto L_08ae3b70; case 0x08ae3b8cu: goto L_08ae3b8c; case 0x08ae3ba4u: goto L_08ae3ba4; case 0x08ae3bd0u: goto L_08ae3bd0; case 0x08ae3c04u: goto L_08ae3c04; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae38f8:;
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(56));
    ctx.r[2] = (ctx.r[5] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[14] = g_mem->read32(ctx.r[9] + uint32_t(68)); if (_take) { goto L_08ae39c0; } }
L_08ae390c:;
    ctx.r[2] = (ctx.r[5] < uint32_t(11)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0x08be0000u; if (_take) { goto L_08ae3800; } }
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3128);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae3800u: goto L_08ae3800; case 0x08ae3834u: goto L_08ae3834; case 0x08ae38d0u: goto L_08ae38d0; case 0x08ae390cu: goto L_08ae390c; case 0x08ae3930u: goto L_08ae3930; case 0x08ae39dcu: goto L_08ae39dc; case 0x08ae3a30u: goto L_08ae3a30; case 0x08ae3a3cu: goto L_08ae3a3c; case 0x08ae3a48u: goto L_08ae3a48; case 0x08ae3a54u: goto L_08ae3a54; case 0x08ae3aa0u: goto L_08ae3aa0; case 0x08ae3aacu: goto L_08ae3aac; case 0x08ae3ab8u: goto L_08ae3ab8; case 0x08ae3ac4u: goto L_08ae3ac4; case 0x08ae3accu: goto L_08ae3acc; case 0x08ae3b08u: goto L_08ae3b08; case 0x08ae3b38u: goto L_08ae3b38; case 0x08ae3b70u: goto L_08ae3b70; case 0x08ae3b8cu: goto L_08ae3b8c; case 0x08ae3ba4u: goto L_08ae3ba4; case 0x08ae3bd0u: goto L_08ae3bd0; case 0x08ae3c04u: goto L_08ae3c04; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae3930:;
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = ctx.r[9] + 0u;
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[6]); return; }
L_08ae3940:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(56));
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]); goto L_08ae3800; }
L_08ae394c:;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[0] = u32_to_f32(ctx.r[2]); if (_take) { goto L_08ae3c70; } }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ae3958:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19792));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(76));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19796));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08ae3c3c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[3]); goto L_08ae3800; }
L_08ae3994:;
    ctx.r[9] = 0u + 0u;
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]); goto L_08ae38b8; }
L_08ae39a4:;
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[8] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3172);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae3800u: goto L_08ae3800; case 0x08ae3834u: goto L_08ae3834; case 0x08ae38d0u: goto L_08ae38d0; case 0x08ae390cu: goto L_08ae390c; case 0x08ae3930u: goto L_08ae3930; case 0x08ae39dcu: goto L_08ae39dc; case 0x08ae3a30u: goto L_08ae3a30; case 0x08ae3a3cu: goto L_08ae3a3c; case 0x08ae3a48u: goto L_08ae3a48; case 0x08ae3a54u: goto L_08ae3a54; case 0x08ae3aa0u: goto L_08ae3aa0; case 0x08ae3aacu: goto L_08ae3aac; case 0x08ae3ab8u: goto L_08ae3ab8; case 0x08ae3ac4u: goto L_08ae3ac4; case 0x08ae3accu: goto L_08ae3acc; case 0x08ae3b08u: goto L_08ae3b08; case 0x08ae3b38u: goto L_08ae3b38; case 0x08ae3b70u: goto L_08ae3b70; case 0x08ae3b8cu: goto L_08ae3b8c; case 0x08ae3ba4u: goto L_08ae3ba4; case 0x08ae3bd0u: goto L_08ae3bd0; case 0x08ae3c04u: goto L_08ae3c04; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae39c0:;
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3196);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae3800u: goto L_08ae3800; case 0x08ae3834u: goto L_08ae3834; case 0x08ae38d0u: goto L_08ae38d0; case 0x08ae390cu: goto L_08ae390c; case 0x08ae3930u: goto L_08ae3930; case 0x08ae39dcu: goto L_08ae39dc; case 0x08ae3a30u: goto L_08ae3a30; case 0x08ae3a3cu: goto L_08ae3a3c; case 0x08ae3a48u: goto L_08ae3a48; case 0x08ae3a54u: goto L_08ae3a54; case 0x08ae3aa0u: goto L_08ae3aa0; case 0x08ae3aacu: goto L_08ae3aac; case 0x08ae3ab8u: goto L_08ae3ab8; case 0x08ae3ac4u: goto L_08ae3ac4; case 0x08ae3accu: goto L_08ae3acc; case 0x08ae3b08u: goto L_08ae3b08; case 0x08ae3b38u: goto L_08ae3b38; case 0x08ae3b70u: goto L_08ae3b70; case 0x08ae3b8cu: goto L_08ae3b8c; case 0x08ae3ba4u: goto L_08ae3ba4; case 0x08ae3bd0u: goto L_08ae3bd0; case 0x08ae3c04u: goto L_08ae3c04; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae39dc:;
    ctx.r[8] = 0u + uint32_t(8);
    ctx.r[9] = 0u + 0u;
L_08ae39e4:;
    { uint64_t p = uint64_t(ctx.r[6]) * uint64_t(ctx.r[8]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.lo;
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[9])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[2] >> 3;
    ctx.r[9] = 0u + 0u;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[8])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[6] = ctx.r[3] << 29;
    ctx.r[2] = ctx.r[6] | ctx.r[2];
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[10])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
L_08ae3a28:;
    { ctx.r[2] = ctx.r[9] + 0u; return; }
L_08ae3a30:;
    ctx.r[8] = 0u + uint32_t(16);
    { ctx.r[9] = 0u + 0u; goto L_08ae39e4; }
L_08ae3a3c:;
    ctx.r[8] = 0u + uint32_t(24);
    { ctx.r[9] = 0u + 0u; goto L_08ae39e4; }
L_08ae3a48:;
    ctx.r[8] = 0u + uint32_t(32);
    { ctx.r[9] = 0u + 0u; goto L_08ae39e4; }
L_08ae3a54:;
    ctx.r[12] = 0u + uint32_t(8);
    ctx.r[13] = 0u + 0u;
L_08ae3a5c:;
    { uint64_t p = uint64_t(ctx.r[12]) * uint64_t(ctx.r[6]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.lo;
    ctx.lo = ctx.r[3];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[12])) * int64_t(int32_t(ctx.r[5])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.r[2] >> 3;
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[13])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[6] = ctx.r[3] << 29;
    ctx.r[2] = ctx.r[6] | ctx.r[2];
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[14])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]); goto L_08ae3800; }
L_08ae3aa0:;
    ctx.r[12] = 0u + uint32_t(16);
    { ctx.r[13] = 0u + 0u; goto L_08ae3a5c; }
L_08ae3aac:;
    ctx.r[12] = 0u + uint32_t(24);
    { ctx.r[13] = 0u + 0u; goto L_08ae3a5c; }
L_08ae3ab8:;
    ctx.r[12] = 0u + uint32_t(32);
    { ctx.r[13] = 0u + 0u; goto L_08ae3a5c; }
L_08ae3ac4:;
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[6]); goto L_08ae3800; }
L_08ae3acc:;
    ctx.r[2] = ctx.r[5] + uint32_t(12);
    ctx.r[3] = 0x92490000u;
    ctx.r[2] = ctx.r[2] >> 1;
    ctx.r[3] = ctx.r[3] | 0x2493u;
    { uint64_t p = uint64_t(ctx.r[2]) * uint64_t(ctx.r[3]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] >> 2;
    ctx.r[2] = ctx.r[2] << 3;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[10])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08ae3a28; }
L_08ae3b08:;
    ctx.r[2] = ctx.r[5] + uint32_t(62);
    ctx.r[2] = ctx.r[2] >> 6;
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[10])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08ae3a28; }
L_08ae3b38:;
    ctx.r[2] = ctx.r[5] + uint32_t(26);
    ctx.r[3] = 0x24920000u;
    ctx.r[2] = ctx.r[2] >> 2;
    ctx.r[3] = ctx.r[3] | 0x4925u;
    { uint64_t p = uint64_t(ctx.r[2]) * uint64_t(ctx.r[3]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[10])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08ae3a28; }
L_08ae3b70:;
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[10])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]); goto L_08ae3a28; }
L_08ae3b8c:;
    g_mem->write32(ctx.r[11] + uint32_t(0), 0u);
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[14])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]); goto L_08ae3800; }
L_08ae3ba4:;
    ctx.r[2] = ctx.r[6] + uint32_t(63);
    ctx.r[2] = ctx.r[2] >> 6;
    ctx.r[3] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[14])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]); goto L_08ae3800; }
L_08ae3bd0:;
    ctx.r[2] = ctx.r[6] + uint32_t(27);
    ctx.r[3] = 0x24920000u;
    ctx.r[2] = ctx.r[2] >> 2;
    ctx.r[3] = ctx.r[3] | 0x4925u;
    { uint64_t p = uint64_t(ctx.r[2]) * uint64_t(ctx.r[3]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] << 4;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[14])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]); goto L_08ae3800; }
L_08ae3c04:;
    ctx.r[2] = ctx.r[6] + uint32_t(13);
    ctx.r[3] = 0x92490000u;
    ctx.r[2] = ctx.r[2] >> 1;
    ctx.r[3] = ctx.r[3] | 0x2493u;
    { uint64_t p = uint64_t(ctx.r[2]) * uint64_t(ctx.r[3]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[2] >> 2;
    ctx.r[2] = ctx.r[2] << 3;
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(0));
    { int64_t p = int64_t(int32_t(ctx.r[2])) * int64_t(int32_t(ctx.r[14])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[2] = ctx.lo;
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]); goto L_08ae3800; }
L_08ae3c3c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    { g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[3]); goto L_08ae3800; }
L_08ae3c54:;
    ctx.r[3] = ctx.r[6] >> 1;
    ctx.r[2] = ctx.r[6] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[2] = ctx.f[2] + ctx.f[2]; goto L_08ae3870; }
L_08ae3c70:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[2] = ctx.f[2] + ctx.f[2]; goto L_08ae3958; }
}

void sub_08ae3c8c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(312));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[2]);
    ctx.r[5] = ctx.r[5] + uint32_t(48);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(44), 0u); ctx.r[31] = 0x08ae3cc8u; sub_08ae0720(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + uint32_t(4);
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08ae3cd8u; sub_08ae0748(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[7] = ctx.r[16] + uint32_t(12);
    ctx.r[8] = 0u + uint32_t(2);
    { ctx.r[5] = ctx.r[16] + uint32_t(8); ctx.r[31] = 0x08ae3cf0u; sub_08ae37a0(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(20); ctx.r[31] = 0x08ae3cfcu; sub_08ae0778(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[16] + uint32_t(24); if (_take) { goto L_08ae3dc0; } }
    ctx.r[5] = ctx.r[16] + uint32_t(28);
L_08ae3d10:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae3d18u; sub_08ae07f4(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(32); ctx.r[31] = 0x08ae3d24u; sub_08ae081c(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + uint32_t(33); ctx.r[31] = 0x08ae3d30u; sub_08ae0854(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae3d3cu; sub_08ae08bc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ae3d68; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(44);
    ctx.r[2] = ctx.r[2] & 0x0020u;
    ctx.r[7] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + uint32_t(1); if (_take) { goto L_08ae3d7c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08ae3d68:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08ae3d6c:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae3d7c:;
    { /* nop */ ctx.r[31] = 0x08ae3d84u; sub_08ae9b08(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08ae3d68; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(44));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08ae3d6c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(260));
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae3d6c; } }
    g_mem->write32(ctx.r[16] + uint32_t(44), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae3dc0:;
    { /* nop */ ctx.r[31] = 0x08ae3dc8u; sub_08ae07c0(ctx); }
    { ctx.r[5] = ctx.r[16] + uint32_t(28); goto L_08ae3d10; }
}

void sub_08ae3dd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-352);
    g_mem->write32(ctx.r[29] + uint32_t(336), ctx.r[30]);
    ctx.r[2] = 0u + uint32_t(36);
    ctx.r[30] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(316), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(340), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(332), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(328), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(312), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[6] + 0u; if (_take) { goto L_08ae40d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x00010000u; if (_take) { goto L_08ae4074; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(164)); if (_take) { goto L_08ae3f30; } }
    ctx.r[2] = 0x00020000u;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x00040000u; if (_take) { goto L_08ae3f30; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x00100000u; if (_take) { goto L_08ae3f30; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ae3f30; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae3e54u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340)); if (_take) { goto L_08ae40d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(336)); goto L_08ae4108; }
L_08ae3e6c:;
    ctx.r[23] = g_mem->read32(ctx.r[18] + uint32_t(132));
L_08ae3e70:;
    if (ctx.r[23] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(52)); goto L_08ae4078; }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(156));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae4074; } }
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae41d4; } }
    if (ctx.r[19] == ctx.r[2]) { ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(68)); goto L_08ae4230; }
L_08ae3e94:;
    ctx.r[17] = ctx.r[20] + 0u;
L_08ae3e98:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160));
    ctx.r[22] = 0u + 0u;
    { bool _take = (int32_t(ctx.r[4]) > 0); ctx.r[21] = 0u + 0u; if (_take) { goto L_08ae3ed8; } }
    { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(52)); goto L_08ae4078; }
L_08ae3eb0:;
    ctx.r[2] = (ctx.r[17] < ctx.r[22]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(52)); goto L_08ae43d4; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160));
L_08ae3ec0:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
L_08ae3ec4:;
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[4])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(52)); goto L_08ae4078; }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(156));
    ctx.r[23] = g_mem->read32(ctx.r[18] + uint32_t(132));
L_08ae3ed8:;
    ctx.r[2] = ctx.r[21] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[23];
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[3] == 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08ae3ec4; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(136));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[29] + uint32_t(8); if (_take) { goto L_08ae416c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(116));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(28); ctx.r[31] = 0x08ae3f14u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(280)); if (_take) { goto L_08ae40d0; } }
L_08ae3f1c:;
    ctx.r[2] = (ctx.r[17] < ctx.r[22]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[22] = ctx.r[22] + ctx.r[3]; if (_take) { goto L_08ae3eb0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(160)); goto L_08ae3ec0; }
L_08ae3f30:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(156));
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae40d0; } }
    ctx.r[2] = 0x00100000u;
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[4] = ctx.r[30] + 0u; if (_take) { goto L_08ae4380; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(160));
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = 0u + uint32_t(2); if (_take) { goto L_08ae4100; } }
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[20]);
    ctx.r[20] = 0u + 0u;
L_08ae3f60:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = 0x00010000u;
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    { bool _take = (ctx.r[19] == ctx.r[3]); ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0)); if (_take) { goto L_08ae4174; } }
    ctx.r[2] = 0x00020000u;
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[2] = 0x00040000u; if (_take) { goto L_08ae4134; } }
    ctx.r[2] = ctx.r[19] ^ ctx.r[2];
    ctx.r[3] = 0u + uint32_t(4);
    if (ctx.r[2] == 0) { ctx.r[19] = ctx.r[3]; }
L_08ae3f90:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(136));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[29] + uint32_t(8); if (_take) { goto L_08ae44b8; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(116));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(28); ctx.r[31] = 0x08ae3facu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[19] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]); if (_take) { goto L_08ae417c; } }
    ctx.r[2] = 0u + uint32_t(4);
    { bool _take = (ctx.r[19] == ctx.r[2]); ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(268)); if (_take) { goto L_08ae413c; } }
L_08ae3fc8:;
    ctx.r[19] = 0u + uint32_t(2);
L_08ae3fcc:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08ae3fd0:;
    ctx.r[2] = (ctx.r[20] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08ae4100; } }
    ctx.r[17] = 0u + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae4030; } }
    { ctx.r[23] = g_mem->read32(ctx.r[18] + uint32_t(132)); goto L_08ae3e70; }
L_08ae3ff0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
    ctx.r[6] = ctx.r[29] + uint32_t(8);
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(116));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(28); ctx.r[31] = 0x08ae400cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(280));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ae4018:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    ctx.r[20] = ctx.r[20] + ctx.r[2];
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(8); if (_take) { goto L_08ae3e6c; } }
L_08ae4030:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(136));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(156)); goto L_08ae3ff0; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(156));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ae406cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ae4018; }
L_08ae4074:;
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(52));
L_08ae4078:;
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[16] = ctx.r[30] + 0u; if (_take) { goto L_08ae40c4; } }
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + uint32_t(38);
L_08ae4088:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ae40a0u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(52)); goto L_08ae40b4; }
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340)); if (_take) { goto L_08ae40d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(52));
L_08ae40b4:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08ae4088; } }
L_08ae40c4:;
    ctx.r[4] = ctx.r[30] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae40d0u; sub_08ae309c(ctx); }
L_08ae40d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340));
L_08ae40d4:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(336));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(332));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(328));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(324));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(320));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(316));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(312));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(304));
    { ctx.r[29] = ctx.r[29] + uint32_t(352); return; }
L_08ae4100:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(336));
L_08ae4108:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(332));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(328));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(324));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(320));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(316));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(312));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[2] = 0u + uint32_t(38);
    { ctx.r[29] = ctx.r[29] + uint32_t(352); return; }
L_08ae4134:;
    { ctx.r[19] = 0u + uint32_t(2); goto L_08ae3f90; }
L_08ae413c:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(264)); if (_take) { goto L_08ae3fc8; } }
    ctx.r[2] = (ctx.r[6] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08ae426c; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3220);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae4268u: goto L_08ae4268; case 0x08ae429cu: goto L_08ae429c; case 0x08ae42d4u: goto L_08ae42d4; case 0x08ae42e0u: goto L_08ae42e0; case 0x08ae42ecu: goto L_08ae42ec; case 0x08ae42f8u: goto L_08ae42f8; case 0x08ae4328u: goto L_08ae4328; case 0x08ae435cu: goto L_08ae435c; case 0x08ae4368u: goto L_08ae4368; case 0x08ae4374u: goto L_08ae4374; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae416c:;
    { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(40)); goto L_08ae3f1c; }
L_08ae4174:;
    { ctx.r[19] = 0u + uint32_t(1); goto L_08ae3f90; }
L_08ae417c:;
    { bool _take = (int32_t(ctx.r[20]) < 0); ctx.f[1] = u32_to_f32(ctx.r[20]); if (_take) { goto L_08ae439c; } }
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
L_08ae4188:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19800));
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(19804));
    ctx.f[1] = ctx.f[0] / ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(272));
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[0] = ctx.f[1] * ctx.f[2];
    ctx.fcr31 = (ctx.f[3] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); } goto L_08ae4224; }
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.r[2] = 0x80000000u;
    ctx.r[19] = 0u + uint32_t(2);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[20] = f32_to_u32(ctx.f[0]);
    { ctx.r[20] = ctx.r[20] | ctx.r[2]; goto L_08ae3fcc; }
L_08ae41d4:;
    { bool _take = (int32_t(ctx.r[20]) < 0); ctx.f[0] = u32_to_f32(ctx.r[20]); if (_take) { goto L_08ae43b8; } }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ae41e0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19800));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19804));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); } goto L_08ae4260; }
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[17] = f32_to_u32(ctx.f[0]);
    { ctx.r[17] = ctx.r[17] | ctx.r[2]; goto L_08ae3e98; }
L_08ae4224:;
    ctx.r[19] = 0u + uint32_t(2);
    { ctx.r[20] = f32_to_u32(ctx.f[0]); goto L_08ae3fcc; }
L_08ae4230:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(24)); if (_take) { goto L_08ae3e94; } }
    ctx.r[2] = (ctx.r[5] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08ae42fc; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3244);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae4268u: goto L_08ae4268; case 0x08ae429cu: goto L_08ae429c; case 0x08ae42d4u: goto L_08ae42d4; case 0x08ae42e0u: goto L_08ae42e0; case 0x08ae42ecu: goto L_08ae42ec; case 0x08ae42f8u: goto L_08ae42f8; case 0x08ae4328u: goto L_08ae4328; case 0x08ae435cu: goto L_08ae435c; case 0x08ae4368u: goto L_08ae4368; case 0x08ae4374u: goto L_08ae4374; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae4260:;
    { ctx.r[17] = f32_to_u32(ctx.f[0]); goto L_08ae3e98; }
L_08ae4268:;
    ctx.r[2] = 0u + uint32_t(6);
L_08ae426c:;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[6]) < 7) ? 1u : 0u; if (_take) { goto L_08ae4438; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08ae4404; } }
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae3fc8; } }
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4290; } }
    /* syscall/break 0x000001cd */
L_08ae4290:;
    ctx.r[19] = 0u + uint32_t(2);
    { ctx.r[20] = ctx.lo; goto L_08ae3fcc; }
L_08ae429c:;
    ctx.r[6] = 0u + uint32_t(8);
    ctx.r[7] = 0u + 0u;
L_08ae42a4:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[20] >> 29;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[4] = ctx.r[20] << 3;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08ae42bcu; sub_08b225e0(ctx); }
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae42c8; } }
    /* syscall/break 0x000001cd */
L_08ae42c8:;
    ctx.r[19] = 0u + uint32_t(2);
    { ctx.r[20] = ctx.lo; goto L_08ae3fcc; }
L_08ae42d4:;
    ctx.r[6] = 0u + uint32_t(32);
    { ctx.r[7] = 0u + 0u; goto L_08ae42a4; }
L_08ae42e0:;
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[7] = 0u + 0u; goto L_08ae42a4; }
L_08ae42ec:;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[7] = 0u + 0u; goto L_08ae42a4; }
L_08ae42f8:;
    ctx.r[2] = 0u + uint32_t(6);
L_08ae42fc:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 7) ? 1u : 0u; if (_take) { goto L_08ae4494; } }
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_08ae4460; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae3e94; } }
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4320; } }
    /* syscall/break 0x000001cd */
L_08ae4320:;
    { ctx.r[17] = ctx.lo; goto L_08ae3e98; }
L_08ae4328:;
    ctx.r[6] = 0u + uint32_t(32);
    ctx.r[7] = 0u + 0u;
L_08ae4330:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[20] >> 29;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[2] | ctx.r[5];
    { ctx.r[4] = ctx.r[20] << 3; ctx.r[31] = 0x08ae4348u; sub_08b225e0(ctx); }
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4354; } }
    /* syscall/break 0x000001cd */
L_08ae4354:;
    { ctx.r[17] = ctx.lo; goto L_08ae3e98; }
L_08ae435c:;
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[7] = 0u + 0u; goto L_08ae4330; }
L_08ae4368:;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[7] = 0u + 0u; goto L_08ae4330; }
L_08ae4374:;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = 0u + 0u; goto L_08ae4330; }
L_08ae4380:;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    { ctx.r[6] = 0x00080000u; ctx.r[31] = 0x08ae438cu; sub_08ae0748(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340)); if (_take) { goto L_08ae40d4; } }
    { ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(156)); goto L_08ae3f60; }
L_08ae439c:;
    ctx.r[3] = ctx.r[20] >> 1;
    ctx.r[2] = ctx.r[20] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08ae4188; }
L_08ae43b8:;
    ctx.r[2] = ctx.r[20] & 0x0001u;
    ctx.r[3] = ctx.r[20] >> 1;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[1])));
    { ctx.f[2] = ctx.f[2] + ctx.f[2]; goto L_08ae41e0; }
L_08ae43d4:;
    ctx.r[5] = ctx.r[30] + 0u;
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ae40c4; } }
L_08ae43e0:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(56));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(76), ctx.r[21]);
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ae43e0; } }
    { /* nop */ goto L_08ae4078; }
L_08ae4404:;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_08ae44ec; } }
    { bool _take = (ctx.r[6] != ctx.r[2]); ctx.r[19] = 0u + uint32_t(2); if (_take) { goto L_08ae3fcc; } }
    ctx.r[2] = ctx.r[20] << 5;
    ctx.r[3] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 4;
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4430; } }
    /* syscall/break 0x000001cd */
L_08ae4430:;
    { ctx.r[20] = ctx.lo; goto L_08ae3fcc; }
L_08ae4438:;
    ctx.r[2] = ctx.r[20] << 4;
    ctx.r[3] = ctx.r[20] << 1;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 3;
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4454; } }
    /* syscall/break 0x000001cd */
L_08ae4454:;
    ctx.r[19] = 0u + uint32_t(2);
    { ctx.r[20] = ctx.lo; goto L_08ae3fcc; }
L_08ae4460:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_08ae451c; } }
    if (ctx.r[5] != ctx.r[2]) { ctx.r[17] = ctx.r[20] + 0u; goto L_08ae3e98; }
    ctx.r[3] = ctx.r[20] << 2;
    ctx.r[2] = ctx.r[20] << 5;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 4;
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae448c; } }
    /* syscall/break 0x000001cd */
L_08ae448c:;
    { ctx.r[17] = ctx.lo; goto L_08ae3e98; }
L_08ae4494:;
    ctx.r[3] = ctx.r[20] << 1;
    ctx.r[2] = ctx.r[20] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 3;
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae44b0; } }
    /* syscall/break 0x000001cd */
L_08ae44b0:;
    { ctx.r[17] = ctx.lo; goto L_08ae3e98; }
L_08ae44b8:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(132));
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae44dcu; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08ae3fd0; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340)); goto L_08ae40d4; }
L_08ae44ec:;
    ctx.r[2] = 0x38e30000u;
    ctx.r[3] = ctx.r[20] << 6;
    ctx.r[2] = ctx.r[2] | 0x8e39u;
    { uint64_t p = uint64_t(ctx.r[3]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[19] = 0u + uint32_t(2);
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.r[3] >> 3;
    { bool _take = (ctx.r[16] != 0u); { uint32_t d = ctx.r[16]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4514; } }
    /* syscall/break 0x000001cd */
L_08ae4514:;
    { ctx.r[20] = ctx.lo; goto L_08ae3fcc; }
L_08ae451c:;
    ctx.r[2] = 0x38e30000u;
    ctx.r[3] = ctx.r[20] << 6;
    ctx.r[2] = ctx.r[2] | 0x8e39u;
    { uint64_t p = uint64_t(ctx.r[3]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.r[3] >> 3;
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4540; } }
    /* syscall/break 0x000001cd */
L_08ae4540:;
    { ctx.r[17] = ctx.lo; goto L_08ae3e98; }
}

void sub_08ae4548(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[9] = ctx.r[5] + 0u;
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = 0u + uint32_t(36); if (_take) { goto L_08ae45f4; } }
    ctx.r[2] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae461c; } }
    ctx.r[2] = ctx.r[17] + uint32_t(-1);
L_08ae4598:;
    ctx.r[2] = (ctx.r[2] < uint32_t(2)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae4650; } }
L_08ae45a4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(37); if (_take) { goto L_08ae45f4; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(164));
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae4748; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae4784; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); /* nop */ if (_take) { goto L_08ae46a4; } }
L_08ae45d0:;
    ctx.r[20] = 0u + 0u;
L_08ae45d4:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08ae46e8; } }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae4750; } }
    { bool _take = (ctx.r[17] == ctx.r[2]); /* nop */ if (_take) { goto L_08ae4660; } }
L_08ae45f0:;
    ctx.r[16] = 0u + uint32_t(37);
L_08ae45f4:;
    ctx.r[2] = ctx.r[16] + 0u;
L_08ae45f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae461c:;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08ae4598; } }
    ctx.r[16] = 0u + uint32_t(25);
    ctx.r[2] = ctx.r[16] + 0u;
L_08ae462c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae4650:;
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[16] = 0u + uint32_t(25); if (_take) { goto L_08ae45a4; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08ae462c; }
L_08ae4660:;
    { bool _take = (int32_t(ctx.r[18]) < 0); ctx.f[0] = u32_to_f32(ctx.r[18]); if (_take) { goto L_08ae47d4; } }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ae466c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19808));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19812));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08ae4a1c; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[4] = f32_to_u32(ctx.f[0]); goto L_08ae46ec; }
L_08ae46a4:;
    { bool _take = (int32_t(ctx.r[9]) < 0); ctx.f[0] = u32_to_f32(ctx.r[9]); if (_take) { goto L_08ae47b8; } }
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08ae46b0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19808));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(76));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = ctx.f[2] / ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19812));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.fcr31 = (ctx.f[2] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08ae4a08; }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { ctx.r[20] = f32_to_u32(ctx.f[0]); goto L_08ae45d4; }
L_08ae46e8:;
    ctx.r[4] = ctx.r[18] + 0u;
L_08ae46ec:;
    ctx.r[2] = (ctx.r[20] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] - ctx.r[20]; if (_take) { goto L_08ae45f0; } }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(52));
    ctx.r[19] = ctx.r[2] + uint32_t(1);
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae45f4; } }
    ctx.r[17] = ctx.r[21] + 0u;
    ctx.r[18] = 0u + 0u;
L_08ae4710:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(96));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae4730u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[16] == 0) { ctx.r[16] = ctx.r[2]; } if (_take) { goto L_08ae4710; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_08ae45f8; }
L_08ae4748:;
    { ctx.r[20] = ctx.r[9] + 0u; goto L_08ae45d4; }
L_08ae4750:;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(68));
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); if (_take) { goto L_08ae45f0; } }
    ctx.r[2] = (ctx.r[5] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[5] < uint32_t(11)) ? 1u : 0u; if (_take) { goto L_08ae47f4; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3268);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae45d0u: goto L_08ae45d0; case 0x08ae45f0u: goto L_08ae45f0; case 0x08ae46e8u: goto L_08ae46e8; case 0x08ae4748u: goto L_08ae4748; case 0x08ae47f0u: goto L_08ae47f0; case 0x08ae4818u: goto L_08ae4818; case 0x08ae4840u: goto L_08ae4840; case 0x08ae4874u: goto L_08ae4874; case 0x08ae4880u: goto L_08ae4880; case 0x08ae488cu: goto L_08ae488c; case 0x08ae48c0u: goto L_08ae48c0; case 0x08ae48ccu: goto L_08ae48cc; case 0x08ae48d8u: goto L_08ae48d8; case 0x08ae48e4u: goto L_08ae48e4; case 0x08ae48f0u: goto L_08ae48f0; case 0x08ae4908u: goto L_08ae4908; case 0x08ae492cu: goto L_08ae492c; case 0x08ae4958u: goto L_08ae4958; case 0x08ae497cu: goto L_08ae497c; case 0x08ae4994u: goto L_08ae4994; case 0x08ae49b8u: goto L_08ae49b8; case 0x08ae49e4u: goto L_08ae49e4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae4784:;
    ctx.r[19] = g_mem->read32(ctx.r[16] + uint32_t(68));
    { bool _take = (ctx.r[19] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); if (_take) { goto L_08ae45d0; } }
    ctx.r[2] = (ctx.r[5] < uint32_t(6)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[5] < uint32_t(11)) ? 1u : 0u; if (_take) { goto L_08ae481c; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3292);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae45d0u: goto L_08ae45d0; case 0x08ae45f0u: goto L_08ae45f0; case 0x08ae46e8u: goto L_08ae46e8; case 0x08ae4748u: goto L_08ae4748; case 0x08ae47f0u: goto L_08ae47f0; case 0x08ae4818u: goto L_08ae4818; case 0x08ae4840u: goto L_08ae4840; case 0x08ae4874u: goto L_08ae4874; case 0x08ae4880u: goto L_08ae4880; case 0x08ae488cu: goto L_08ae488c; case 0x08ae48c0u: goto L_08ae48c0; case 0x08ae48ccu: goto L_08ae48cc; case 0x08ae48d8u: goto L_08ae48d8; case 0x08ae48e4u: goto L_08ae48e4; case 0x08ae48f0u: goto L_08ae48f0; case 0x08ae4908u: goto L_08ae4908; case 0x08ae492cu: goto L_08ae492c; case 0x08ae4958u: goto L_08ae4958; case 0x08ae497cu: goto L_08ae497c; case 0x08ae4994u: goto L_08ae4994; case 0x08ae49b8u: goto L_08ae49b8; case 0x08ae49e4u: goto L_08ae49e4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae47b8:;
    ctx.r[3] = ctx.r[9] >> 1;
    ctx.r[2] = ctx.r[9] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[2] = ctx.f[2] + ctx.f[2]; goto L_08ae46b0; }
L_08ae47d4:;
    ctx.r[3] = ctx.r[18] >> 1;
    ctx.r[2] = ctx.r[18] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.f[2] = float(int32_t(f32_to_u32(ctx.f[0])));
    { ctx.f[2] = ctx.f[2] + ctx.f[2]; goto L_08ae466c; }
L_08ae47f0:;
    ctx.r[2] = (ctx.r[5] < uint32_t(11)) ? 1u : 0u;
L_08ae47f4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(37); if (_take) { goto L_08ae45f4; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3316);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae45d0u: goto L_08ae45d0; case 0x08ae45f0u: goto L_08ae45f0; case 0x08ae46e8u: goto L_08ae46e8; case 0x08ae4748u: goto L_08ae4748; case 0x08ae47f0u: goto L_08ae47f0; case 0x08ae4818u: goto L_08ae4818; case 0x08ae4840u: goto L_08ae4840; case 0x08ae4874u: goto L_08ae4874; case 0x08ae4880u: goto L_08ae4880; case 0x08ae488cu: goto L_08ae488c; case 0x08ae48c0u: goto L_08ae48c0; case 0x08ae48ccu: goto L_08ae48cc; case 0x08ae48d8u: goto L_08ae48d8; case 0x08ae48e4u: goto L_08ae48e4; case 0x08ae48f0u: goto L_08ae48f0; case 0x08ae4908u: goto L_08ae4908; case 0x08ae492cu: goto L_08ae492c; case 0x08ae4958u: goto L_08ae4958; case 0x08ae497cu: goto L_08ae497c; case 0x08ae4994u: goto L_08ae4994; case 0x08ae49b8u: goto L_08ae49b8; case 0x08ae49e4u: goto L_08ae49e4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae4818:;
    ctx.r[2] = (ctx.r[5] < uint32_t(11)) ? 1u : 0u;
L_08ae481c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = 0u + 0u; if (_take) { goto L_08ae45d4; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3360);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae45d0u: goto L_08ae45d0; case 0x08ae45f0u: goto L_08ae45f0; case 0x08ae46e8u: goto L_08ae46e8; case 0x08ae4748u: goto L_08ae4748; case 0x08ae47f0u: goto L_08ae47f0; case 0x08ae4818u: goto L_08ae4818; case 0x08ae4840u: goto L_08ae4840; case 0x08ae4874u: goto L_08ae4874; case 0x08ae4880u: goto L_08ae4880; case 0x08ae488cu: goto L_08ae488c; case 0x08ae48c0u: goto L_08ae48c0; case 0x08ae48ccu: goto L_08ae48cc; case 0x08ae48d8u: goto L_08ae48d8; case 0x08ae48e4u: goto L_08ae48e4; case 0x08ae48f0u: goto L_08ae48f0; case 0x08ae4908u: goto L_08ae4908; case 0x08ae492cu: goto L_08ae492c; case 0x08ae4958u: goto L_08ae4958; case 0x08ae497cu: goto L_08ae497c; case 0x08ae4994u: goto L_08ae4994; case 0x08ae49b8u: goto L_08ae49b8; case 0x08ae49e4u: goto L_08ae49e4; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae4840:;
    ctx.r[6] = 0u + uint32_t(16);
    ctx.r[7] = 0u + 0u;
L_08ae4848:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[18] >> 29;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[4] = ctx.r[18] << 3;
    { ctx.r[5] = ctx.r[2] | ctx.r[5]; ctx.r[31] = 0x08ae4860u; sub_08b225e0(ctx); }
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae486c; } }
    /* syscall/break 0x000001cd */
L_08ae486c:;
    { ctx.r[4] = ctx.lo; goto L_08ae46ec; }
L_08ae4874:;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[7] = 0u + 0u; goto L_08ae4848; }
L_08ae4880:;
    ctx.r[6] = 0u + uint32_t(32);
    { ctx.r[7] = 0u + 0u; goto L_08ae4848; }
L_08ae488c:;
    ctx.r[6] = 0u + uint32_t(32);
    ctx.r[7] = 0u + 0u;
L_08ae4894:;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[9] >> 29;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[5] = ctx.r[2] | ctx.r[5];
    { ctx.r[4] = ctx.r[9] << 3; ctx.r[31] = 0x08ae48acu; sub_08b225e0(ctx); }
    { bool _take = (ctx.r[19] != 0u); { uint32_t d = ctx.r[19]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae48b8; } }
    /* syscall/break 0x000001cd */
L_08ae48b8:;
    { ctx.r[20] = ctx.lo; goto L_08ae45d4; }
L_08ae48c0:;
    ctx.r[6] = 0u + uint32_t(16);
    { ctx.r[7] = 0u + 0u; goto L_08ae4894; }
L_08ae48cc:;
    ctx.r[6] = 0u + uint32_t(24);
    { ctx.r[7] = 0u + 0u; goto L_08ae4894; }
L_08ae48d8:;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = 0u + 0u; goto L_08ae4848; }
L_08ae48e4:;
    ctx.r[6] = 0u + uint32_t(8);
    { ctx.r[7] = 0u + 0u; goto L_08ae4894; }
L_08ae48f0:;
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[19] != 0u); { uint32_t d = ctx.r[19]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4900; } }
    /* syscall/break 0x000001cd */
L_08ae4900:;
    { ctx.r[20] = ctx.lo; goto L_08ae45d4; }
L_08ae4908:;
    ctx.r[2] = ctx.r[9] << 4;
    ctx.r[3] = ctx.r[9] << 1;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 3;
    { bool _take = (ctx.r[19] != 0u); { uint32_t d = ctx.r[19]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4924; } }
    /* syscall/break 0x000001cd */
L_08ae4924:;
    { ctx.r[20] = ctx.lo; goto L_08ae45d4; }
L_08ae492c:;
    ctx.r[2] = 0x38e30000u;
    ctx.r[3] = ctx.r[9] << 6;
    ctx.r[2] = ctx.r[2] | 0x8e39u;
    { uint64_t p = uint64_t(ctx.r[3]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.r[3] >> 3;
    { bool _take = (ctx.r[19] != 0u); { uint32_t d = ctx.r[19]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4950; } }
    /* syscall/break 0x000001cd */
L_08ae4950:;
    { ctx.r[20] = ctx.lo; goto L_08ae45d4; }
L_08ae4958:;
    ctx.r[2] = ctx.r[9] << 5;
    ctx.r[3] = ctx.r[9] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 4;
    { bool _take = (ctx.r[19] != 0u); { uint32_t d = ctx.r[19]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4974; } }
    /* syscall/break 0x000001cd */
L_08ae4974:;
    { ctx.r[20] = ctx.lo; goto L_08ae45d4; }
L_08ae497c:;
    ctx.r[2] = 0u + 0u;
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae498c; } }
    /* syscall/break 0x000001cd */
L_08ae498c:;
    { ctx.r[4] = ctx.lo; goto L_08ae46ec; }
L_08ae4994:;
    ctx.r[2] = ctx.r[18] << 4;
    ctx.r[3] = ctx.r[18] << 1;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 3;
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae49b0; } }
    /* syscall/break 0x000001cd */
L_08ae49b0:;
    { ctx.r[4] = ctx.lo; goto L_08ae46ec; }
L_08ae49b8:;
    ctx.r[2] = 0x38e30000u;
    ctx.r[3] = ctx.r[18] << 6;
    ctx.r[2] = ctx.r[2] | 0x8e39u;
    { uint64_t p = uint64_t(ctx.r[3]) * uint64_t(ctx.r[2]); ctx.lo = uint32_t(p); ctx.hi = uint32_t(p >> 32); }
    ctx.r[3] = ctx.hi;
    ctx.r[2] = ctx.r[3] >> 3;
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae49dc; } }
    /* syscall/break 0x000001cd */
L_08ae49dc:;
    { ctx.r[4] = ctx.lo; goto L_08ae46ec; }
L_08ae49e4:;
    ctx.r[2] = ctx.r[18] << 5;
    ctx.r[3] = ctx.r[18] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] >> 4;
    { bool _take = (ctx.r[17] != 0u); { uint32_t d = ctx.r[17]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08ae4a00; } }
    /* syscall/break 0x000001cd */
L_08ae4a00:;
    { ctx.r[4] = ctx.lo; goto L_08ae46ec; }
L_08ae4a08:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[20] = f32_to_u32(ctx.f[0]);
    { ctx.r[20] = ctx.r[20] | ctx.r[2]; goto L_08ae45d4; }
L_08ae4a1c:;
    ctx.r[2] = 0x80000000u;
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[0]);
    { ctx.r[4] = ctx.r[4] | ctx.r[2]; goto L_08ae46ec; }
}

void sub_08ae4a30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(48)); ctx.r[31] = 0x08ae4a60u; sub_08ae5c30(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae4a70u; sub_08ae5288(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(208));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae4a7cu; sub_08ae33c0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(128));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae4bc8; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae4c44; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08ae4be0; }
L_08ae4a98:;
    ctx.r[5] = ctx.r[16] + uint32_t(328);
L_08ae4a9c:;
    ctx.r[6] = ctx.r[16] + uint32_t(340);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae4aa8u; sub_08ae08ec(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(180));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae4abcu; sub_08ae0a9c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08ae4accu; sub_08ae3dd0(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
    { ctx.r[8] = 0u + uint32_t(2); ctx.r[31] = 0x08ae4ae4u; sub_08ae4548(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[17] = 0u + 0u; ctx.r[31] = 0x08ae4af4u; sub_08ae0c4c(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(32)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[18] = ctx.r[29] + uint32_t(4);
    ctx.r[21] = 0u + uint32_t(16);
    { ctx.r[20] = 0u + uint32_t(4); ctx.r[31] = 0x08ae4b0cu; sub_08ae54b0(ctx); }
    ctx.r[6] = 0u + uint32_t(76);
L_08ae4b10:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae4b1cu; sub_08b2b5b4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[3] = ctx.r[21] << (ctx.r[17] & 31u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[5] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[2]);
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x08ae4b3cu; sub_08ae0d20(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ae4b48u; sub_08ae0de8(ctx); }
    { bool _take = (ctx.r[17] != ctx.r[20]); ctx.r[6] = 0u + uint32_t(76); if (_take) { goto L_08ae4b10; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(44));
    if (ctx.r[5] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436)); goto L_08ae4b68; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae4b64u; sub_08ae2d9c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436));
L_08ae4b68:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae4b90; } }
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae4b78u; sub_08ae06ec(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(436));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[5] = 0u + uint32_t(1);
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ae4b90u; g_hle->dispatchCall(ctx, _tgt); }
L_08ae4b90:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae4ba0u; sub_08ae5a78(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ae4bc8:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(212));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae4bd8u; sub_08ae03b8(ctx); }
    { ctx.r[5] = ctx.r[16] + uint32_t(328); goto L_08ae4a9c; }
L_08ae4be0:;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(312), ctx.r[2]); if (_take) { goto L_08ae4a98; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1272));
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[5] = ctx.r[16] + uint32_t(328); if (_take) { goto L_08ae4a9c; } }
    ctx.r[17] = 0u + 0u;
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
L_08ae4c00:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(312));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(1268));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.lo;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] + ctx.r[6];
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08ae4c24u; sub_08ae2014(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1272));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); } if (_take) { goto L_08ae4c00; } }
    { ctx.r[5] = ctx.r[16] + uint32_t(328); goto L_08ae4a9c; }
L_08ae4c44:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(216));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(220));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(224));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(228));
    ctx.f[16] = g_mem->readf32(ctx.r[16] + uint32_t(232));
    ctx.f[17] = g_mem->readf32(ctx.r[16] + uint32_t(236));
    ctx.f[18] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[19] = g_mem->readf32(ctx.r[16] + uint32_t(244));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae4c70u; sub_08ae0134(ctx); }
    { ctx.r[5] = ctx.r[16] + uint32_t(328); goto L_08ae4a9c; }
}

void sub_08ae4c78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]); if (_take) { goto L_08ae4cd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ae4d08; } }
L_08ae4cac:;
    ctx.r[3] = 0u + 0u;
L_08ae4cb0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae4cd0:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[2] = ctx.r[4] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae4cac; } }
    ctx.r[4] = (ctx.r[4] & ~0x40u) | ((0u & 0x1u) << 6);
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[4]);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae4d08:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae4d10u; sub_08ae06ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae4cb0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0)));
    ctx.r[11] = ctx.r[2] | 0x0040u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[11]); if (_take) { goto L_08ae4cac; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ae4cac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(1280));
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = (ctx.r[11] >> 8) & 0x1u; ctx.r[31] = 0x08ae4d64u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae4cb0; } }
    ctx.r[17] = ctx.r[29] + uint32_t(8);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[18] = g_mem->read32(ctx.r[16] + uint32_t(148)); ctx.r[31] = 0x08ae4d80u; sub_08ae3c8c(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(16); ctx.r[31] = 0x08ae4d8cu; sub_08ae6714(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(52), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(56), ctx.r[3]); if (_take) { goto L_08ae4e04; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(164));
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae4dbcu; sub_08ae6c34(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
L_08ae4dc0:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ae4dc8u; sub_08ae6708(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae4dd4u; sub_08ae4a30(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(41)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = (ctx.r[3] & ~0x100u) | ((0u & 0x1u) << 8);
    { g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[3]); ctx.r[31] = 0x08ae4decu; sub_08ae6294(ctx); }
L_08ae4dec:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae4cac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    { g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]); goto L_08ae4cb0; }
L_08ae4e04:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ae4dec; } }
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae4e20u; sub_08ae6acc(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; goto L_08ae4dc0; }
}

void sub_08ae4e28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[2] = ctx.r[2] & 0x0100u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae4fdc; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae4f74; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae4e5cu; sub_08ae0564(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19816));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(392));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(408));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(396));
    ctx.f[3] = ctx.f[1] - ctx.f[3];
    ctx.f[0] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(412));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(148));
    ctx.f[2] = ctx.f[1] - ctx.f[2];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(2092));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(84));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[1] = ctx.f[1] * ctx.f[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[3] = ctx.f[3] * ctx.f[0]; if (_take) { goto L_08ae4ff4; } }
    ctx.r[3] = 0u + 0u;
L_08ae4eb8:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[3] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08ae4f88; } }
L_08ae4ecc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae4ed4u; sub_08ae4c78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19820));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = 0u + uint32_t(1001);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = ctx.lo;
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1000);
    { bool _take = (ctx.r[4] == ctx.r[3]); g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[3]); if (_take) { goto L_08ae4fdc; } }
L_08ae4f10:;
    ctx.r[6] = ctx.r[16] + uint32_t(20);
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    ctx.r[8] = ctx.r[4] + uint32_t(1232);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[6]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(1232));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(136));
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
L_08ae4f50:;
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08ae500c; }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (ctx.r[2] != ctx.r[8]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12)); goto L_08ae4f50; }
L_08ae4f6c:;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[16]);
L_08ae4f74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae4f88:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae5028; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae4fa0u; sub_08ae4c78(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19820));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[2] = 0u + uint32_t(1001);
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[3] = ctx.lo;
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = ctx.r[3] + uint32_t(1000);
    { bool _take = (ctx.r[4] != ctx.r[3]); g_mem->write32(ctx.r[16] + uint32_t(136), ctx.r[3]); if (_take) { goto L_08ae4f10; } }
L_08ae4fdc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae4ff4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08ae4eb8; } }
    { ctx.r[3] = 0u + 0u; goto L_08ae4eb8; }
L_08ae500c:;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[7]);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[6]); goto L_08ae4f6c; }
L_08ae5028:;
    { ctx.r[5] = ctx.r[3] + 0u; goto L_08ae4ecc; }
}

void sub_08ae5030(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.r[3] = 0u + uint32_t(36);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[13]; if (_take) { goto L_08ae5118; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae5118; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08ae5194; } }
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = ctx.f[0]; goto L_08ae509c; }
L_08ae509c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19824));
    ctx.fcr31 = (ctx.f[0] < ctx.f[21]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[21] = ctx.f[0]; goto L_08ae50b4; }
L_08ae50b4:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[20] = ctx.f[0]; goto L_08ae50c4; }
L_08ae50c4:;
    g_mem->writef32(ctx.r[17] + uint32_t(392), ctx.f[21]);
    { bool _take = (ctx.r[5] != 0u); g_mem->writef32(ctx.r[17] + uint32_t(396), ctx.f[20]); if (_take) { goto L_08ae5100; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_08ae513c; } }
L_08ae50dc:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08ae4e28(ctx); return; }
L_08ae5100:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    g_mem->writef32(ctx.r[17] + uint32_t(400), ctx.f[21]);
    { bool _take = (int32_t(ctx.r[2]) <= 0); g_mem->writef32(ctx.r[17] + uint32_t(404), ctx.f[20]); if (_take) { goto L_08ae50dc; } }
    { ctx.r[16] = ctx.r[17] + 0u; goto L_08ae513c; }
L_08ae5118:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae513c:;
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
L_08ae5144:;
    ctx.f[12] = ctx.f[21];
    ctx.f[13] = ctx.f[20];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(116));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae5160u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[3] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08ae5144; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08ae4e28(ctx); return; }
L_08ae5194:;
    ctx.fcr31 = (ctx.f[20] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[21] = ctx.f[0]; if (_take) { goto L_08ae509c; } }
    { ctx.f[20] = ctx.f[0]; goto L_08ae509c; }
}

void sub_08ae51ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.f[1] = ctx.f[12];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.f[2] = ctx.f[13];
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae5244; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(49); if (_take) { goto L_08ae5244; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); /* nop */ if (_take) { goto L_08ae5254; } }
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[0]; goto L_08ae5200; }
L_08ae5200:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19828));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[0]; goto L_08ae5218; }
L_08ae5218:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[2] = ctx.f[0]; goto L_08ae5228; }
L_08ae5228:;
    ctx.f[13] = g_mem->readf32(ctx.r[6] + uint32_t(396));
    ctx.f[12] = g_mem->readf32(ctx.r[6] + uint32_t(392));
    g_mem->writef32(ctx.r[6] + uint32_t(408), ctx.f[1]);
    ctx.r[5] = 0u + 0u;
    { g_mem->writef32(ctx.r[6] + uint32_t(412), ctx.f[2]); ctx.r[31] = 0x08ae5240u; sub_08ae5030(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
L_08ae5244:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae5254:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = ctx.f[0]; if (_take) { goto L_08ae5200; } }
    { ctx.f[2] = ctx.f[0]; goto L_08ae5200; }
}

void sub_08ae526c(PspCpuContext& ctx) {
    ctx.r[2] = (ctx.r[5] < uint32_t(257)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae5280; } }
    { /* nop */ return; }
L_08ae5280:;
    { g_mem->write32(ctx.r[4] + uint32_t(132), ctx.r[5]); sub_08ae4e28(ctx); return; }
}

void sub_08ae5288(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[3] = 0u + uint32_t(36);
    ctx.r[19] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08ae53d4; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae52ec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19832));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124)); goto L_08ae52f4; }
L_08ae52ec:;
    ctx.f[20] = ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124));
L_08ae52f4:;
    ctx.f[22] = g_mem->readf32(ctx.r[18] + uint32_t(204));
    ctx.f[21] = u32_to_f32(0u);
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(204), ctx.f[20]); if (_take) { goto L_08ae53b0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae53c4; } }
L_08ae5318:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(312));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae5498; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(128));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae5400; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[16] = ctx.r[18] + 0u; if (_take) { goto L_08ae5440; } }
    ctx.r[17] = ctx.r[18] + 0u;
L_08ae533c:;
    ctx.r[16] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
L_08ae5344:;
    ctx.f[12] = ctx.f[21];
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae535cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56)); goto L_08ae5344; }
L_08ae5370:;
    ctx.fcr31 = (ctx.f[20] == ctx.f[22]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ae5388; } }
    { bool _take = (ctx.r[19] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae53d8; } }
L_08ae5388:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); sub_08ae4e28(ctx); return; }
L_08ae53b0:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[4]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.f[21] = ctx.f[20]; if (_take) { goto L_08ae5318; } }
    ctx.r[2] = 0u + uint32_t(1);
L_08ae53c4:;
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae5370; } }
    { ctx.r[17] = ctx.r[18] + 0u; goto L_08ae533c; }
L_08ae53d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ae53d8:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae5400:;
    ctx.r[16] = ctx.r[18] + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
L_08ae540c:;
    ctx.f[12] = ctx.f[21];
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae5424u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08ae540c; }
    { /* nop */ goto L_08ae5370; }
L_08ae5440:;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
L_08ae5448:;
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(216));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(220));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(224));
    ctx.f[15] = g_mem->readf32(ctx.r[18] + uint32_t(228));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    ctx.f[16] = g_mem->readf32(ctx.r[18] + uint32_t(232));
    ctx.f[17] = g_mem->readf32(ctx.r[18] + uint32_t(236));
    ctx.f[18] = g_mem->readf32(ctx.r[18] + uint32_t(240));
    ctx.f[19] = g_mem->readf32(ctx.r[18] + uint32_t(244));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae547cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08ae5448; }
    { /* nop */ goto L_08ae5370; }
L_08ae5498:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(128));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = ctx.r[18] + 0u; if (_take) { goto L_08ae533c; } }
    { ctx.r[16] = ctx.r[18] + 0u; goto L_08ae5440; }
}

void sub_08ae54b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    ctx.r[18] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ae558c; } }
    { bool _take = (ctx.r[5] != 0u); ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(124)); if (_take) { goto L_08ae5540; } }
    ctx.r[6] = (ctx.r[6] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[6]);
L_08ae54ec:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(148));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(96)));
L_08ae54f4:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae5514; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(36));
    if (ctx.r[3] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(96))); goto L_08ae54f4; }
    if (ctx.r[5] == 0u) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(204)); goto L_08ae55ac; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_08ae5514:;
    ctx.r[6] = ctx.r[6] | 0x0008u;
    { bool _take = (int32_t(ctx.r[2]) > 0); g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[6]); if (_take) { goto L_08ae554c; } }
    ctx.r[4] = ctx.r[17] + 0u;
L_08ae5524:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08ae4e28(ctx); return; }
L_08ae5540:;
    ctx.r[6] = ctx.r[6] | 0x0002u;
    { g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[6]); goto L_08ae54ec; }
L_08ae554c:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[19] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
L_08ae5558:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae5574u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[19]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae5558; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ae5524; } }
L_08ae558c:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae55ac:;
    ctx.r[6] = (ctx.r[6] & ~0x8u) | ((0u & 0x1u) << 3);
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[6]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08ae5288(ctx); return; }
}

void sub_08ae55d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (int32_t(ctx.r[6]) < 17) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = 0u + uint32_t(77);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_08ae5684; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae5684; } }
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(124)); goto L_08ae56a0; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = 0u + 0u;
L_08ae5614:;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(248));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_08ae5634; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08ae5634:;
    g_mem->writef32(ctx.r[2] + uint32_t(248), ctx.f[1]);
    { bool _take = (ctx.r[6] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08ae5614; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae569c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(124));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.r[2] = ctx.r[3] | 0x0080u;
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae5660u; sub_08ae5288(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(128));
    if (ctx.r[3] == 0u) { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(212)); goto L_08ae56d0; }
    ctx.r[2] = 0u + uint32_t(1);
L_08ae5670:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae5758; } }
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(312)); goto L_08ae56f8; }
L_08ae5680:;
    ctx.r[3] = 0u + 0u;
L_08ae5684:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae569c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(124));
L_08ae56a0:;
    ctx.r[2] = ctx.r[3] & 0x0080u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] | 0x0080u; if (_take) { goto L_08ae5680; } }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae56c0u; sub_08ae5288(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(128));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae5670; } }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(212));
L_08ae56d0:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae56dcu; sub_08ae03b8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae56f8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae5684; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1272));
    if (int32_t(ctx.r[3]) <= 0) { ctx.r[3] = 0u + 0u; goto L_08ae5684; }
    ctx.r[17] = 0u + 0u;
L_08ae5714:;
    { int64_t p = int64_t(int32_t(ctx.r[17])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(1268));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[6] = ctx.lo;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] + ctx.r[6]; ctx.r[31] = 0x08ae5738u; sub_08ae2014(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1272));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(312)); goto L_08ae5714; }
    { ctx.r[3] = 0u + 0u; goto L_08ae5684; }
L_08ae5758:;
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(216));
    ctx.f[13] = g_mem->readf32(ctx.r[16] + uint32_t(220));
    ctx.f[14] = g_mem->readf32(ctx.r[16] + uint32_t(224));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(228));
    ctx.f[16] = g_mem->readf32(ctx.r[16] + uint32_t(232));
    ctx.f[17] = g_mem->readf32(ctx.r[16] + uint32_t(236));
    ctx.f[18] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[19] = g_mem->readf32(ctx.r[16] + uint32_t(244));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae5784u; sub_08ae0134(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08ae5684; }
}

void sub_08ae578c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[2] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae59f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    if (ctx.r[2] != 0u) { ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(88)); goto L_08ae5a4c; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(33); if (_take) { goto L_08ae59f4; } }
    ctx.f[2] = u32_to_f32(0u);
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(240));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(244));
    ctx.f[3] = ctx.f[2];
    ctx.f[6] = ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(236));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(232));
    ctx.r[17] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u + 0u;
L_08ae57fc:;
    ctx.f[0] = u32_to_f32(0u);
    g_mem->write32(ctx.r[16] + uint32_t(132), ctx.r[4]);
    ctx.f[12] = ctx.f[4];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->write32(ctx.r[16] + uint32_t(392), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(400), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(408), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(396), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(404), 0u);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[16] + uint32_t(412), 0u); if (_take) { goto L_08ae5884; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[2] = 0x00260000u;
    ctx.r[2] = ctx.r[2] | 0x9ec3u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(84));
    ctx.r[3] = 0x00030000u;
    ctx.r[3] = ctx.r[3] | 0x43fdu;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[3] = (ctx.r[2] >> 16) & 0x7fffu;
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    g_mem->write32(ctx.r[5] + uint32_t(84), ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19836));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19840));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[12] = ctx.f[4] + ctx.f[0];
    ctx.f[0] = u32_to_f32(0u);
L_08ae5884:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[21] = ctx.f[5]; if (_take) { goto L_08ae58ec; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[2] = 0x00260000u;
    ctx.r[2] = ctx.r[2] | 0x9ec3u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(84));
    ctx.r[3] = 0x00030000u;
    ctx.r[3] = ctx.r[3] | 0x43fdu;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[3] = (ctx.r[2] >> 16) & 0x7fffu;
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    g_mem->write32(ctx.r[5] + uint32_t(84), ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19836));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19840));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[21] = ctx.f[5] + ctx.f[0];
L_08ae58ec:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[6]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[20] = ctx.f[7]; if (_take) { goto L_08ae5958; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[2] = 0x00260000u;
    ctx.r[2] = ctx.r[2] | 0x9ec3u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(84));
    ctx.r[3] = 0x00030000u;
    ctx.r[3] = ctx.r[3] | 0x43fdu;
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[2] = ctx.lo;
    ctx.r[3] = (ctx.r[2] >> 16) & 0x7fffu;
    ctx.f[1] = u32_to_f32(ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    g_mem->write32(ctx.r[5] + uint32_t(84), ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19844));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19848));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[20] = ctx.f[7] + ctx.f[0];
L_08ae5958:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae5960u; sub_08ae33c0(ctx); }
    ctx.f[12] = ctx.f[21];
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae5970u; sub_08ae5288(ctx); }
    { bool _take = (ctx.r[19] == 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08ae5a18; } }
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x08ae5988u; sub_08b2b5b4(ctx); }
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae59c8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19840));
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[2] = ctx.r[18] & ctx.r[4];
L_08ae59a8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] << 1; if (_take) { goto L_08ae59bc; } }
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
L_08ae59bc:;
    { bool _take = (ctx.r[17] != ctx.r[3]); ctx.r[2] = ctx.r[18] & ctx.r[4]; if (_take) { goto L_08ae59a8; } }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
L_08ae59c8:;
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[16] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[17] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[18] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[19] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae59f0u; sub_08ae0134(ctx); }
    ctx.r[2] = 0u + 0u;
L_08ae59f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ae5a18:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae5a24u; sub_08ae03b8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ae5a4c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(84));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(76));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(72));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(92));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(100));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(68));
    ctx.r[19] = ctx.r[18] + 0u;
    { ctx.r[19] = (ctx.r[19] & ~0xfff00000u) | ((0u & 0xfffu) << 20); goto L_08ae57fc; }
}

void sub_08ae5a78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[3] = 0u + uint32_t(36);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ae5b90; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[2] = ctx.r[4] & 0x0100u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae5bcc; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(172));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[4] & 0x0400u; if (_take) { goto L_08ae5bb0; } }
L_08ae5ac0:;
    ctx.r[4] = ctx.r[18] + 0u;
L_08ae5ac4:;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ae5accu; sub_08ae0fb8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae5b90; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[17] = ctx.r[18] + 0u;
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae5b14; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
L_08ae5ae8:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae5afcu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae5b90; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56)); goto L_08ae5ae8; }
L_08ae5b14:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae5b20u; sub_08ae309c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae5b90; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(56));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52)); goto L_08ae5b48; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae5bcc; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
L_08ae5b48:;
    ctx.r[17] = ctx.r[18] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae5bfc; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124));
L_08ae5b58:;
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08ae5b74; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1412)));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae5bcc; } }
L_08ae5b74:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08ae5b7cu; sub_08ae4e28(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae5b90; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    g_mem->write32(ctx.r[18] + uint32_t(124), ctx.r[2]);
L_08ae5b90:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ae5b94:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae5bb0:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ae5ac4; } }
    ctx.r[2] = (ctx.r[5] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] - ctx.r[5]; if (_take) { goto L_08ae5c28; } }
    { g_mem->write32(ctx.r[18] + uint32_t(172), 0u); goto L_08ae5ac4; }
L_08ae5bcc:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae5bec:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124)); goto L_08ae5b58; }
L_08ae5bfc:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; ctx.r[17] = ctx.r[17] + uint32_t(4); ctx.r[31] = 0x08ae5c18u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae5bec; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); goto L_08ae5b94; }
L_08ae5c28:;
    { g_mem->write32(ctx.r[18] + uint32_t(172), ctx.r[2]); goto L_08ae5ac0; }
}

void sub_08ae5c30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[20]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + uint32_t(36); if (_take) { goto L_08ae5cf4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[20] = g_mem->read32(ctx.r[3] + uint32_t(32)); if (_take) { goto L_08ae5da8; } }
L_08ae5c80:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[20] & 0x0008u; if (_take) { goto L_08ae5d2c; } }
    ctx.r[2] = ctx.r[19] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x40000000u; if (_take) { goto L_08ae5d4c; } }
    ctx.r[2] = 0x04300000u;
    ctx.r[2] = ctx.r[19] & ctx.r[2];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[18] + 0u; if (_take) { goto L_08ae5cbc; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(1768));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x40000000u; if (_take) { goto L_08ae5d4c; } }
L_08ae5cbc:;
    ctx.r[5] = ctx.r[18] + uint32_t(328);
    { ctx.r[6] = ctx.r[18] + uint32_t(340); ctx.r[31] = 0x08ae5cc8u; sub_08ae08ec(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae5cf4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[18] + uint32_t(124), ctx.r[2]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae5cecu; sub_08ae5a78(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae5f60; } }
L_08ae5cf4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
L_08ae5cf8:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08ae5d2c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[20] & 0x0010u; if (_take) { goto L_08ae5d40; } }
    ctx.r[2] = ctx.r[19] & 0x0008u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[20] & 0x0010u; if (_take) { goto L_08ae5e40; } }
L_08ae5d40:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[19] & 0x0010u; if (_take) { goto L_08ae5dec; } }
L_08ae5d48:;
    ctx.r[2] = 0x40000000u;
L_08ae5d4c:;
    ctx.r[3] = ctx.r[20] & ctx.r[2];
    ctx.r[2] = ctx.r[19] & ctx.r[2];
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ae5cf4; } }
    if (ctx.r[2] != 0u) { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(408)); goto L_08ae5f14; }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(124));
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[18] + uint32_t(124), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08ae5da8:;
    ctx.r[16] = ctx.r[18] + 0u;
    ctx.r[17] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
L_08ae5db4:;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(148));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae5dccu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae5cf4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08ae5db4; }
    { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(56)); goto L_08ae5c80; }
L_08ae5dec:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x40000000u; if (_take) { goto L_08ae5d4c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(328));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19852));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(328));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(332));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(336));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[18] + uint32_t(328), ctx.f[1]);
    ctx.r[6] = ctx.r[18] + uint32_t(340);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); ctx.r[31] = 0x08ae5e30u; sub_08ae08ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae5d48; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132)); goto L_08ae5cf8; }
L_08ae5e40:;
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(204));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae5e50u; sub_08ae5288(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae5cf4; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(128)); goto L_08ae5f84; }
    ctx.r[21] = g_mem->read32(ctx.r[3] + uint32_t(88));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(68));
    ctx.r[2] = ctx.r[21] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xfff00000u) | ((0u & 0xfffu) << 20);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[3]); if (_take) { goto L_08ae5f80; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1272));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[2] = 0x40000000u; if (_take) { goto L_08ae5d4c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(19852));
    ctx.r[22] = ctx.r[29] + uint32_t(12);
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[30] = 0u + 0u;
    ctx.r[16] = 0u + 0u;
    { ctx.r[23] = ctx.r[22] + 0u; goto L_08ae5ec4; }
L_08ae5eb0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1272));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[17] << 1; if (_take) { goto L_08ae5d48; } }
L_08ae5ec4:;
    ctx.r[2] = ctx.r[21] & ctx.r[17];
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(64); if (_take) { goto L_08ae5eb0; } }
    { ctx.r[30] = ctx.r[30] + uint32_t(1); ctx.r[31] = 0x08ae5ee0u; sub_08b2b5b4(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(80));
    g_mem->writef32(ctx.r[23] + uint32_t(0), ctx.f[20]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08ae5efcu; sub_08ae2014(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[3] = (int32_t(ctx.r[30]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[23] = ctx.r[23] + uint32_t(4); if (_take) { goto L_08ae5d48; } }
    { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(48)); goto L_08ae5eb0; }
L_08ae5f14:;
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(412));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae5f24u; sub_08ae5030(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08ae5f60:;
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(204));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae5f70u; sub_08ae5288(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae5d48; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132)); goto L_08ae5cf8; }
L_08ae5f80:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(128));
L_08ae5f84:;
    if (ctx.r[3] == 0u) { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(212)); goto L_08ae6008; }
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(216)); goto L_08ae601c; }
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0x40000000u; if (_take) { goto L_08ae5d4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(312));
    if (ctx.r[2] == 0u) { ctx.r[2] = 0x40000000u; goto L_08ae5d4c; }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1272));
    if (int32_t(ctx.r[3]) <= 0) { ctx.r[2] = 0x40000000u; goto L_08ae5d4c; }
    ctx.r[16] = 0u + 0u;
L_08ae5fc4:;
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(1268));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[6] = ctx.lo;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[2] + ctx.r[6]; ctx.r[31] = 0x08ae5fe8u; sub_08ae2014(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(1272));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(312)); goto L_08ae5fc4; }
    { ctx.r[2] = 0x40000000u; goto L_08ae5d4c; }
L_08ae6008:;
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae6014u; sub_08ae03b8(ctx); }
    { ctx.r[2] = 0x40000000u; goto L_08ae5d4c; }
L_08ae601c:;
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(220));
    ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(224));
    ctx.f[15] = g_mem->readf32(ctx.r[18] + uint32_t(228));
    ctx.f[16] = g_mem->readf32(ctx.r[18] + uint32_t(232));
    ctx.f[17] = g_mem->readf32(ctx.r[18] + uint32_t(236));
    ctx.f[18] = g_mem->readf32(ctx.r[18] + uint32_t(240));
    ctx.f[19] = g_mem->readf32(ctx.r[18] + uint32_t(244));
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae6044u; sub_08ae0134(ctx); }
    { ctx.r[2] = 0x40000000u; goto L_08ae5d4c; }
}

void sub_08ae604c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[3] == 0u); ctx.r[7] = 0u + uint32_t(36); if (_take) { goto L_08ae6094; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + uint32_t(49); if (_take) { goto L_08ae6094; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[7] = 0u + uint32_t(37); if (_take) { goto L_08ae6094; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19856));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36)); goto L_08ae609c; }
L_08ae6094:;
    { ctx.r[2] = ctx.r[7] + 0u; return; }
L_08ae609c:;
    g_mem->writef32(ctx.r[4] + uint32_t(428), ctx.f[12]);
    ctx.r[2] = ctx.r[2] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ae6094; } }
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[5] = 0u + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae6094; } }
    { /* nop */ sub_08ae5a78(ctx); return; }
}

void sub_08ae60c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae61d0; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = 0u + uint32_t(49); if (_take) { goto L_08ae61d0; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[17] = 0u + uint32_t(37); goto L_08ae621c; }
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[17] = 0u + uint32_t(37); goto L_08ae621c; }
    ctx.fcr31 = (ctx.f[13] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[17] = 0u + uint32_t(37); goto L_08ae621c; }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(356));
    ctx.fcr31 = (ctx.f[12] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(360)); goto L_08ae61f0; }
    ctx.r[2] = 0x04300000u;
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    g_mem->writef32(ctx.r[16] + uint32_t(356), ctx.f[12]);
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[16] + uint32_t(360), ctx.f[13]); if (_take) { goto L_08ae6168; } }
L_08ae6158:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(1768));
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(52)); goto L_08ae61b4; }
L_08ae6168:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
L_08ae616c:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae6184u; sub_08ae5a78(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08ae61d0; } }
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(204));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08ae5288(ctx); return; }
L_08ae61b4:;
    ctx.r[17] = 0u + 0u;
    ctx.r[19] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ae623c; } }
L_08ae61c4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124));
L_08ae61c8:;
    ctx.r[2] = ctx.r[2] | 0x0010u;
    g_mem->write32(ctx.r[16] + uint32_t(124), ctx.r[2]);
L_08ae61d0:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae61f0:;
    ctx.fcr31 = (ctx.f[13] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ae61d0; } }
    ctx.r[2] = 0x04300000u;
    ctx.r[2] = ctx.r[3] & ctx.r[2];
    g_mem->writef32(ctx.r[16] + uint32_t(356), ctx.f[12]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[16] + uint32_t(360), ctx.f[13]); if (_take) { goto L_08ae6158; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124)); goto L_08ae616c; }
L_08ae621c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae623c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(56));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(112));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x08ae6254u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); if (ctx.r[17] == 0) { ctx.r[17] = ctx.r[2]; } if (_take) { goto L_08ae61c4; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(56));
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(112));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = ctx.r[19] + uint32_t(4); ctx.r[31] = 0x08ae627cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); if (ctx.r[17] == 0) { ctx.r[17] = ctx.r[2]; } if (_take) { goto L_08ae623c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(124)); goto L_08ae61c8; }
}

void sub_08ae6294(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = 0u + uint32_t(36);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ae6374; } }
    { bool _take = (ctx.r[20] != 0u); ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124)); if (_take) { goto L_08ae6398; } }
    ctx.r[3] = ctx.r[2] & 0x0100u;
    ctx.r[2] = (ctx.r[2] & ~0x1u) | ((0u & 0x1u) << 0);
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[2]); if (_take) { goto L_08ae63a4; } }
L_08ae62dc:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(148));
L_08ae62e0:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(97)));
L_08ae62e4:;
    if (ctx.r[2] != 0u) { ctx.r[20] = 0u + uint32_t(1); goto L_08ae62f8; }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(36));
    if (ctx.r[3] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(97))); goto L_08ae62e4; }
L_08ae62f8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[18] = 0u + 0u; if (_take) { goto L_08ae6374; } }
    ctx.r[16] = ctx.r[17] + 0u;
    { ctx.r[19] = 0u + 0u; goto L_08ae6334; }
L_08ae6310:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08ae6374; } }
L_08ae6334:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[20] + 0u; ctx.r[31] = 0x08ae6348u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[20] != 0u); if (ctx.r[18] == 0) { ctx.r[18] = ctx.r[2]; } if (_take) { goto L_08ae6310; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0x20u) | ((0u & 0x1u) << 5);
    g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08ae6334; } }
L_08ae6374:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae6398:;
    ctx.r[2] = ctx.r[2] | 0x0001u;
    { g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[2]); goto L_08ae62dc; }
L_08ae63a4:;
    ctx.r[2] = (ctx.r[2] & ~0x100u) | ((0u & 0x1u) << 8);
    g_mem->write32(ctx.r[4] + uint32_t(124), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08ae63b4u; sub_08ae4e28(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae63c0u; sub_08ae0720(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[3] & 0x0010u;
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(148)); goto L_08ae62e0; }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08ae63e0u; sub_08ae5a78(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(148)); goto L_08ae62e0; }
}

void sub_08ae63e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[20] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[19] != 0u); ctx.r[7] = ctx.r[4] + uint32_t(152); if (_take) { goto L_08ae666c; } }
L_08ae6420:;
    if (ctx.r[8] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_08ae6664; }
L_08ae6428:;
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(44));
    ctx.r[2] = ctx.r[8] + uint32_t(44);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    ctx.r[9] = 0u + uint32_t(36);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(56));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    g_mem->write32(ctx.r[17] + uint32_t(152), ctx.r[5]);
    g_mem->write32(ctx.r[8] + uint32_t(56), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[17]);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[7]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(148), ctx.r[8]); if (_take) { goto L_08ae6498; } }
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae6598; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(128));
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(48)); goto L_08ae661c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_08ae647c:;
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08ae65c0; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(124));
    { ctx.r[5] = (ctx.r[5] >> 1) & 0x1u; ctx.r[31] = 0x08ae6490u; sub_08ae54b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.r[2] + 0u; if (_take) { goto L_08ae64bc; } }
L_08ae6498:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08ae64bc:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(124));
L_08ae64c0:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[5] & 0x0001u; ctx.r[31] = 0x08ae64ccu; sub_08ae6294(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[2] + 0u; if (_take) { goto L_08ae6498; } }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(204));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae64e4u; sub_08ae5288(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(208)); goto L_08ae6560; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(128));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae66a4; } }
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08ae66c8; } }
    if (ctx.r[3] != ctx.r[2]) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(208)); goto L_08ae6560; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1272));
    if (int32_t(ctx.r[2]) <= 0) { ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(208)); goto L_08ae6560; }
    ctx.r[16] = 0u + 0u;
    ctx.r[18] = ctx.r[29] + 0u;
L_08ae652c:;
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(1268));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08ae6544u; sub_08ae2014(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1272));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(64); if (_take) { goto L_08ae652c; } }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(208));
L_08ae6560:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae6568u; sub_08ae33c0(ctx); }
    ctx.r[9] = 0u + 0u;
L_08ae656c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08ae6590:;
    if (ctx.r[7] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_08ae667c; }
L_08ae6598:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08ae65c0:;
    ctx.r[16] = ctx.r[17] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
L_08ae65cc:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(148));
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[16] + uint32_t(4); ctx.r[31] = 0x08ae65ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[3] = (int32_t(ctx.r[18]) < int32_t(ctx.r[3])) ? 1u : 0u;
    if (ctx.r[3] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56)); goto L_08ae65cc; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = (ctx.r[5] >> 1) & 0x1u; ctx.r[31] = 0x08ae660cu; sub_08ae54b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[2] + 0u; if (_take) { goto L_08ae6498; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_08ae64c0; }
L_08ae661c:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1272));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae647c; }
    ctx.r[16] = 0u + 0u;
    ctx.r[18] = ctx.r[29] + 0u;
L_08ae6630:;
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(1268));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae6644u; sub_08ae235c(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(1272));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(64); if (_take) { goto L_08ae6630; } }
    { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae647c; }
L_08ae6664:;
    { ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(2212)); goto L_08ae6428; }
L_08ae666c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(4)); if (_take) { goto L_08ae6590; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08ae667c:;
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(56));
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[19] + uint32_t(56), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[7]);
    { g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]); goto L_08ae6420; }
L_08ae66a4:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(212));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae66b4u; sub_08ae03b8(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(208));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae66c0u; sub_08ae33c0(ctx); }
    { ctx.r[9] = 0u + 0u; goto L_08ae656c; }
L_08ae66c8:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(216));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(220));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(224));
    ctx.f[15] = g_mem->readf32(ctx.r[17] + uint32_t(228));
    ctx.f[16] = g_mem->readf32(ctx.r[17] + uint32_t(232));
    ctx.f[17] = g_mem->readf32(ctx.r[17] + uint32_t(236));
    ctx.f[18] = g_mem->readf32(ctx.r[17] + uint32_t(240));
    ctx.f[19] = g_mem->readf32(ctx.r[17] + uint32_t(244));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae66f4u; sub_08ae0134(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(208));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae6700u; sub_08ae33c0(ctx); }
    { ctx.r[9] = 0u + 0u; goto L_08ae656c; }
}

void sub_08ae6708(PspCpuContext& ctx) {
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; sub_08ae63e8(ctx); return; }
}

void sub_08ae6714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[21]);
    ctx.r[3] = 0u + uint32_t(36);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ae68dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] & 0x0020u; if (_take) { goto L_08ae6944; } }
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(172)); goto L_08ae6904; }
    ctx.r[2] = ctx.r[21] & 0x0040u;
L_08ae6764:;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_08ae69c4; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_08ae6770:;
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[2] = ctx.r[21] & 0x0010u; if (_take) { goto L_08ae67b0; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
L_08ae6780:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(36));
    ctx.r[3] = (ctx.r[3] & ~0x100u) | ((0u & 0x1u) << 8);
    ctx.r[3] = (ctx.r[3] & ~0x70u) | ((0u & 0x7u) << 4);
    ctx.r[3] = ctx.r[3] | 0x0080u;
    g_mem->write32(ctx.r[2] + uint32_t(36), ctx.r[3]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ae6780; } }
    ctx.r[2] = ctx.r[21] & 0x0010u;
L_08ae67b0:;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[17] + 0u; goto L_08ae69a4; }
L_08ae67b8:;
    { bool _take = (int32_t(ctx.r[5]) > 0); ctx.r[16] = ctx.r[17] + 0u; if (_take) { goto L_08ae69d4; } }
    ctx.r[2] = ctx.r[21] & 0x0002u;
L_08ae67c4:;
    if (ctx.r[2] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(172), 0u); goto L_08ae6a2c; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(124));
L_08ae67d0:;
    ctx.r[2] = 0u + uint32_t(-417);
    ctx.r[2] = ctx.r[4] & ctx.r[2];
    { bool _take = (int32_t(ctx.r[5]) <= 0); g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[2]); if (_take) { goto L_08ae6804; } }
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
L_08ae67ec:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[6] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ae67ec; } }
L_08ae6804:;
    ctx.r[2] = ctx.r[21] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ae6830; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(436));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae6830; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(120));
    ctx.r[5] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ae682cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_08ae6830:;
    if (int32_t(ctx.r[5]) <= 0) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(136)); goto L_08ae68b0; }
    ctx.r[18] = ctx.r[17] + 0u;
    ctx.r[20] = 0u + 0u;
    ctx.r[19] = ctx.r[29] + 0u;
L_08ae6844:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[2] = ctx.r[2] & 0x0040u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08ae6860; } }
    if (ctx.r[3] == ctx.r[16]) { ctx.r[20] = ctx.r[20] + uint32_t(1); goto L_08ae689c; }
L_08ae6860:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae6884; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae687cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae6970; } }
L_08ae6884:;
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_08ae6990; } }
L_08ae6894:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
L_08ae6898:;
    ctx.r[20] = ctx.r[20] + uint32_t(1);
L_08ae689c:;
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[5])) ? 1u : 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[19] + uint32_t(4); if (_take) { goto L_08ae6844; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(136));
L_08ae68b0:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124)); goto L_08ae6a60; }
L_08ae68bc:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(312));
L_08ae68c0:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88)); if (_take) { goto L_08ae6948; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { ctx.r[4] = ctx.r[4] + uint32_t(2376); ctx.r[31] = 0x08ae68d4u; sub_08b06088(ctx); }
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(312), 0u);
L_08ae68dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
L_08ae68e0:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae6904:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[21] & 0x0040u; if (_take) { goto L_08ae6764; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(124));
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = ctx.r[2] | 0x0400u;
    g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[4]);
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae6944:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
L_08ae6948:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_08ae6970:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(3584)); ctx.r[31] = 0x08ae697cu; sub_08b0a334(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(28), 0u); if (_take) { goto L_08ae6894; } }
L_08ae6990:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(3584)); ctx.r[31] = 0x08ae699cu; sub_08b0a358(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae6898; }
L_08ae69a4:;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08ae69b4u; sub_08ae63e8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae68dc; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae67b8; }
L_08ae69c4:;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae69ccu; sub_08ae309c(ctx); }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52)); goto L_08ae6770; }
L_08ae69d4:;
    { ctx.r[18] = 0u + 0u; goto L_08ae6a08; }
L_08ae69dc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08ae69f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(296));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(296), ctx.r[2]);
L_08ae69f8:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[21] & 0x0002u; if (_take) { goto L_08ae67c4; } }
L_08ae6a08:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(1); ctx.r[31] = 0x08ae6a1cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae69dc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88)); goto L_08ae68e0; }
L_08ae6a2c:;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(176), 0u); ctx.r[31] = 0x08ae6a3cu; sub_08ae35e0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae68dc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[2] = 0u + uint32_t(-1);
    ctx.r[4] = (ctx.r[4] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[17] + uint32_t(136), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[4]); goto L_08ae67d0; }
L_08ae6a60:;
    ctx.r[2] = ctx.r[2] & 0x0100u;
    if (ctx.r[2] != 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(312)); goto L_08ae68c0; }
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae6a8c; } }
L_08ae6a78:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[5])) ? 1u : 0u;
    g_mem->write32(ctx.r[4] + uint32_t(56), 0u);
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08ae6a78; } }
L_08ae6a8c:;
    ctx.r[2] = ctx.r[21] & 0x0004u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[21] & 0x0001u; if (_take) { goto L_08ae6aa0; } }
    g_mem->write32(ctx.r[17] + uint32_t(436), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(140), 0u);
L_08ae6aa0:;
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(312)); goto L_08ae68c0; }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae6ab4u; sub_08ae0508(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae68bc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88)); goto L_08ae68e0; }
}

void sub_08ae6ac4(PspCpuContext& ctx) {
    { ctx.r[5] = 0u + uint32_t(95); sub_08ae6714(ctx); return; }
}

void sub_08ae6acc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[3] = 0u + uint32_t(36);
    ctx.r[19] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08ae6b10; } }
    { ctx.r[6] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae6b08u; sub_08ae18b8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6b30; } }
L_08ae6b10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ae6b14:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae6b30:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae6b3cu; sub_08ae6294(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6b10; } }
    { bool _take = (ctx.r[18] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae6bac; } }
    g_mem->write32(ctx.r[16] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
L_08ae6b54:;
    { bool _take = (ctx.r[17] == 0u); /* nop */ if (_take) { goto L_08ae6b84; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae6b64u; sub_08ae578c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6b10; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08ae6b7cu; sub_08ae3dd0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6b10; } }
L_08ae6b84:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae6b8cu; sub_08ae180c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6b10; } }
    if (ctx.r[17] != 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08ae6bd8; }
L_08ae6b9c:;
    { bool _take = (ctx.r[19] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae6bbc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ae6b14; }
L_08ae6bac:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19860));
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[0]);
    { g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[0]); goto L_08ae6b54; }
L_08ae6bbc:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae6bc8u; sub_08ae6294(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6b10; } }
    { ctx.r[3] = 0u + 0u; goto L_08ae6b10; }
L_08ae6bd8:;
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08ae6be4u; sub_08ae0720(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0x08be0000u; if (_take) { goto L_08ae6b9c; } }
    ctx.r[3] = ctx.r[2] + uint32_t(3404);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(3404));
    ctx.r[5] = ctx.r[5] + uint32_t(1304);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[9]); ctx.r[31] = 0x08ae6c24u; sub_08ae08ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6b9c; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ae6b14; }
}

void sub_08ae6c34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[3] = 0u + uint32_t(37);
    ctx.r[20] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[8] & 0x00ffu;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]); if (_take) { goto L_08ae6c88; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(36); if (_take) { goto L_08ae6c88; } }
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08ae6c80u; sub_08ae1a68(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6cac; } }
L_08ae6c88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ae6c8c:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae6cac:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] | 0x0100u;
    { g_mem->write32(ctx.r[17] + uint32_t(124), ctx.r[2]); ctx.r[31] = 0x08ae6cc4u; sub_08ae6294(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6c88; } }
    { bool _take = (ctx.r[19] == 0u); /* nop */ if (_take) { goto L_08ae6d0c; } }
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae6dbc; } }
    g_mem->write32(ctx.r[17] + uint32_t(164), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(168), 0u);
L_08ae6ce4:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae6cecu; sub_08ae578c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6c88; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + uint32_t(2); ctx.r[31] = 0x08ae6d04u; sub_08ae3dd0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6c88; } }
L_08ae6d0c:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae6d14u; sub_08ae180c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6c88; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(296));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(280));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[18] + uint32_t(296), ctx.r[2]); if (_take) { goto L_08ae6d8c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0x08c90000u; if (_take) { goto L_08ae6d8c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(6752)); ctx.r[31] = 0x08ae6d44u; sub_08b0a334(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(280));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(6752));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[9] = ctx.r[8] + uint32_t(2320);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[3]);
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(2320));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[9]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[6]);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08ae6d8cu; sub_08b0a358(ctx); }
L_08ae6d8c:;
    if (ctx.r[19] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_08ae6df4; }
L_08ae6d94:;
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(260));
L_08ae6d98:;
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08ae6dac; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(256));
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08ae6de8; }
L_08ae6dac:;
    { bool _take = (ctx.r[20] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae6dcc; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08ae6c8c; }
L_08ae6dbc:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19864));
    g_mem->writef32(ctx.r[17] + uint32_t(168), ctx.f[0]);
    { g_mem->writef32(ctx.r[17] + uint32_t(164), ctx.f[0]); goto L_08ae6ce4; }
L_08ae6dcc:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae6dd8u; sub_08ae6294(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6c88; } }
    { ctx.r[3] = 0u + 0u; goto L_08ae6c88; }
L_08ae6de8:;
    g_mem->write32(ctx.r[17] + uint32_t(144), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(140), ctx.r[2]); goto L_08ae6dac; }
L_08ae6df4:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(160));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae6e04u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x08be0000u; if (_take) { goto L_08ae6e50; } }
L_08ae6e14:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(260)); goto L_08ae6d98; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2212));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(96)));
    if (ctx.r[3] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(260)); goto L_08ae6d98; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = (ctx.r[5] >> 1) & 0x1u; ctx.r[31] = 0x08ae6e40u; sub_08ae54b0(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6d94; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08ae6c8c; }
L_08ae6e50:;
    ctx.r[3] = ctx.r[2] + uint32_t(3416);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(3416));
    ctx.r[5] = ctx.r[5] + uint32_t(1304);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[9]); ctx.r[31] = 0x08ae6e80u; sub_08ae08ec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae6e14; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); goto L_08ae6c8c; }
}

void sub_08ae6e90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae6ea0u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae6eb0; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae6eb0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae6eb8u; sub_08ae8f80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae6ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae6edcu; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae6ef4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae6ef4:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae6efcu; sub_08ae7888(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae6f0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08ae6f24u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae6f38; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae6f38:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae6f44u; sub_08ae7f94(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae6f54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae6f6cu; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae6f84; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae6f84:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae6f8cu; sub_08ae78a4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae6f9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08ae6fb4u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae6fc8; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae6fc8:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae6fd4u; sub_08ae80a4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae6fe4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae6ffcu; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae7014; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7014:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae701cu; sub_08ae78c0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae702c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08ae704cu; sub_08ae7868(ctx); }
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] != 0u); ctx.f[13] = ctx.f[21]; if (_take) { goto L_08ae7060; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7060u; sub_08ae81e8(ctx); }
L_08ae7060:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae7074(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae7094u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae70a8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae70a8u; sub_08ae78dc(ctx); }
L_08ae70a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae70bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae70d4u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ae70f0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae70f0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae70f8u; sub_08ae8268(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7108(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7120u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae7138; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7138:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7140u; sub_08ae7904(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7150(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7168u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ae7184; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7184:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae718cu; sub_08ae8334(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae719c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae71b4u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae71cc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae71cc:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae71d4u; sub_08ae7920(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae71e4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae71f4u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae7204; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7204:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae720cu; sub_08ae8400(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7218(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08ae7230u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae7244; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae7244:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7250u; sub_08ae849c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae7260(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08ae7278u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae728c; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae728c:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7298u; sub_08ae8554(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae72a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08ae72c0u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae72d4; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08ae72d4:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae72e0u; sub_08ae8608(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae72f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7308u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae7320; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7320:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7328u; sub_08ae86c0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae7358u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae736c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae736cu; sub_08ae877c(ctx); }
L_08ae736c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7380(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[27]);
    ctx.f[27] = ctx.f[19];
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[26]);
    ctx.f[26] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[25]);
    ctx.f[25] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[24]);
    ctx.f[24] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[23]);
    ctx.f[23] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08ae73d0u; sub_08ae7868(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    ctx.f[15] = ctx.f[23];
    ctx.f[16] = ctx.f[24];
    ctx.f[17] = ctx.f[25];
    ctx.f[18] = ctx.f[26];
    { bool _take = (ctx.r[2] != 0u); ctx.f[19] = ctx.f[27]; if (_take) { goto L_08ae73fc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae73fcu; sub_08ae8848(ctx); }
L_08ae73fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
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

void sub_08ae7428(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7440u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae7458; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7458:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7460u; sub_08ae8b0c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7470(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7488u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae74a0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae74a0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae74a8u; sub_08ae8ac4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae74b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae74d8u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae74ec; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae74ecu; sub_08ae7d94(ctx); }
L_08ae74ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7500(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7518u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae7530; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7530:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7538u; sub_08ae793c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7548(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7560u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae7578; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7578:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7580u; sub_08ae7958(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae75b0u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae75c4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae75c4u; sub_08ae7984(ctx); }
L_08ae75c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae75d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae75f8u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae760c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae760cu; sub_08ae7b10(ctx); }
L_08ae760c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7620(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7638u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae7650; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae7650:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7658u; sub_08ae7b74(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7668(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae7688u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae769c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae769cu; sub_08ae7e3c(ctx); }
L_08ae769c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae76b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae76e0u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08ae76fc; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae76fcu; sub_08ae7b90(ctx); }
L_08ae76fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae7718(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae7740u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08ae7758; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae7758u; sub_08ae7b98(ctx); }
L_08ae7758:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7770(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae7788u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae77a0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae77a0:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae77a8u; sub_08ae7ba0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae77b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae77d0u; sub_08ae7868(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae77e8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae77e8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae77f0u; sub_08ae7bac(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae7800(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae7830u; sub_08ae7868(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08ae784c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae784cu; sub_08ae7bc8(ctx); }
L_08ae784c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae7868(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(36); if (_take) { goto L_08ae7880; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae7880; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = 0u + 0u;
L_08ae7880:;
    { /* nop */ return; }
}

void sub_08ae7888(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae789c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae789c:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae78a4(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae78b8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.r[2] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae78b8:;
    { /* nop */ return; }
}

void sub_08ae78c0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae78d4; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(88));
    ctx.r[2] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae78d4:;
    { /* nop */ return; }
}

void sub_08ae78dc(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08ae78ec; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(72));
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[0]);
L_08ae78ec:;
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ae78fc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(76));
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
L_08ae78fc:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08ae7904(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae7918; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(97)));
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
L_08ae7918:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae7920(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae7934; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(96)));
    ctx.r[3] = 0u + 0u;
    g_mem->write8(ctx.r[5] + uint32_t(0), uint8_t(ctx.r[2]));
L_08ae7934:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae793c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae7950; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae7950:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae7958(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae797c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_08ae7974; } }
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
L_08ae7974:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = 0u + 0u;
L_08ae797c:;
    { /* nop */ return; }
}

void sub_08ae7984(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[31]); if (_take) { goto L_08ae79d4; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(16); if (_take) { goto L_08ae79d4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[9] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ae79ec; } }
L_08ae79c4:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae79d4u; sub_08aeb708(ctx); }
L_08ae79d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108));
L_08ae79d8:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08ae79ec:;
    ctx.r[7] = ctx.r[4] + uint32_t(172);
    ctx.r[6] = ctx.r[4] + uint32_t(92);
    ctx.r[8] = ctx.r[9] + 0u;
L_08ae79f8:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    g_mem->write32(ctx.r[8] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[7]); g_mem->write32(ctx.r[8] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08ae79f8; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = ctx.r[16] + uint32_t(28);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[3]);
    { g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[7]); ctx.r[31] = 0x08ae7a4cu; sub_08afba00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); if (_take) { goto L_08ae79d8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(19868));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(1260));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[14] = ctx.f[13];
    ctx.f[12] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(-1); ctx.r[31] = 0x08ae7a80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + 0u;
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[3] + uint32_t(260), ctx.r[2]);
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08ae7aa8u; sub_08ae9cac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); if (_take) { goto L_08ae79d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae7ac0u; sub_08aeb6f0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); if (_take) { goto L_08ae79d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae7ae0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); if (_take) { goto L_08ae79d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae7b00u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(108)); if (_take) { goto L_08ae79d8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(28)); goto L_08ae79c4; }
}

void sub_08ae7b10(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(256);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[7] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae7b4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae7b58; } }
    { /* nop */ ctx.r[31] = 0x08ae7b48u; sub_08af7e24(ctx); }
    ctx.r[2] = 0u + 0u;
L_08ae7b4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae7b58:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1792);
    { ctx.r[6] = ctx.r[3] + 0u; ctx.r[31] = 0x08ae7b6cu; sub_08af7e24(ctx); }
    { ctx.r[2] = 0u + 0u; goto L_08ae7b4c; }
}

void sub_08ae7b74(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae7b88; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(56));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae7b88:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae7b90(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08ae7b98(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08ae7ba0(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[5]); return; }
}

void sub_08ae7bac(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08ae7bc0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08ae7bc0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08ae7bc8(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_08ae7c08; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
L_08ae7c08:;
    { /* nop */ ctx.r[31] = 0x08ae7c10u; sub_08aef3f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae7c24u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ae7c5c; } }
L_08ae7c34:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08ae7c5c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae7c6cu; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08ae7ccc; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[6] = 0u + uint32_t(192); if (_take) { goto L_08ae7c88; } }
    { /* nop */ ctx.r[31] = 0x08ae7c88u; sub_08b2aa84(ctx); }
L_08ae7c88:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08ae7c34; } }
    { /* nop */ ctx.r[31] = 0x08ae7ca0u; sub_08aef450(ctx); }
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
L_08ae7ccc:;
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

void sub_08ae7cf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(100);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = 0u + uint32_t(6);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae7d20u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(60));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae7d44; } }
    { /* nop */ ctx.r[31] = 0x08ae7d34u; sub_08af7dd8(ctx); }
    ctx.r[6] = ctx.r[2] + uint32_t(1);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae7d44u; sub_08aef3f8(ctx); }
L_08ae7d44:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(6);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(100); if (_take) { goto L_08ae7d60; } }
    { /* nop */ ctx.r[31] = 0x08ae7d60u; sub_08aef3f8(ctx); }
L_08ae7d60:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(14);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(284); if (_take) { goto L_08ae7d7c; } }
    { /* nop */ ctx.r[31] = 0x08ae7d7cu; sub_08aef3f8(ctx); }
L_08ae7d7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ae7d94(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08ae7e34; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[7] = 0u + 0u; if (_take) { goto L_08ae7dbc; } }
L_08ae7db0:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[7] = ctx.r[7] + uint32_t(1); if (_take) { goto L_08ae7db0; } }
L_08ae7dbc:;
    { bool _take = (int32_t(ctx.r[5]) < 0); /* nop */ if (_take) { goto L_08ae7e34; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08ae7e34; } }
    { bool _take = (ctx.r[6] == 0u); /* nop */ if (_take) { goto L_08ae7e34; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae7e2c; } }
    { ctx.r[4] = 0u + 0u; goto L_08ae7e08; }
L_08ae7df4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    { bool _take = (ctx.r[7] == ctx.r[4]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae7e2c; } }
L_08ae7e08:;
    if (ctx.r[4] != ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4)); goto L_08ae7df4; }
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] == 0) { ctx.r[2] = 0u; }
    { bool _take = (ctx.r[7] != ctx.r[4]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae7e08; } }
L_08ae7e2c:;
    { ctx.r[2] = 0u + 0u; return; }
L_08ae7e34:;
    { ctx.r[2] = 0u + uint32_t(37); return; }
}

void sub_08ae7e3c(PspCpuContext& ctx) {
    if (ctx.r[6] == 0u) { ctx.r[4] = 0u + uint32_t(37); goto L_08ae7e8c; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(44));
    ctx.r[4] = ctx.r[4] + uint32_t(44);
    { bool _take = (ctx.r[4] == ctx.r[3]); g_mem->write32(ctx.r[6] + uint32_t(0), 0u); if (_take) { goto L_08ae7e88; } }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae7e70; } }
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08ae7e60:;
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_08ae7e88; } }
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0)); goto L_08ae7e60; }
L_08ae7e70:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(120));
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { ctx.r[2] = ctx.r[4] + 0u; return; }
L_08ae7e88:;
    ctx.r[4] = 0u + uint32_t(37);
L_08ae7e8c:;
    { ctx.r[2] = ctx.r[4] + 0u; return; }
}

void sub_08ae7e94(PspCpuContext& ctx) {
L_08ae7e94:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ae7f88; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(68));
L_08ae7ebc:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(68));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_08ae7edc; } }
    ctx.r[19] = 0u + 0u;
L_08ae7edc:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(68), ctx.f[0]); if (_take) { goto L_08ae7f24; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae7ef8:;
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae7f24; } }
L_08ae7f00:;
    { /* nop */ ctx.r[31] = 0x08ae7f08u; goto L_08ae7e94; }
L_08ae7f08:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae7f80; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae7f00; } }
L_08ae7f24:;
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[18] = ctx.r[18] + uint32_t(44);
    { bool _take = (ctx.r[18] == ctx.r[17]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08ae7f64; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08ae7f38:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae7f44u; sub_08ae1e24(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08ae7f54u; sub_08ae5288(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[18] != ctx.r[17]) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08ae7f38; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ae7f64:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08ae7f08u: goto L_08ae7f08; default: return; } }
L_08ae7f80:;
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ae7ef8; }
L_08ae7f88:;
    ctx.r[2] = 0x08c00000u;
    { ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19872)); goto L_08ae7ebc; }
}

void sub_08ae7f94(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08ae7fbc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19876));
    ctx.fcr31 = (ctx.f[0] < ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08ae7fc0; } }
L_08ae7fbc:;
    ctx.f[12] = ctx.f[0];
L_08ae7fc0:;
    { g_mem->writef32(ctx.r[4] + uint32_t(64), ctx.f[12]); sub_08ae7e94(ctx); return; }
}

void sub_08ae7fc8(PspCpuContext& ctx) {
L_08ae7fc8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ae8098; } }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(92));
L_08ae7fec:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(88));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[0]); if (_take) { goto L_08ae803c; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae8010:;
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae803c; } }
L_08ae8018:;
    { /* nop */ ctx.r[31] = 0x08ae8020u; goto L_08ae7fc8; }
L_08ae8020:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae8090; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8018; } }
L_08ae803c:;
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[18] = ctx.r[18] + uint32_t(44);
    { bool _take = (ctx.r[18] == ctx.r[17]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08ae8078; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08ae8050:;
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae805cu; sub_08ae1e4c(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae8068u; sub_08ae33c0(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[18] != ctx.r[17]) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08ae8050; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
L_08ae8078:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ae8020u: goto L_08ae8020; default: return; } }
L_08ae8090:;
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ae8010; }
L_08ae8098:;
    ctx.r[2] = 0x08c00000u;
    { ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19880)); goto L_08ae7fec; }
}

void sub_08ae80a4(PspCpuContext& ctx) {
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[4] + 0u; if (_take) { goto L_08ae80c0; } }
    { g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[12]); sub_08ae7fc8(ctx); return; }
L_08ae80c0:;
    ctx.f[12] = ctx.f[0];
    { g_mem->writef32(ctx.r[2] + uint32_t(88), ctx.f[12]); sub_08ae7fc8(ctx); return; }
}

void sub_08ae80cc(PspCpuContext& ctx) {
L_08ae80cc:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08ae81dc; } }
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(80));
    ctx.r[3] = 0x08c00000u;
L_08ae80f8:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19884));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(72));
    ctx.f[2] = ctx.f[0];
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(80), ctx.f[0]); if (_take) { goto L_08ae8118; } }
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(84));
L_08ae8118:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19884));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(76));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(84), ctx.f[0]); if (_take) { goto L_08ae8170; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae8144:;
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8170; } }
L_08ae814c:;
    { /* nop */ ctx.r[31] = 0x08ae8154u; goto L_08ae80cc; }
L_08ae8154:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae81d4; } }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae814c; } }
L_08ae8170:;
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(44));
    ctx.r[18] = ctx.r[18] + uint32_t(44);
    { bool _take = (ctx.r[18] == ctx.r[17]); ctx.r[19] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08ae81b4; } }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_08ae8184:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae8194u; sub_08ae2898(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae81a8u; sub_08ae5030(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[17] + uint32_t(0));
    if (ctx.r[18] != ctx.r[17]) { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08ae8184; }
L_08ae81b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08ae8154u: goto L_08ae8154; default: return; } }
L_08ae81d4:;
    { ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40)); goto L_08ae8144; }
L_08ae81dc:;
    ctx.r[3] = 0x08c00000u;
    { ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(19884)); goto L_08ae80f8; }
}

void sub_08ae81e8(PspCpuContext& ctx) {
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19888));
    ctx.f[1] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[4] + 0u; if (_take) { goto L_08ae8250; } }
    ctx.f[12] = ctx.f[0];
L_08ae8208:;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19888));
L_08ae820c:;
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = u32_to_f32(0u); if (_take) { goto L_08ae8230; } }
    ctx.f[13] = ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[12]);
L_08ae8224:;
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->writef32(ctx.r[2] + uint32_t(76), ctx.f[13]); sub_08ae80cc(ctx); return; }
L_08ae8230:;
    ctx.fcr31 = (ctx.f[13] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(72), ctx.f[12]); if (_take) { goto L_08ae8224; } }
    ctx.f[13] = ctx.f[1];
    ctx.r[4] = ctx.r[2] + 0u;
    { g_mem->writef32(ctx.r[2] + uint32_t(76), ctx.f[13]); sub_08ae80cc(ctx); return; }
L_08ae8250:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = ctx.f[1]; goto L_08ae8208; }
    { ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19888)); goto L_08ae820c; }
}

void sub_08ae8268(PspCpuContext& ctx) {
L_08ae8268:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ae8290; } }
    g_mem->write8(ctx.r[4] + uint32_t(97), uint8_t(ctx.r[18]));
L_08ae8290:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[7] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae82e4; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae82a8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] == ctx.r[7]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae82e4; } }
L_08ae82b8:;
    { /* nop */ ctx.r[31] = 0x08ae82c0u; goto L_08ae8268; }
L_08ae82c0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae832c; } }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] != ctx.r[7]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae82b8; } }
L_08ae82e4:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ae8314; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08ae82f8:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { ctx.r[5] = ctx.r[5] & 0x0001u; ctx.r[31] = 0x08ae8304u; sub_08ae6294(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08ae82f8; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ae8314:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08ae82c0u: goto L_08ae82c0; default: return; } }
L_08ae832c:;
    { ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae82a8; }
}

void sub_08ae8334(PspCpuContext& ctx) {
L_08ae8334:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ae835c; } }
    g_mem->write8(ctx.r[4] + uint32_t(96), uint8_t(ctx.r[18]));
L_08ae835c:;
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[7] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae83b0; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae8374:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] == ctx.r[7]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae83b0; } }
L_08ae8384:;
    { /* nop */ ctx.r[31] = 0x08ae838cu; goto L_08ae8334; }
L_08ae838c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae83f8; } }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[16] != ctx.r[7]); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae8384; } }
L_08ae83b0:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ae83e0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08ae83c4:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(124));
    { ctx.r[5] = (ctx.r[5] >> 1) & 0x1u; ctx.r[31] = 0x08ae83d0u; sub_08ae54b0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08ae83c4; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ae83e0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08ae838cu: goto L_08ae838c; default: return; } }
L_08ae83f8:;
    { ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae8374; }
}

void sub_08ae8400(PspCpuContext& ctx) {
L_08ae8400:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ae8458; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae842c:;
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8458; } }
L_08ae8434:;
    { /* nop */ ctx.r[31] = 0x08ae843cu; goto L_08ae8400; }
L_08ae843c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae8494; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8434; } }
L_08ae8458:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ae8480; } }
L_08ae8468:;
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8)); ctx.r[31] = 0x08ae8474u; sub_08ae6ac4(ctx); }
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_08ae8468; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ae8480:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08ae843cu: goto L_08ae843c; default: return; } }
L_08ae8494:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae842c; }
}

void sub_08ae849c(PspCpuContext& ctx) {
L_08ae849c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08ae8504; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae84d0:;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8504; } }
L_08ae84dc:;
    { /* nop */ ctx.r[31] = 0x08ae84e4u; goto L_08ae849c; }
L_08ae84e4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae854c; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae84dc; } }
L_08ae8504:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ae8534; } }
    ctx.f[12] = ctx.f[20];
L_08ae8518:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae8524u; sub_08ae5288(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08ae8518; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ae8534:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ae84e4u: goto L_08ae84e4; default: return; } }
L_08ae854c:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae84d0; }
}

void sub_08ae8554(PspCpuContext& ctx) {
L_08ae8554:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08ae85bc; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae8588:;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae85bc; } }
L_08ae8594:;
    { /* nop */ ctx.r[31] = 0x08ae859cu; goto L_08ae8554; }
L_08ae859c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae8600; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8594; } }
L_08ae85bc:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ae85e8; } }
    ctx.f[12] = ctx.f[20];
L_08ae85d0:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08ae85d8u; sub_08ae33c0(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08ae85d0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ae85e8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ae859cu: goto L_08ae859c; default: return; } }
L_08ae8600:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae8588; }
}

void sub_08ae8608(PspCpuContext& ctx) {
L_08ae8608:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); ctx.f[20] = ctx.f[12]; if (_take) { goto L_08ae8670; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae863c:;
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8670; } }
L_08ae8648:;
    { /* nop */ ctx.r[31] = 0x08ae8650u; goto L_08ae8608; }
L_08ae8650:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae86b8; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8648; } }
L_08ae8670:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ae86a0; } }
    ctx.f[12] = ctx.f[20];
L_08ae8684:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae8690u; sub_08ae03b8(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08ae8684; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ae86a0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ae8650u: goto L_08ae8650; default: return; } }
L_08ae86b8:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae863c; }
}

void sub_08ae86c0(PspCpuContext& ctx) {
L_08ae86c0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ae875c; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[6] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae8730; } }
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae86fc:;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ae8730; } }
L_08ae8708:;
    { /* nop */ ctx.r[31] = 0x08ae8710u; goto L_08ae86c0; }
L_08ae8710:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae8774; } }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[16] != ctx.r[6]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ae8708; } }
L_08ae8730:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae875c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08ae8744:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08ae874cu; sub_08ae0de8(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08ae8744; }
    ctx.r[2] = 0u + 0u;
L_08ae875c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08ae8710u: goto L_08ae8710; default: return; } }
L_08ae8774:;
    { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae86fc; }
}

void sub_08ae877c(PspCpuContext& ctx) {
L_08ae877c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[7] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ae87f4; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae87b8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[16] == ctx.r[7]); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08ae87f4; } }
L_08ae87c8:;
    { /* nop */ ctx.r[31] = 0x08ae87d0u; goto L_08ae877c; }
L_08ae87d0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae8840; } }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[16] != ctx.r[7]); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08ae87c8; } }
L_08ae87f4:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae8824; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08ae8808:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08ae8814u; sub_08ae08ec(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08ae8808; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08ae8824:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08ae87d0u: goto L_08ae87d0; default: return; } }
L_08ae8840:;
    { ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae87b8; }
}

void sub_08ae8848(PspCpuContext& ctx) {
L_08ae8848:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[27]);
    ctx.f[27] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[26]);
    ctx.f[26] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[25]);
    ctx.f[25] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[24]);
    ctx.f[24] = ctx.f[15];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[23]);
    ctx.f[23] = ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[22]);
    ctx.f[22] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[21]);
    ctx.f[21] = ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[5] == 0u); ctx.f[20] = ctx.f[19]; if (_take) { goto L_08ae8920; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; }
L_08ae88b4:;
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8920; } }
L_08ae88dc:;
    { /* nop */ ctx.r[31] = 0x08ae88e4u; goto L_08ae8848; }
L_08ae88e4:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + 0u; if (_take) { goto L_08ae89a0; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    ctx.f[12] = ctx.f[27];
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae88dc; } }
L_08ae8920:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[17] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[17] == ctx.r[16]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ae896c; } }
    ctx.f[12] = ctx.f[27];
L_08ae8934:;
    ctx.f[13] = ctx.f[26];
    ctx.f[14] = ctx.f[25];
    ctx.f[15] = ctx.f[24];
    ctx.f[16] = ctx.f[23];
    ctx.f[17] = ctx.f[22];
    ctx.f[18] = ctx.f[21];
    ctx.f[19] = ctx.f[20];
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae895cu; sub_08ae0134(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[17] != ctx.r[16]); ctx.f[12] = ctx.f[27]; if (_take) { goto L_08ae8934; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08ae896c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[27] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[26] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[25] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[24] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08ae88e4u: goto L_08ae88e4; default: return; } }
L_08ae89a0:;
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40)); goto L_08ae88b4; }
}

void sub_08ae89a8(PspCpuContext& ctx) {
L_08ae89a8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = g_mem->read32(ctx.r[4] + uint32_t(32)); if (_take) { goto L_08ae89fc; } }
L_08ae89d8:;
    ctx.r[2] = 0u + 0u;
L_08ae89dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ae89e0:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08ae89e4:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08ae8a28u: goto L_08ae8a28; default: return; } }
L_08ae89fc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(32), ctx.r[5]); if (_take) { goto L_08ae8a50; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(4));
L_08ae8a0c:;
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ae8a50; } }
L_08ae8a20:;
    { /* nop */ ctx.r[31] = 0x08ae8a28u; goto L_08ae89a8; }
L_08ae8a28:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ae89e0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae8a0c; } }
    ctx.r[4] = ctx.r[16] + uint32_t(-4);
    if (ctx.r[16] == 0) { ctx.r[4] = 0u; }
    { bool _take = (ctx.r[3] != ctx.r[16]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08ae8a20; } }
L_08ae8a50:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[19] = ctx.r[17] + uint32_t(44);
    if (ctx.r[19] != ctx.r[2]) { ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8)); goto L_08ae8a74; }
    { ctx.r[2] = 0u + 0u; goto L_08ae89dc; }
L_08ae8a68:;
    { bool _take = (ctx.r[19] == ctx.r[18]); ctx.r[2] = ctx.r[18] + 0u; if (_take) { goto L_08ae89d8; } }
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(8));
L_08ae8a74:;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae8a84u; sub_08ae08bc(ctx); }
    ctx.r[4] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae8a68; } }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae8a98u; sub_08aeb6f0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = 0u + uint32_t(1); if (_take) { goto L_08ae89dc; } }
    { /* nop */ ctx.r[31] = 0x08ae8ab4u; sub_08ae63e8(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ae8a68; } }
    { ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08ae89e4; }
}

void sub_08ae8ac4(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae8afc; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae8b04; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08ae8af4; } }
L_08ae8ae8:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(1); if (_take) { goto L_08ae8ae8; } }
L_08ae8af4:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = 0u + 0u;
L_08ae8afc:;
    { /* nop */ return; }
L_08ae8b04:;
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
}

void sub_08ae8b0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0u + uint32_t(37);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ae8c60; } }
    ctx.r[16] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[4]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[16]); if (_take) { goto L_08ae8b6c; } }
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae8b6cu; sub_08aeb700(ctx); }
L_08ae8b6c:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(40));
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08ae8c00; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = 0u + uint32_t(100);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-1784);
    ctx.r[7] = 0u + uint32_t(1185);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ae8b98u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08ae8bf4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19892));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = ctx.r[5] + uint32_t(44);
    ctx.r[2] = ctx.r[2] + uint32_t(-24056);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[5] + uint32_t(80), ctx.f[0]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(44), ctx.r[4]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[4]);
    g_mem->writef32(ctx.r[5] + uint32_t(68), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(64), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(92), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(88), ctx.f[0]);
    g_mem->write32(ctx.r[5] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(72), 0u);
    g_mem->writef32(ctx.r[5] + uint32_t(84), ctx.f[0]);
L_08ae8bf4:;
    g_mem->write32(ctx.r[18] + uint32_t(40), ctx.r[5]);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08ae8c60; } }
L_08ae8c00:;
    ctx.r[2] = ctx.r[5] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(32));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[16]); if (_take) { goto L_08ae8c44; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae8cac; } }
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ae8c3cu; sub_08aeb6bc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ae8c64; } }
L_08ae8c44:;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(97)));
L_08ae8c48:;
    g_mem->write32(ctx.r[17] + uint32_t(36), ctx.r[18]);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae8c58u; sub_08ae8268(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(96))); goto L_08ae8c78; }
L_08ae8c60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08ae8c64:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae8c78:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08ae8c84u; sub_08ae8334(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08ae8c64; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae8c94u; sub_08ae7e94(ctx); }
    if (ctx.r[2] != 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08ae8c64; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae8ca4u; sub_08ae7fc8(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08ae8c64; }
L_08ae8cac:;
    ctx.r[5] = ctx.r[4] + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08ae8cb8u; sub_08ae89a8(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(97))); goto L_08ae8c48; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_08ae8c64; }
}

void sub_08ae8cc8(PspCpuContext& ctx) {
L_08ae8cc8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_08ae8cf8; } }
    if (ctx.r[5] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4)); goto L_08ae8ec8; }
L_08ae8cf8:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
L_08ae8cfc:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(2212));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08ae8d24; }
    if (ctx.r[17] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28)); goto L_08ae8d24; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(44));
    ctx.r[16] = ctx.r[17] + uint32_t(44);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08ae8d84; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
L_08ae8d24:;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(32), 0u); goto L_08ae8dac; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(32));
L_08ae8d30:;
    if (ctx.r[4] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ae8f04; }
    if (ctx.r[2] == ctx.r[4]) { ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0)); goto L_08ae8f04; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae8d50u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(28));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(32), 0u); if (_take) { goto L_08ae8dac; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08ae8d6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60));
    { bool _take = (ctx.r[5] != 0u); g_mem->write32(ctx.r[17] + uint32_t(28), 0u); if (_take) { goto L_08ae8db8; } }
    ctx.r[18] = 0x08c30000u;
L_08ae8d7c:;
    { ctx.r[19] = 0x08c00000u; goto L_08ae8dd8; }
L_08ae8d84:;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(2212)); ctx.r[31] = 0x08ae8d90u; sub_08ae6708(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[3] != ctx.r[16]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08ae8d84; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(32)); goto L_08ae8d30; }
L_08ae8da8:;
    g_mem->write32(ctx.r[17] + uint32_t(32), 0u);
L_08ae8dac:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60));
    { bool _take = (ctx.r[5] == 0u); ctx.r[18] = 0x08c30000u; if (_take) { goto L_08ae8d7c; } }
L_08ae8db8:;
    ctx.r[18] = 0x08c30000u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    ctx.r[19] = 0x08c00000u;
    ctx.r[6] = ctx.r[19] + uint32_t(-1784);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(152);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ae8dd8u; sub_08aee3fc(ctx); }
L_08ae8dd8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08ae8e30; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = ctx.r[3] + uint32_t(-4);
    ctx.r[16] = 0u + 0u;
    { if (ctx.r[3] != 0) { ctx.r[16] = ctx.r[2]; } ctx.r[31] = 0x08ae8dfcu; sub_08afbab0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40)); if (_take) { goto L_08ae8e18; } }
    { bool _take = (ctx.r[17] == ctx.r[4]); /* nop */ if (_take) { goto L_08ae8e18; } }
    if (ctx.r[16] != ctx.r[5]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08ae8ea4; }
L_08ae8e18:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040));
L_08ae8e1c:;
    ctx.r[6] = ctx.r[19] + uint32_t(-1784);
    ctx.r[7] = 0u + uint32_t(177);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08ae8e30u; sub_08aee3fc(ctx); }
L_08ae8e30:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(1248));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { bool _take = (ctx.r[17] == ctx.r[3]); ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(23040)); if (_take) { goto L_08ae8f1c; } }
    ctx.r[2] = ctx.r[17] + uint32_t(4);
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[19] + uint32_t(-1784);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = 0u + uint32_t(187);
    ctx.r[8] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[9]);
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08ae8e80u; sub_08aee3fc(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08ae8ef0u: goto L_08ae8ef0; default: return; } }
L_08ae8ea0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08ae8ea4:;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    { if (ctx.r[2] == 0) { ctx.r[16] = 0u; } ctx.r[31] = 0x08ae8eb4u; sub_08ae8b0c(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[16] != ctx.r[5]); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae8ea0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(23040)); goto L_08ae8e1c; }
L_08ae8ec8:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_08ae8edc; } }
    ctx.r[4] = ctx.r[3] + uint32_t(-4);
    if (ctx.r[2] == ctx.r[4]) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08ae8cfc; }
L_08ae8edc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[2] + uint32_t(-4);
    { if (ctx.r[2] == 0) { ctx.r[16] = 0u; } ctx.r[31] = 0x08ae8ef0u; goto L_08ae8cc8; }
L_08ae8ef0:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(40));
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08ae8edc; } }
    { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08ae8cfc; }
L_08ae8f04:;
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae8f14u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[17] + uint32_t(28), 0u); goto L_08ae8da8; }
L_08ae8f1c:;
    g_mem->write32(ctx.r[2] + uint32_t(60), 0u);
    ctx.r[2] = ctx.r[17] + uint32_t(4);
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(23040));
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[6] = ctx.r[19] + uint32_t(-1784);
    ctx.r[7] = 0u + uint32_t(187);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(4));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[9]);
    { g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]); ctx.r[31] = 0x08ae8f60u; sub_08aee3fc(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08ae8ef0u: goto L_08ae8ef0; default: return; } }
}

void sub_08ae8f80(PspCpuContext& ctx) {
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(2212));
    { bool _take = (ctx.r[4] == ctx.r[3]); ctx.r[2] = 0u + uint32_t(36); if (_take) { goto L_08ae8f9c; } }
    { /* nop */ sub_08ae8cc8(ctx); return; }
L_08ae8f9c:;
    { /* nop */ return; }
}

void sub_08ae8fa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae8fb4u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08ae8fc8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae8fc8:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae8fdcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae8fe8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae9000u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae9018; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9018:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae902cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae903c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae905cu; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae907c; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae907cu; g_hle->dispatchCall(ctx, _tgt); }
L_08ae907c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae9090(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae90a8u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08ae90c4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae90c4:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae90ccu; sub_08aeb6f0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae90dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] & 0x00ffu;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] & 0x00ffu; ctx.r[31] = 0x08ae90fcu; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae9110; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae9110u; sub_08aeb700(ctx); }
L_08ae9110:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae9124(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae9134u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae9144; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9144:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9158u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae9164(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae917cu; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ae9198; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9198:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae91a0u; sub_08ae9b00(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae91b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae91c8u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08ae91e4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae91e4:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae91ecu; sub_08aeb718(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae91fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae9224u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + uint32_t(1); if (_take) { goto L_08ae9240; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae9240u; sub_08ae9b08(ctx); }
L_08ae9240:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae9258(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae9280u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = 0u + uint32_t(1); if (_take) { goto L_08ae929c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae929cu; sub_08ae9cac(ctx); }
L_08ae929c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae92b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae92ccu; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae92e8; } }
    { bool _take = (ctx.r[16] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae92fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[3] + uint32_t(260), ctx.r[2]);
L_08ae92e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae92fc:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    g_mem->write32(ctx.r[3] + uint32_t(260), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae931c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae9334u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae9354; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = ctx.r[2] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae9368; } }
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u));
L_08ae9354:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9368:;
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae9380(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae9398u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae93b4; } }
    { bool _take = (ctx.r[16] != 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae93c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    g_mem->write32(ctx.r[3] + uint32_t(260), ctx.r[2]);
L_08ae93b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae93c8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[3] + uint32_t(260), ctx.r[2]);
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae93e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae9400u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae9420; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[2] = ctx.r[2] & 0x0004u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae9434; } }
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(0u));
L_08ae9420:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9434:;
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae944c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] & 0x00ffu; ctx.r[31] = 0x08ae946cu; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08ae9498; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[16] & 31u);
    ctx.r[5] = ~(0u | ctx.r[2]);
    ctx.r[3] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] != 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae94b0; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(36)));
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(ctx.r[2]));
L_08ae9498:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae94b0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(36)));
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae94d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae94f4u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08ae9518; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(36)));
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> (ctx.r[16] & 31u));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08ae9530; } }
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(0u));
L_08ae9518:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9530:;
    g_mem->write8(ctx.r[17] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae954c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae955cu; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08ae956c; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae956c:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9580u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae958c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae95acu; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[12] = ctx.f[20]; if (_take) { goto L_08ae95cc; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae95ccu; g_hle->dispatchCall(ctx, _tgt); }
L_08ae95cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae95e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae9610u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08ae9638; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9638u; g_hle->dispatchCall(ctx, _tgt); }
L_08ae9638:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae9654(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae966cu; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae9684; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9684:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9698u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae96a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae96f0u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[19] + 0u;
    ctx.r[10] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = ctx.r[21] + 0u; if (_take) { goto L_08ae9724; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9724u; g_hle->dispatchCall(ctx, _tgt); }
L_08ae9724:;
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

void sub_08ae974c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] & 0x00ffu; ctx.r[31] = 0x08ae976cu; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae978c; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae978cu; g_hle->dispatchCall(ctx, _tgt); }
L_08ae978c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae97a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae97d8u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[19] + 0u; if (_take) { goto L_08ae9804; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9804u; g_hle->dispatchCall(ctx, _tgt); }
L_08ae9804:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae9824(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae983cu; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae9854; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9854:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9868u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae9878(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae98a8u; sub_08ae9ccc(ctx); }
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.f[14] = ctx.f[22];
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae98d0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae98d0u; g_hle->dispatchCall(ctx, _tgt); }
L_08ae98d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae98ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae991cu; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08ae9944; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9944u; g_hle->dispatchCall(ctx, _tgt); }
L_08ae9944:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae9960(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae9978u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae9990; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9990:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae9998u; sub_08aeb918(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae99a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08ae99c0u; sub_08ae9ccc(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08ae99d8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae99d8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae99e0u; sub_08aeb924(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08ae99f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08ae9a20u; sub_08ae9ccc(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08ae9a3c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08ae9a3cu; sub_08aebb18(ctx); }
L_08ae9a3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08ae9a58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(204));
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = 0u + uint32_t(14); ctx.r[31] = 0x08ae9a80u; sub_08aef3f8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(76));
    ctx.r[4] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(14); if (_take) { goto L_08ae9ab8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(1268));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(1272));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(1288));
    ctx.r[6] = uint32_t((int32_t(ctx.r[6]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[3]));
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[6] = ctx.lo;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[6] = ctx.r[6] + uint32_t(16); ctx.r[31] = 0x08ae9ab8u; sub_08aef3f8(ctx); }
L_08ae9ab8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08ae9ae8; } }
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08ae9ad0u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08ae9ae8; } }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae9ae8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08ae9b00(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08ae9b08(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08ae9b10(PspCpuContext& ctx) {
L_08ae9b10:;
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[2] = 0u + 0u;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    { bool _take = (ctx.r[4] == ctx.r[5]); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_08ae9b60; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae9b4cu; sub_08ae9b00(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08ae9b5c; } }
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08ae9b80; } }
L_08ae9b5c:;
    ctx.r[2] = 0u + uint32_t(37);
L_08ae9b60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_08ae9b64:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08ae9bb8u: goto L_08ae9bb8; default: return; } }
L_08ae9b80:;
    ctx.r[20] = ctx.r[29] + uint32_t(4);
    ctx.r[5] = ctx.r[17] + 0u;
L_08ae9b88:;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    { ctx.r[8] = ctx.r[16] + 0u; ctx.r[31] = 0x08ae9b9cu; sub_08ae9b08(ctx); }
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[16] + 0u; if (_take) { goto L_08ae9b60; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(64)); ctx.r[31] = 0x08ae9bb8u; goto L_08ae9b10; }
L_08ae9bb8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_08ae9b64; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08ae9b88; } }
    { ctx.r[2] = 0u + uint32_t(37); goto L_08ae9b64; }
}

void sub_08ae9bd8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08ae9c0c; } }
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(36));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = 0u + uint32_t(37); if (_take) { goto L_08ae9c10; } }
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(116));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = (ctx.r[4] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(1272)); if (_take) { goto L_08ae9c24; } }
L_08ae9c0c:;
    ctx.r[4] = 0u + uint32_t(37);
L_08ae9c10:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08ae9c14:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae9c24:;
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3428);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9c40u: goto L_08ae9c40; case 0x08ae9c48u: goto L_08ae9c48; case 0x08ae9c88u: goto L_08ae9c88; case 0x08ae9c9cu: goto L_08ae9c9c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae9c40:;
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = 0u + uint32_t(37); if (_take) { goto L_08ae9c10; } }
L_08ae9c48:;
    ctx.r[4] = ctx.r[16] + uint32_t(92);
L_08ae9c4c:;
    { ctx.r[6] = 0u + uint32_t(140); ctx.r[31] = 0x08ae9c54u; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(260));
    ctx.r[2] = 0u + uint32_t(-35);
    g_mem->write32(ctx.r[16] + uint32_t(256), 0u);
    ctx.r[3] = ctx.r[3] & ctx.r[2];
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[16] + uint32_t(36), uint16_t(ctx.r[2]));
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(260), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08ae9c88:;
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(77); if (_take) { goto L_08ae9c48; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); goto L_08ae9c14; }
L_08ae9c9c:;
    if (ctx.r[6] != 0u) { ctx.r[4] = ctx.r[16] + uint32_t(92); goto L_08ae9c4c; }
    { ctx.r[4] = 0u + uint32_t(37); goto L_08ae9c10; }
}

void sub_08ae9cac(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08ae9cb4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(33); return; }
}

void sub_08ae9cbc(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(8));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08ae9ccc(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08ae9ce4; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(36); if (_take) { goto L_08ae9ce4; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = 0u + 0u;
L_08ae9ce4:;
    { /* nop */ return; }
}

void sub_08ae9cec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[6] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]); if (_take) { goto L_08ae9d44; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148));
L_08ae9d18:;
    ctx.r[4] = ctx.r[16] + uint32_t(28);
    ctx.r[5] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08ae9d30; } }
    { uint32_t _tgt = ctx.r[3]; g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[16]); ctx.r[31] = 0x08ae9d30u; g_hle->dispatchCall(ctx, _tgt); }
L_08ae9d30:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08ae9d34:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08ae9d44:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08ae9d4cu; sub_08ae9b00(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(148)); goto L_08ae9d18; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_08ae9d34; }
}

void sub_08ae9d5c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-2240);
    ctx.r[2] = (ctx.r[4] < uint32_t(8)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2204), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2196), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2192), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(2236), ctx.f[23]);
    ctx.f[23] = ctx.f[17];
    g_mem->writef32(ctx.r[29] + uint32_t(2232), ctx.f[22]);
    ctx.f[22] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(2228), ctx.f[21]);
    ctx.f[21] = ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(2224), ctx.f[20]);
    ctx.f[20] = ctx.f[14];
    g_mem->write32(ctx.r[29] + uint32_t(2208), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(2200), ctx.r[18]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[8] + uint32_t(0), 0u); if (_take) { goto L_08ae9e60; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3460);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9e60u: goto L_08ae9e60; case 0x08ae9e90u: goto L_08ae9e90; case 0x08ae9eb8u: goto L_08ae9eb8; case 0x08ae9f24u: goto L_08ae9f24; case 0x08ae9f90u: goto L_08ae9f90; case 0x08aea004u: goto L_08aea004; case 0x08aea074u: goto L_08aea074; case 0x08aea0e0u: goto L_08aea0e0; case 0x08aea14cu: goto L_08aea14c; case 0x08aea1a0u: goto L_08aea1a0; case 0x08aea208u: goto L_08aea208; case 0x08aea250u: goto L_08aea250; case 0x08aea284u: goto L_08aea284; case 0x08aea370u: goto L_08aea370; case 0x08aea3acu: goto L_08aea3ac; case 0x08aea440u: goto L_08aea440; case 0x08aea4e4u: goto L_08aea4e4; case 0x08aea580u: goto L_08aea580; case 0x08aea620u: goto L_08aea620; case 0x08aea654u: goto L_08aea654; case 0x08aea6a8u: goto L_08aea6a8; case 0x08aea724u: goto L_08aea724; case 0x08aea7c8u: goto L_08aea7c8; case 0x08aea8a0u: goto L_08aea8a0; case 0x08aea924u: goto L_08aea924; case 0x08aea9b8u: goto L_08aea9b8; case 0x08aeaa1cu: goto L_08aeaa1c; case 0x08aeaab8u: goto L_08aeaab8; case 0x08aeab88u: goto L_08aeab88; case 0x08aeabbcu: goto L_08aeabbc; case 0x08aeac48u: goto L_08aeac48; case 0x08aeacd4u: goto L_08aeacd4; case 0x08aead50u: goto L_08aead50; case 0x08aeae08u: goto L_08aeae08; case 0x08aeae38u: goto L_08aeae38; case 0x08aeaec8u: goto L_08aeaec8; case 0x08aeaf48u: goto L_08aeaf48; case 0x08aeafd0u: goto L_08aeafd0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae9dc8:;
    ctx.f[3] = ctx.f[13] * ctx.f[13];
    ctx.f[2] = ctx.f[14] * ctx.f[14];
    ctx.f[12] = ctx.f[16] * ctx.f[16];
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.f[17] = ctx.f[17] * ctx.f[17]; if (_take) { goto L_08aeb2c0; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08aeb21c; } }
    { bool _take = (ctx.r[5] != ctx.r[4]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19904));
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19920));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19912));
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.f[1] = ctx.f[7] + ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19924));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19916));
    ctx.f[2] = ctx.f[17] * ctx.f[2];
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.f[0] = ctx.f[17] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(8);
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]); ctx.r[31] = 0x08ae9e5cu; sub_08b2aa84(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]);
L_08ae9e60:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208));
L_08ae9e64:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(2204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(2200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(2196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(2192));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(2236));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(2232));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(2228));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(2224));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(2240); return; }
L_08ae9e90:;
    ctx.r[2] = (ctx.r[5] < uint32_t(9)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3492);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9e60u: goto L_08ae9e60; case 0x08ae9e90u: goto L_08ae9e90; case 0x08ae9eb8u: goto L_08ae9eb8; case 0x08ae9f24u: goto L_08ae9f24; case 0x08ae9f90u: goto L_08ae9f90; case 0x08aea004u: goto L_08aea004; case 0x08aea074u: goto L_08aea074; case 0x08aea0e0u: goto L_08aea0e0; case 0x08aea14cu: goto L_08aea14c; case 0x08aea1a0u: goto L_08aea1a0; case 0x08aea208u: goto L_08aea208; case 0x08aea250u: goto L_08aea250; case 0x08aea284u: goto L_08aea284; case 0x08aea370u: goto L_08aea370; case 0x08aea3acu: goto L_08aea3ac; case 0x08aea440u: goto L_08aea440; case 0x08aea4e4u: goto L_08aea4e4; case 0x08aea580u: goto L_08aea580; case 0x08aea620u: goto L_08aea620; case 0x08aea654u: goto L_08aea654; case 0x08aea6a8u: goto L_08aea6a8; case 0x08aea724u: goto L_08aea724; case 0x08aea7c8u: goto L_08aea7c8; case 0x08aea8a0u: goto L_08aea8a0; case 0x08aea924u: goto L_08aea924; case 0x08aea9b8u: goto L_08aea9b8; case 0x08aeaa1cu: goto L_08aeaa1c; case 0x08aeaab8u: goto L_08aeaab8; case 0x08aeab88u: goto L_08aeab88; case 0x08aeabbcu: goto L_08aeabbc; case 0x08aeac48u: goto L_08aeac48; case 0x08aeacd4u: goto L_08aeacd4; case 0x08aead50u: goto L_08aead50; case 0x08aeae08u: goto L_08aeae08; case 0x08aeae38u: goto L_08aeae38; case 0x08aeaec8u: goto L_08aeaec8; case 0x08aeaf48u: goto L_08aeaf48; case 0x08aeafd0u: goto L_08aeafd0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08ae9eb8:;
    ctx.r[4] = 0u + uint32_t(1);
    { bool _take = (ctx.r[6] == ctx.r[4]); ctx.r[3] = 0u + uint32_t(2); if (_take) { goto L_08aeb1c8; } }
    { bool _take = (ctx.r[6] == ctx.r[3]); ctx.r[2] = (int32_t(ctx.r[5]) < 9) ? 1u : 0u; if (_take) { goto L_08ae9ed4; } }
    if (ctx.r[2] != 0u) { ctx.f[7] = ctx.f[12] * ctx.f[12]; goto L_08ae9dc8; }
L_08ae9ed4:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 3; ctx.r[31] = 0x08ae9ee4u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08ae9f10; }
L_08ae9f00:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aea318; } }
L_08ae9f10:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[22]); goto L_08ae9f00; }
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[21]); goto L_08ae9f00; }
L_08ae9f24:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aeb0a0; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 9) ? 1u : 0u; if (_take) { goto L_08ae9f40; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[5] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_08aea34c; } }
L_08ae9f40:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 5; ctx.r[31] = 0x08ae9f50u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08ae9f7c; }
L_08ae9f6c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aea318; } }
L_08ae9f7c:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[22]); goto L_08ae9f6c; }
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[21]); goto L_08ae9f6c; }
L_08ae9f90:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aeb060; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 9) ? 1u : 0u; if (_take) { goto L_08ae9fac; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[5] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_08aeab64; } }
L_08ae9fac:;
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[6] = ctx.r[16] << 5;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08ae9fc4u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08ae9ff0; }
L_08ae9fe0:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aea318; } }
L_08ae9ff0:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[22]); goto L_08ae9fe0; }
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[21]); goto L_08ae9fe0; }
L_08aea004:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aeb130; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 9) ? 1u : 0u; if (_take) { goto L_08aea020; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[5] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_08aeade4; } }
L_08aea020:;
    ctx.r[18] = ctx.r[16] << 2;
    ctx.r[6] = ctx.r[16] << 4;
    ctx.r[6] = ctx.r[18] + ctx.r[6];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aea038u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[6] = ctx.r[17] + ctx.r[18];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_08aea060; }
L_08aea050:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    { bool _take = (ctx.r[16] == ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aea318; } }
L_08aea060:;
    ctx.r[2] = ctx.r[3] & 0x0001u;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[22]); goto L_08aea050; }
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[21]); goto L_08aea050; }
L_08aea074:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aeb0dc; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 9) ? 1u : 0u; if (_take) { goto L_08aea090; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[5] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_08aea5fc; } }
L_08aea090:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 4; ctx.r[31] = 0x08aea0a0u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08aea0cc; }
L_08aea0bc:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aea318; } }
L_08aea0cc:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[22]); goto L_08aea0bc; }
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[21]); goto L_08aea0bc; }
L_08aea0e0:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aeb174; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = (int32_t(ctx.r[5]) < 9) ? 1u : 0u; if (_take) { goto L_08aea0fc; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[5] < uint32_t(9)) ? 1u : 0u; if (_take) { goto L_08aea87c; } }
L_08aea0fc:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 3; ctx.r[31] = 0x08aea10cu; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; goto L_08aea138; }
L_08aea128:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    { bool _take = (ctx.r[16] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aea318; } }
L_08aea138:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    if (ctx.r[2] != 0u) { g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[22]); goto L_08aea128; }
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[21]); goto L_08aea128; }
L_08aea14c:;
    ctx.f[1] = ctx.f[14] * ctx.f[14];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.f[2] = ctx.f[16] * ctx.f[16];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19900));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    { ctx.f[12] = ctx.f[12] + ctx.f[2]; ctx.r[31] = 0x08aea180u; sub_08b2a420(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x08aea194u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea1a0:;
    ctx.f[1] = ctx.f[14] * ctx.f[14];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.f[2] = ctx.f[16] * ctx.f[16];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[12] = ctx.f[12] * ctx.f[12];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19900));
    ctx.r[5] = 0x08c30000u;
    ctx.r[2] = ctx.r[5] + uint32_t(23028);
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(23028));
    ctx.f[12] = ctx.f[12] + ctx.f[2];
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[3]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[4]); ctx.r[31] = 0x08aea1e8u; sub_08b2a420(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    ctx.r[6] = 0u + uint32_t(8);
    { g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x08aea1fcu; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea208:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(23012);
    ctx.f[0] = ctx.f[16] * ctx.f[0];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(28);
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[12]);
    { g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]); ctx.r[31] = 0x08aea244u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea250:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(96);
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[17]); ctx.r[31] = 0x08aea278u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea284:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(208);
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(216), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[18]);
    { g_mem->writef32(ctx.r[29] + uint32_t(236), ctx.f[19]); ctx.r[31] = 0x08aea2b4u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea2c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(20208);
    ctx.f[1] = ctx.f[17] * ctx.f[0];
    ctx.f[0] = ctx.f[12] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(240);
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(260), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(268), ctx.f[1]); ctx.r[31] = 0x08aea318u; sub_08b2aa84(ctx); }
L_08aea318:;
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]);
L_08aea31c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(2204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(2200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(2196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(2192));
    ctx.f[23] = g_mem->readf32(ctx.r[29] + uint32_t(2236));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(2232));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(2228));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(2224));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(2240); return; }
L_08aea34c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3528);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9e60u: goto L_08ae9e60; case 0x08ae9e90u: goto L_08ae9e90; case 0x08ae9eb8u: goto L_08ae9eb8; case 0x08ae9f24u: goto L_08ae9f24; case 0x08ae9f90u: goto L_08ae9f90; case 0x08aea004u: goto L_08aea004; case 0x08aea074u: goto L_08aea074; case 0x08aea0e0u: goto L_08aea0e0; case 0x08aea14cu: goto L_08aea14c; case 0x08aea1a0u: goto L_08aea1a0; case 0x08aea208u: goto L_08aea208; case 0x08aea250u: goto L_08aea250; case 0x08aea284u: goto L_08aea284; case 0x08aea370u: goto L_08aea370; case 0x08aea3acu: goto L_08aea3ac; case 0x08aea440u: goto L_08aea440; case 0x08aea4e4u: goto L_08aea4e4; case 0x08aea580u: goto L_08aea580; case 0x08aea620u: goto L_08aea620; case 0x08aea654u: goto L_08aea654; case 0x08aea6a8u: goto L_08aea6a8; case 0x08aea724u: goto L_08aea724; case 0x08aea7c8u: goto L_08aea7c8; case 0x08aea8a0u: goto L_08aea8a0; case 0x08aea924u: goto L_08aea924; case 0x08aea9b8u: goto L_08aea9b8; case 0x08aeaa1cu: goto L_08aeaa1c; case 0x08aeaab8u: goto L_08aeaab8; case 0x08aeab88u: goto L_08aeab88; case 0x08aeabbcu: goto L_08aeabbc; case 0x08aeac48u: goto L_08aeac48; case 0x08aeacd4u: goto L_08aeacd4; case 0x08aead50u: goto L_08aead50; case 0x08aeae08u: goto L_08aeae08; case 0x08aeae38u: goto L_08aeae38; case 0x08aeaec8u: goto L_08aeaec8; case 0x08aeaf48u: goto L_08aeaf48; case 0x08aeafd0u: goto L_08aeafd0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08aea370:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(176);
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[18]);
    { g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[19]); ctx.r[31] = 0x08aea3a0u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea3ac:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(21024);
    ctx.r[9] = ctx.r[29] + uint32_t(408);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(64);
L_08aea3c0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aea3c0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(408), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(420), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(428), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(436), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(440), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(452), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(456), ctx.f[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(468), ctx.f[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(424), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(432), ctx.f[1]); ctx.r[31] = 0x08aea434u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea440:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(20896);
    ctx.r[9] = ctx.r[29] + uint32_t(992);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(128);
L_08aea454:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aea454; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[20] * ctx.f[0];
    ctx.f[2] = ctx.f[15] * ctx.f[0];
    ctx.f[5] = ctx.f[19] * ctx.f[0];
    ctx.f[3] = ctx.f[16] * ctx.f[0];
    ctx.f[4] = ctx.f[23] * ctx.f[0];
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(128);
    g_mem->writef32(ctx.r[29] + uint32_t(992), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1012), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1028), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1044), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(1064), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(1084), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(1096), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(1116), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(1024), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1040), ctx.f[2]); ctx.r[31] = 0x08aea4d8u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea4e4:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeb44c; } }
    ctx.r[6] = ctx.r[2] + uint32_t(20512);
    ctx.r[9] = ctx.r[29] + uint32_t(1744);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(192);
L_08aea500:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aea500; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[19] * ctx.f[0];
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(192);
    g_mem->writef32(ctx.r[29] + uint32_t(1744), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1772), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1800), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(1828), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(1856), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(1884), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(1916), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1932), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(1888), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1904), ctx.f[0]); ctx.r[31] = 0x08aea574u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aea580:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(20256);
    ctx.r[9] = ctx.r[29] + uint32_t(1936);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(256);
L_08aea594:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aea594; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(256);
    g_mem->writef32(ctx.r[29] + uint32_t(1936), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1972), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(2008), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(2044), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(2080), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(2116), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(2152), ctx.f[18]);
    { g_mem->writef32(ctx.r[29] + uint32_t(2188), ctx.f[19]); ctx.r[31] = 0x08aea5f0u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea5fc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3564);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9e60u: goto L_08ae9e60; case 0x08ae9e90u: goto L_08ae9e90; case 0x08ae9eb8u: goto L_08ae9eb8; case 0x08ae9f24u: goto L_08ae9f24; case 0x08ae9f90u: goto L_08ae9f90; case 0x08aea004u: goto L_08aea004; case 0x08aea074u: goto L_08aea074; case 0x08aea0e0u: goto L_08aea0e0; case 0x08aea14cu: goto L_08aea14c; case 0x08aea1a0u: goto L_08aea1a0; case 0x08aea208u: goto L_08aea208; case 0x08aea250u: goto L_08aea250; case 0x08aea284u: goto L_08aea284; case 0x08aea370u: goto L_08aea370; case 0x08aea3acu: goto L_08aea3ac; case 0x08aea440u: goto L_08aea440; case 0x08aea4e4u: goto L_08aea4e4; case 0x08aea580u: goto L_08aea580; case 0x08aea620u: goto L_08aea620; case 0x08aea654u: goto L_08aea654; case 0x08aea6a8u: goto L_08aea6a8; case 0x08aea724u: goto L_08aea724; case 0x08aea7c8u: goto L_08aea7c8; case 0x08aea8a0u: goto L_08aea8a0; case 0x08aea924u: goto L_08aea924; case 0x08aea9b8u: goto L_08aea9b8; case 0x08aeaa1cu: goto L_08aeaa1c; case 0x08aeaab8u: goto L_08aeaab8; case 0x08aeab88u: goto L_08aeab88; case 0x08aeabbcu: goto L_08aeabbc; case 0x08aeac48u: goto L_08aeac48; case 0x08aeacd4u: goto L_08aeacd4; case 0x08aead50u: goto L_08aead50; case 0x08aeae08u: goto L_08aeae08; case 0x08aeae38u: goto L_08aeae38; case 0x08aeaec8u: goto L_08aeaec8; case 0x08aeaf48u: goto L_08aeaf48; case 0x08aeafd0u: goto L_08aeafd0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08aea620:;
    ctx.f[1] = ctx.f[13] + ctx.f[14];
    ctx.f[0] = ctx.f[12] + ctx.f[14];
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(60);
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[17]); ctx.r[31] = 0x08aea648u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea654:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[2] = ctx.r[2] + uint32_t(22692);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(20));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(144);
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[17]); ctx.r[31] = 0x08aea69cu; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea6a8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(22628);
    ctx.r[9] = ctx.r[29] + uint32_t(472);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(64);
L_08aea6bc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aea6bc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[23] * ctx.f[0];
    ctx.f[0] = ctx.f[16] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(472), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(492), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(512), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(532), ctx.f[1]); ctx.r[31] = 0x08aea718u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea724:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeb560; } }
    ctx.r[6] = ctx.r[2] + uint32_t(22436);
    ctx.r[9] = ctx.r[29] + uint32_t(680);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(96);
L_08aea740:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aea740; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19900));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[15] * ctx.f[0];
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(680), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(708), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(712), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(744), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(764), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(772), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(688), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(692), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(716), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(740), ctx.f[0]); ctx.r[31] = 0x08aea7bcu; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aea7c8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(22308);
    ctx.r[9] = ctx.r[29] + uint32_t(1120);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(128);
L_08aea7dc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aea7dc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19900));
    ctx.f[3] = ctx.f[19] * ctx.f[0];
    ctx.f[2] = ctx.f[20] * ctx.f[0];
    ctx.f[1] = ctx.f[15] * ctx.f[1];
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(128);
    g_mem->writef32(ctx.r[29] + uint32_t(1120), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1156), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1160), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(1200), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(1208), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(1228), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1236), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(1244), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(1128), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(1132), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1144), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(1164), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1180), ctx.f[3]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1196), ctx.f[1]); ctx.r[31] = 0x08aea870u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea87c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3600);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9e60u: goto L_08ae9e60; case 0x08ae9e90u: goto L_08ae9e90; case 0x08ae9eb8u: goto L_08ae9eb8; case 0x08ae9f24u: goto L_08ae9f24; case 0x08ae9f90u: goto L_08ae9f90; case 0x08aea004u: goto L_08aea004; case 0x08aea074u: goto L_08aea074; case 0x08aea0e0u: goto L_08aea0e0; case 0x08aea14cu: goto L_08aea14c; case 0x08aea1a0u: goto L_08aea1a0; case 0x08aea208u: goto L_08aea208; case 0x08aea250u: goto L_08aea250; case 0x08aea284u: goto L_08aea284; case 0x08aea370u: goto L_08aea370; case 0x08aea3acu: goto L_08aea3ac; case 0x08aea440u: goto L_08aea440; case 0x08aea4e4u: goto L_08aea4e4; case 0x08aea580u: goto L_08aea580; case 0x08aea620u: goto L_08aea620; case 0x08aea654u: goto L_08aea654; case 0x08aea6a8u: goto L_08aea6a8; case 0x08aea724u: goto L_08aea724; case 0x08aea7c8u: goto L_08aea7c8; case 0x08aea8a0u: goto L_08aea8a0; case 0x08aea924u: goto L_08aea924; case 0x08aea9b8u: goto L_08aea9b8; case 0x08aeaa1cu: goto L_08aeaa1c; case 0x08aeaab8u: goto L_08aeaab8; case 0x08aeab88u: goto L_08aeab88; case 0x08aeabbcu: goto L_08aeabbc; case 0x08aeac48u: goto L_08aeac48; case 0x08aeacd4u: goto L_08aeacd4; case 0x08aead50u: goto L_08aead50; case 0x08aeae08u: goto L_08aeae08; case 0x08aeae38u: goto L_08aeae38; case 0x08aeaec8u: goto L_08aeaec8; case 0x08aeaf48u: goto L_08aeaf48; case 0x08aeafd0u: goto L_08aeafd0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08aea8a0:;
    ctx.f[20] = ctx.f[14] * ctx.f[14];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.f[12] = ctx.f[16] * ctx.f[16];
    ctx.f[1] = ctx.f[21] * ctx.f[21];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(19900));
    ctx.r[3] = 0x08c30000u;
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    ctx.r[2] = ctx.r[3] + uint32_t(22948);
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(22948));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = ctx.f[1] + ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[5]);
    { g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]); ctx.r[31] = 0x08aea8e8u; sub_08b2a420(ctx); }
    ctx.f[1] = ctx.f[22] * ctx.f[22];
    ctx.f[12] = ctx.f[23] * ctx.f[23];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[20] + ctx.f[12]; ctx.r[31] = 0x08aea904u; sub_08b2a420(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(20);
    ctx.r[6] = 0u + uint32_t(8);
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]); ctx.r[31] = 0x08aea918u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea924:;
    ctx.f[20] = ctx.f[14] * ctx.f[14];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.f[12] = ctx.f[16] * ctx.f[16];
    ctx.f[1] = ctx.f[21] * ctx.f[21];
    ctx.f[20] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(19900));
    ctx.r[3] = 0x08c30000u;
    ctx.f[1] = ctx.f[1] + ctx.f[20];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    ctx.r[2] = ctx.r[3] + uint32_t(22932);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(22932));
    ctx.f[12] = ctx.f[1] + ctx.f[12];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[4]);
    { g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[6]); ctx.r[31] = 0x08aea97cu; sub_08b2a420(ctx); }
    ctx.f[1] = ctx.f[22] * ctx.f[22];
    ctx.f[12] = ctx.f[23] * ctx.f[23];
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[0]);
    ctx.f[20] = ctx.f[20] + ctx.f[1];
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    { ctx.f[12] = ctx.f[20] + ctx.f[12]; ctx.r[31] = 0x08aea998u; sub_08b2a420(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(44);
    ctx.r[6] = 0u + uint32_t(16);
    { g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[0]); ctx.r[31] = 0x08aea9acu; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aea9b8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(22900);
    ctx.f[1] = ctx.f[17] * ctx.f[0];
    ctx.f[0] = ctx.f[16] * ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(240);
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(248), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(260), ctx.f[13]);
    { g_mem->writef32(ctx.r[29] + uint32_t(268), ctx.f[1]); ctx.r[31] = 0x08aeaa10u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeaa1c:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeb3b8; } }
    ctx.r[6] = ctx.r[2] + uint32_t(22804);
    ctx.r[9] = ctx.r[29] + uint32_t(360);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(48);
L_08aeaa38:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeaa38; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[2] = ctx.f[20] * ctx.f[0];
    ctx.f[3] = ctx.f[15] * ctx.f[0];
    ctx.f[1] = ctx.f[23] * ctx.f[0];
    ctx.f[0] = ctx.f[16] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(360), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(376), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(388), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(392), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(396), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(404), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(368), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(372), ctx.f[3]); ctx.r[31] = 0x08aeaaacu; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeaab8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(22740);
    ctx.r[9] = ctx.r[29] + uint32_t(536);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(64);
L_08aeaacc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeaacc; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(19908));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[2] = ctx.f[20] * ctx.f[0];
    ctx.f[3] = ctx.f[15] * ctx.f[0];
    ctx.f[4] = ctx.f[23] * ctx.f[0];
    ctx.f[5] = ctx.f[19] * ctx.f[1];
    ctx.f[0] = ctx.f[16] * ctx.f[0];
    ctx.f[1] = ctx.f[18] * ctx.f[1];
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(536), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(552), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(560), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(572), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(576), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(580), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(588), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(596), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(544), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(548), ctx.f[3]); ctx.r[31] = 0x08aeab58u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeab64:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3636);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9e60u: goto L_08ae9e60; case 0x08ae9e90u: goto L_08ae9e90; case 0x08ae9eb8u: goto L_08ae9eb8; case 0x08ae9f24u: goto L_08ae9f24; case 0x08ae9f90u: goto L_08ae9f90; case 0x08aea004u: goto L_08aea004; case 0x08aea074u: goto L_08aea074; case 0x08aea0e0u: goto L_08aea0e0; case 0x08aea14cu: goto L_08aea14c; case 0x08aea1a0u: goto L_08aea1a0; case 0x08aea208u: goto L_08aea208; case 0x08aea250u: goto L_08aea250; case 0x08aea284u: goto L_08aea284; case 0x08aea370u: goto L_08aea370; case 0x08aea3acu: goto L_08aea3ac; case 0x08aea440u: goto L_08aea440; case 0x08aea4e4u: goto L_08aea4e4; case 0x08aea580u: goto L_08aea580; case 0x08aea620u: goto L_08aea620; case 0x08aea654u: goto L_08aea654; case 0x08aea6a8u: goto L_08aea6a8; case 0x08aea724u: goto L_08aea724; case 0x08aea7c8u: goto L_08aea7c8; case 0x08aea8a0u: goto L_08aea8a0; case 0x08aea924u: goto L_08aea924; case 0x08aea9b8u: goto L_08aea9b8; case 0x08aeaa1cu: goto L_08aeaa1c; case 0x08aeaab8u: goto L_08aeaab8; case 0x08aeab88u: goto L_08aeab88; case 0x08aeabbcu: goto L_08aeabbc; case 0x08aeac48u: goto L_08aeac48; case 0x08aeacd4u: goto L_08aeacd4; case 0x08aead50u: goto L_08aead50; case 0x08aeae08u: goto L_08aeae08; case 0x08aeae38u: goto L_08aeae38; case 0x08aeaec8u: goto L_08aeaec8; case 0x08aeaf48u: goto L_08aeaf48; case 0x08aeafd0u: goto L_08aeafd0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08aeab88:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(120);
    ctx.r[6] = 0u + uint32_t(24);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[17]); ctx.r[31] = 0x08aeabb0u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeabbc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(21696);
    ctx.r[9] = ctx.r[29] + uint32_t(312);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(48);
L_08aeabd0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeabd0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(312), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(324), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(332), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(340), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(344), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(356), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(328), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(336), ctx.f[1]); ctx.r[31] = 0x08aeac3cu; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeac48:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(21600);
    ctx.r[9] = ctx.r[29] + uint32_t(776);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(96);
L_08aeac5c:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeac5c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(776), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(796), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(812), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(828), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(848), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(868), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(808), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(824), ctx.f[1]); ctx.r[31] = 0x08aeacc8u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeacd4:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeb344; } }
    ctx.r[6] = ctx.r[2] + uint32_t(21312);
    ctx.r[9] = ctx.r[29] + uint32_t(1248);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(144);
L_08aeacf0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeacf0; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(144);
    g_mem->writef32(ctx.r[29] + uint32_t(1248), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1276), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1304), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(1332), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(1360), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1388), ctx.f[23]); ctx.r[31] = 0x08aead44u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aead50:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(21120);
    ctx.r[9] = ctx.r[29] + uint32_t(1552);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(192);
L_08aead64:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aead64; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[19] * ctx.f[0];
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(192);
    g_mem->writef32(ctx.r[29] + uint32_t(1552), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1588), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1624), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(1660), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(1696), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(1704), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(1732), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(1740), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1576), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1612), ctx.f[1]); ctx.r[31] = 0x08aeadd8u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeade4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3672);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08ae9e60u: goto L_08ae9e60; case 0x08ae9e90u: goto L_08ae9e90; case 0x08ae9eb8u: goto L_08ae9eb8; case 0x08ae9f24u: goto L_08ae9f24; case 0x08ae9f90u: goto L_08ae9f90; case 0x08aea004u: goto L_08aea004; case 0x08aea074u: goto L_08aea074; case 0x08aea0e0u: goto L_08aea0e0; case 0x08aea14cu: goto L_08aea14c; case 0x08aea1a0u: goto L_08aea1a0; case 0x08aea208u: goto L_08aea208; case 0x08aea250u: goto L_08aea250; case 0x08aea284u: goto L_08aea284; case 0x08aea370u: goto L_08aea370; case 0x08aea3acu: goto L_08aea3ac; case 0x08aea440u: goto L_08aea440; case 0x08aea4e4u: goto L_08aea4e4; case 0x08aea580u: goto L_08aea580; case 0x08aea620u: goto L_08aea620; case 0x08aea654u: goto L_08aea654; case 0x08aea6a8u: goto L_08aea6a8; case 0x08aea724u: goto L_08aea724; case 0x08aea7c8u: goto L_08aea7c8; case 0x08aea8a0u: goto L_08aea8a0; case 0x08aea924u: goto L_08aea924; case 0x08aea9b8u: goto L_08aea9b8; case 0x08aeaa1cu: goto L_08aeaa1c; case 0x08aeaab8u: goto L_08aeaab8; case 0x08aeab88u: goto L_08aeab88; case 0x08aeabbcu: goto L_08aeabbc; case 0x08aeac48u: goto L_08aeac48; case 0x08aeacd4u: goto L_08aeacd4; case 0x08aead50u: goto L_08aead50; case 0x08aeae08u: goto L_08aeae08; case 0x08aeae38u: goto L_08aeae38; case 0x08aeaec8u: goto L_08aeaec8; case 0x08aeaf48u: goto L_08aeaf48; case 0x08aeafd0u: goto L_08aeafd0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08aeae08:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(76);
    ctx.r[6] = 0u + uint32_t(20);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[17]); ctx.r[31] = 0x08aeae2cu; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeae38:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[7] = ctx.r[2] + uint32_t(22248);
    ctx.r[9] = ctx.r[29] + uint32_t(272);
    ctx.r[8] = ctx.r[9] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(32);
L_08aeae4c:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    g_mem->write32(ctx.r[8] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[8] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeae4c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[7]);
    ctx.r[6] = 0u + uint32_t(40);
    g_mem->writef32(ctx.r[29] + uint32_t(272), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(284), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(292), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(296), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(308), ctx.f[23]);
    { g_mem->writef32(ctx.r[29] + uint32_t(288), ctx.f[0]); ctx.r[31] = 0x08aeaebcu; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(2);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeaec8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(22168);
    ctx.r[9] = ctx.r[29] + uint32_t(600);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(80);
L_08aeaedc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeaedc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(80);
    g_mem->writef32(ctx.r[29] + uint32_t(600), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(620), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(636), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(656), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(676), ctx.f[23]);
    { g_mem->writef32(ctx.r[29] + uint32_t(632), ctx.f[0]); ctx.r[31] = 0x08aeaf3cu; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(4);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeaf48:;
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeb4e0; } }
    ctx.r[6] = ctx.r[2] + uint32_t(21928);
    ctx.r[9] = ctx.r[29] + uint32_t(872);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(112);
L_08aeaf64:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeaf64; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(120);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(872), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(900), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(928), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(960), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(988), ctx.f[23]); ctx.r[31] = 0x08aeafc4u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeafd0:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(21768);
    ctx.r[9] = ctx.r[29] + uint32_t(1392);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(160);
L_08aeafe4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeafe4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[19] * ctx.f[0];
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(160);
    g_mem->writef32(ctx.r[29] + uint32_t(1392), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1428), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1464), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(1504), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(1512), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(1540), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(1548), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1416), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1452), ctx.f[1]); ctx.r[31] = 0x08aeb054u; sub_08b2aa84(ctx); }
    ctx.r[3] = 0u + uint32_t(8);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[3]); goto L_08ae9e60; }
L_08aeb060:;
    ctx.r[18] = ctx.r[5] << 3;
    ctx.r[6] = ctx.r[5] << 5;
    ctx.r[6] = ctx.r[6] - ctx.r[18];
    ctx.r[4] = ctx.r[7] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aeb078u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[4] = ctx.r[17] + ctx.r[18];
    ctx.r[2] = 0u + 0u;
L_08aeb088:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[20]);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aeb088; } }
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
L_08aeb0a0:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 5; ctx.r[31] = 0x08aeb0b0u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[4] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = 0u + 0u;
L_08aeb0c4:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[20]);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aeb0c4; } }
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
L_08aeb0dc:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 4; ctx.r[31] = 0x08aeb0ecu; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19904));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = 0u + 0u;
L_08aeb110:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08aeb110; } }
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
L_08aeb130:;
    ctx.r[2] = ctx.r[5] << 2;
    ctx.r[6] = ctx.r[5] << 4;
    ctx.r[6] = ctx.r[2] + ctx.r[6];
    ctx.r[4] = ctx.r[7] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aeb148u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[4] = ctx.r[17] + ctx.r[2];
    ctx.r[2] = 0u + 0u;
L_08aeb15c:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[20]);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aeb15c; } }
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
L_08aeb174:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 3; ctx.r[31] = 0x08aeb184u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19904));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = 0u + 0u;
L_08aeb1a8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08aeb1a8; } }
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
L_08aeb1c8:;
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = ctx.r[16] << 3; ctx.r[31] = 0x08aeb1d8u; sub_08b2b5b4(ctx); }
    if (int32_t(ctx.r[16]) <= 0) { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(19904));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[20] * ctx.f[0];
    ctx.r[2] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = 0u + 0u;
L_08aeb1fc:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    { bool _take = (ctx.r[16] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08aeb1fc; } }
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08aea31c; }
L_08aeb21c:;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_08aea2c0; } }
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2208)); if (_take) { goto L_08ae9e64; } }
    ctx.r[2] = 0u + uint32_t(3);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeb5fc; } }
    ctx.r[6] = ctx.r[2] + uint32_t(20112);
    ctx.r[9] = ctx.r[29] + uint32_t(360);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(48);
L_08aeb248:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeb248; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(360), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(376), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(388), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(392), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(396), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(404), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(368), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(372), ctx.f[1]); ctx.r[31] = 0x08aeb2b4u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeb2c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19904));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(19920));
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(19924));
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(19912));
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = ctx.f[3] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19916));
    ctx.f[3] = u32_to_f32(0u);
    ctx.f[5] = ctx.f[12] * ctx.f[5];
    ctx.f[4] = ctx.f[17] * ctx.f[4];
    ctx.f[3] = ctx.f[1] + ctx.f[3];
    ctx.f[2] = ctx.f[12] * ctx.f[2];
    ctx.f[1] = ctx.f[7] + ctx.f[1];
    ctx.f[0] = ctx.f[17] * ctx.f[0];
    ctx.f[5] = ctx.f[3] + ctx.f[5];
    ctx.f[6] = ctx.f[6] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(44);
    ctx.r[6] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[6]); ctx.r[31] = 0x08aeb33cu; sub_08b2aa84(ctx); }
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[16]); goto L_08ae9e60; }
L_08aeb344:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(21456);
    ctx.r[9] = ctx.r[29] + uint32_t(1248);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(144);
L_08aeb358:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeb358; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(144);
    g_mem->writef32(ctx.r[29] + uint32_t(1248), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1280), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1300), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(1340), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(1356), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1384), ctx.f[23]); ctx.r[31] = 0x08aeb3acu; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeb3b8:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(22852);
    ctx.r[9] = ctx.r[29] + uint32_t(360);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(48);
L_08aeb3cc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeb3cc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[2] = ctx.f[20] * ctx.f[0];
    ctx.f[3] = ctx.f[15] * ctx.f[0];
    ctx.f[1] = ctx.f[23] * ctx.f[0];
    ctx.f[0] = ctx.f[16] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(360), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(372), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(388), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(392), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(400), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(404), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(364), ctx.f[2]);
    { g_mem->writef32(ctx.r[29] + uint32_t(380), ctx.f[3]); ctx.r[31] = 0x08aeb440u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeb44c:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(20704);
    ctx.r[9] = ctx.r[29] + uint32_t(1744);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(192);
L_08aeb460:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeb460; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[19] * ctx.f[0];
    ctx.f[0] = ctx.f[18] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(192);
    g_mem->writef32(ctx.r[29] + uint32_t(1744), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(1776), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(1796), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(1836), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(1852), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(1880), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(1920), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(1928), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(1888), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(1900), ctx.f[0]); ctx.r[31] = 0x08aeb4d4u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeb4e0:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(22048);
    ctx.r[9] = ctx.r[29] + uint32_t(872);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(112);
L_08aeb4f4:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeb4f4; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(120);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(872), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(904), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(924), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(956), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(984), ctx.f[23]); ctx.r[31] = 0x08aeb554u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeb560:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(22532);
    ctx.r[9] = ctx.r[29] + uint32_t(680);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(96);
L_08aeb574:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeb574; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19900));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.f[0] = ctx.f[15] * ctx.f[0];
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = 0u + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(680), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(708), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(712), ctx.f[22]);
    g_mem->writef32(ctx.r[29] + uint32_t(740), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(768), ctx.f[23]);
    g_mem->writef32(ctx.r[29] + uint32_t(772), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(684), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(700), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(724), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(748), ctx.f[0]); ctx.r[31] = 0x08aeb5f0u; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
L_08aeb5fc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = ctx.r[2] + uint32_t(20160);
    ctx.r[9] = ctx.r[29] + uint32_t(360);
    ctx.r[7] = ctx.r[9] + 0u;
    ctx.r[8] = ctx.r[6] + uint32_t(48);
L_08aeb610:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08aeb610; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19896));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.f[1] = ctx.f[15] * ctx.f[0];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.r[6] = 0u + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(360), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(372), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(388), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(392), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(400), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(404), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(364), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(380), ctx.f[1]); ctx.r[31] = 0x08aeb67cu; sub_08b2aa84(ctx); }
    ctx.r[2] = 0u + uint32_t(6);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08ae9e60; }
}

void sub_08aeb688(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb690(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08aeb6a4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aeb6a4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb6b4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb6bc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb6c4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[7] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_08aeb6e0; } }
    { /* nop */ sub_08aeb6bc(ctx); return; }
L_08aeb6e0:;
    { ctx.r[2] = 0u + uint32_t(79); return; }
}

void sub_08aeb6e8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb6f0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb700(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb708(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb718(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = g_mem->read32(ctx.r[4] + uint32_t(260));
    ctx.r[2] = ctx.r[18] & 0x0020u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] & 0x00ffu; if (_take) { goto L_08aeb78c; } }
    ctx.r[5] = ctx.r[29] + uint32_t(8);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeb754u; sub_08ae9b00(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aeb7bc; } }
L_08aeb75c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aeb778:;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08aeb7f8; } }
    ctx.r[18] = (ctx.r[18] & ~0x20u) | ((0u & 0x1u) << 5);
L_08aeb784:;
    g_mem->write32(ctx.r[17] + uint32_t(260), ctx.r[18]);
    ctx.r[4] = ctx.r[17] + 0u;
L_08aeb78c:;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08aeb79cu; sub_08aeb6e8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aeb7bc:;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(12);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeb7ccu; sub_08aeb718(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aeb75c; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08aeb778; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = (ctx.r[18] & ~0x20u) | ((0u & 0x1u) << 5); if (_take) { goto L_08aeb75c; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(260), ctx.r[18]); goto L_08aeb78c; }
L_08aeb7f8:;
    if (ctx.r[2] != ctx.r[4]) { ctx.r[18] = (ctx.r[18] & ~0x20u) | ((0u & 0x1u) << 5); goto L_08aeb784; }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0x2u) | ((0u & 0x1u) << 1);
    g_mem->write32(ctx.r[17] + uint32_t(260), ctx.r[2]);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(4);
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeb824u; sub_08ae9b08(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aeb75c; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeb844u; sub_08ae9cac(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aeb75c; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeb860u; sub_08aeb6e8(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aeb75c; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[9] = ctx.r[16] + 0u;
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aeb884u; sub_08aeb6b4(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aeb75c; } }
    ctx.r[2] = 0u + uint32_t(-35);
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    { g_mem->write32(ctx.r[17] + uint32_t(260), ctx.r[2]); goto L_08aeb75c; }
}

void sub_08aeb89c(PspCpuContext& ctx) {
    { ctx.r[5] = 0u + uint32_t(1); sub_08aeb720(ctx); return; }
}

void sub_08aeb8a4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb8ac(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb8b4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb8bc(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08aeb8d0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aeb8d0:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08aeb8d8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb8e0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb8e8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb8f0(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_08aeb900; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(200));
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aeb900:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08aeb908(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb910(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aeb918(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(180), ctx.r[5]); return; }
}

void sub_08aeb924(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08aeb938; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(180));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aeb938:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08aeb940(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[5]); return; }
}

void sub_08aeb94c(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08aeb960; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aeb960:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08aeb968(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08aeb970(PspCpuContext& ctx) {
L_08aeb970:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(44);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(44));
    { bool _take = (ctx.r[17] == ctx.r[16]); g_mem->write32(ctx.r[4] + uint32_t(256), ctx.r[5]); if (_take) { goto L_08aeb9b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08aeb99c:;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(64)); ctx.r[31] = 0x08aeb9a8u; goto L_08aeb970; }
L_08aeb9a8:;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    if (ctx.r[17] != ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08aeb99c; }
L_08aeb9b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x08aeb9a8u: goto L_08aeb9a8; default: return; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23992);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19928));
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[4] + uint32_t(44);
    g_mem->writef32(ctx.r[4] + uint32_t(232), ctx.f[0]);
    ctx.r[6] = ctx.r[4] + uint32_t(56);
    ctx.r[7] = ctx.r[4] + uint32_t(184);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19932));
    ctx.r[9] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[8]);
    g_mem->write16(ctx.r[4] + uint32_t(84), uint16_t(ctx.r[9]));
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(236), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(184), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(248), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(260), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(86), uint16_t(0u));
    { g_mem->write32(ctx.r[4] + uint32_t(240), 0u); switch (ctx.r[31]) { case 0x08aeb9a8u: goto L_08aeb9a8; default: return; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[2] = 0x08c20000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23992);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19936));
    ctx.r[2] = 0x08c00000u;
    ctx.r[5] = ctx.r[4] + uint32_t(44);
    g_mem->writef32(ctx.r[4] + uint32_t(232), ctx.f[0]);
    ctx.r[6] = ctx.r[4] + uint32_t(56);
    ctx.r[7] = ctx.r[4] + uint32_t(184);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19940));
    ctx.r[9] = 0u + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[3] + uint32_t(12), ctx.r[9]);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[8]);
    g_mem->write16(ctx.r[4] + uint32_t(84), uint16_t(ctx.r[9]));
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(236), ctx.f[0]);
    g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(56), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(184), ctx.r[7]);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(248), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(76), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(260), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(68), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(72), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(86), uint16_t(0u));
    { g_mem->write32(ctx.r[4] + uint32_t(240), 0u); switch (ctx.r[31]) { case 0x08aeb9a8u: goto L_08aeb9a8; default: return; } }
}

void sub_08aebb18(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_08aebb58; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
L_08aebb58:;
    { /* nop */ ctx.r[31] = 0x08aebb60u; sub_08aef3f0(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aebb6cu; sub_08ae9a58(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08aebba4; } }
L_08aebb7c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08aebba4:;
    { g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(0u)); ctx.r[31] = 0x08aebbacu; sub_08ae9a58(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08aebc14; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(192);
    { bool _take = (ctx.r[19] == 0u); g_mem->write8(ctx.r[16] + uint32_t(40), uint8_t(ctx.r[2])); if (_take) { goto L_08aebbd0; } }
    { /* nop */ ctx.r[31] = 0x08aebbd0u; sub_08b2aa84(ctx); }
L_08aebbd0:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08aebb7c; } }
    { /* nop */ ctx.r[31] = 0x08aebbe8u; sub_08aef450(ctx); }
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
L_08aebc14:;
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

void sub_08aebc40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08aebc58u; sub_08aebf08(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08aebc70; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aebc70:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebc78u; sub_08aebf30(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aebc88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08aebca0u; sub_08aebf08(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08aebcb8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aebcb8:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebcc0u; sub_08aebf38(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aebcd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08aebce8u; sub_08aebf08(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08aebcfc; } }
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aebcfc:;
    ctx.f[12] = ctx.f[20];
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebd08u; sub_08aebf64(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aebd18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08aebd30u; sub_08aebf08(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08aebd48; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aebd48:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebd50u; sub_08aebf6c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aebd60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08aebd88u; sub_08aebf08(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08aebda0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebda0u; sub_08aebf74(ctx); }
L_08aebda0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aebdb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[17] = ctx.r[6] + 0u; ctx.r[31] = 0x08aebde0u; sub_08aebf08(ctx); }
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08aebdf8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebdf8u; sub_08aebf7c(ctx); }
L_08aebdf8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aebe10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08aebe28u; sub_08aebf08(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08aebe40; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aebe40:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebe48u; sub_08aebf84(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aebe58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08aebe70u; sub_08aebf08(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08aebe88; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aebe88:;
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebe90u; sub_08aebf90(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aebea0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aebed0u; sub_08aebf08(ctx); }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[17] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[18] + 0u; if (_take) { goto L_08aebeec; } }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0)); ctx.r[31] = 0x08aebeecu; sub_08aebfac(ctx); }
L_08aebeec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aebf08(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08aebf20; } }
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(36); if (_take) { goto L_08aebf20; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = 0u + 0u;
L_08aebf20:;
    { /* nop */ return; }
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aebf30(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aebf38(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08aebf5c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(68));
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0u + uint32_t(56); if (_take) { goto L_08aebf54; } }
    { g_mem->write32(ctx.r[5] + uint32_t(0), 0u); return; }
L_08aebf54:;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = 0u + 0u;
L_08aebf5c:;
    { /* nop */ return; }
}

void sub_08aebf64(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aebf6c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aebf74(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aebf7c(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(51); return; }
}

void sub_08aebf84(PspCpuContext& ctx) {
    ctx.r[2] = 0u + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(80), ctx.r[5]); return; }
}

void sub_08aebf90(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08aebfa4; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(80));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aebfa4:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
}

void sub_08aebfac(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[7] == 0u); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_08aebfec; } }
    g_mem->write32(ctx.r[7] + uint32_t(0), 0u);
L_08aebfec:;
    { /* nop */ ctx.r[31] = 0x08aebff4u; sub_08aef3f0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aec008u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_08aec040; } }
L_08aec018:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08aec040:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aec050u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08aec0b0; } }
    ctx.r[5] = ctx.r[29] + 0u;
    { bool _take = (ctx.r[19] == 0u); ctx.r[6] = 0u + uint32_t(192); if (_take) { goto L_08aec06c; } }
    { /* nop */ ctx.r[31] = 0x08aec06cu; sub_08b2aa84(ctx); }
L_08aec06c:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[18] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_08aec018; } }
    { /* nop */ ctx.r[31] = 0x08aec084u; sub_08aef450(ctx); }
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
L_08aec0b0:;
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

void sub_08aec0dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = 0u + uint32_t(84);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    { ctx.r[5] = 0u + uint32_t(13); ctx.r[31] = 0x08aec0f4u; sub_08aef3f8(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = 0u + uint32_t(37); if (_take) { goto L_08aec120; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
L_08aec120:;
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08aec128(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = (ctx.r[6] < uint32_t(3)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[18] = 0u + uint32_t(37);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_08aec1e4; } }
    { bool _take = (ctx.r[6] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08aec200; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(372));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = ctx.r[4] + ctx.r[7];
L_08aec164:;
    ctx.r[17] = ctx.r[4] + ctx.r[5];
    ctx.r[2] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(364)); if (_take) { goto L_08aec228; } }
L_08aec174:;
    { bool _take = (ctx.r[5] != 0u); ctx.r[17] = ctx.r[3] + 0u; if (_take) { goto L_08aec234; } }
L_08aec17c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(352)); if (_take) { goto L_08aec238; } }
    ctx.r[2] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[18] = 0u + uint32_t(20); goto L_08aec288; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(344));
    if (ctx.r[3] == ctx.r[4]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392)); goto L_08aec248; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(332));
L_08aec1a8:;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(360), ctx.r[17]); if (_take) { goto L_08aec1c4; } }
    { bool _take = (ctx.r[2] != 0u); { uint32_t d = ctx.r[2]; if (d) { ctx.lo = ctx.r[17] / d; ctx.hi = ctx.r[17] % d; } } if (_take) { goto L_08aec1bc; } }
    /* syscall/break 0x000001cd */
L_08aec1bc:;
    ctx.r[2] = ctx.hi;
    g_mem->write32(ctx.r[16] + uint32_t(336), ctx.r[2]);
L_08aec1c4:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = 0u + 0u; if (_take) { goto L_08aec2b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(360));
    { bool _take = (ctx.r[4] != 0u); { uint32_t d = ctx.r[4]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08aec1dc; } }
    /* syscall/break 0x000001cd */
L_08aec1dc:;
    ctx.r[3] = ctx.hi;
    g_mem->write32(ctx.r[16] + uint32_t(340), ctx.r[3]);
L_08aec1e4:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08aec1e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aec200:;
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aec310; } }
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(372)); if (_take) { goto L_08aec2a4; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = 0u + 0u;
    ctx.r[17] = ctx.r[4] + ctx.r[5];
    ctx.r[2] = (ctx.r[17] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(364)); if (_take) { goto L_08aec174; } }
L_08aec228:;
    ctx.r[2] = (int32_t(ctx.r[7]) < 0) ? 1u : 0u;
    { bool _take = (ctx.r[5] == 0u); if (ctx.r[2] != 0) { ctx.r[17] = 0u; } if (_take) { goto L_08aec17c; } }
L_08aec234:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(352));
L_08aec238:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(344));
    if (ctx.r[3] != ctx.r[4]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(332)); goto L_08aec1a8; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
L_08aec248:;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(332)); goto L_08aec1a8; }
    ctx.r[2] = (ctx.r[5] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(332)); goto L_08aec1a8; }
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = ctx.r[5] + ctx.r[4]; if (_take) { goto L_08aec278; } }
    ctx.r[2] = ctx.r[5] - ctx.r[4];
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[5] + ctx.r[4]; if (_take) { goto L_08aec284; } }
L_08aec278:;
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(332)); goto L_08aec1a8; }
L_08aec284:;
    ctx.r[18] = 0u + uint32_t(20);
L_08aec288:;
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aec2a4:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[4] + ctx.r[5];
    { ctx.r[3] = ctx.r[2] + ctx.r[7]; goto L_08aec164; }
L_08aec2b4:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08aec2c8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(396));
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[18] + 0u; goto L_08aec1e8; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[18] + 0u; goto L_08aec1e8; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08aec2f4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aec310:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(360));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(372));
    { ctx.r[3] = ctx.r[2] + ctx.r[7]; goto L_08aec164; }
}

void sub_08aec324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = 0x08c30000u;
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]); if (_take) { goto L_08aec364; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(52)); ctx.r[31] = 0x08aec344u; sub_08b0a334(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(23040));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aec364:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { g_mem->write32(ctx.r[3] + uint32_t(28), 0u); ctx.r[31] = 0x08aec378u; sub_08b0a358(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aec38c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(352), ctx.r[6]);
    ctx.r[4] = ctx.r[4] + uint32_t(44);
    ctx.r[6] = 0u + uint32_t(256);
    g_mem->write32(ctx.r[2] + uint32_t(392), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(28), ctx.r[7]);
    g_mem->write32(ctx.r[2] + uint32_t(384), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(396), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(372), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(400), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(404), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(344), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(360), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(364), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(368), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(356), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(340), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(348), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(380), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(332), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(336), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(388), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(376), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[7]);
    { g_mem->write32(ctx.r[2] + uint32_t(20), ctx.r[7]); ctx.r[31] = 0x08aec410u; sub_08b2b5b4(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aec420(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(23036));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-23776);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]); sub_08aec38c(ctx); return; }
}

void sub_08aec44c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(392));
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[6]);
    ctx.r[2] = (ctx.r[2] & ~0x8u) | ((0u & 0x1u) << 3);
    ctx.r[2] = (ctx.r[2] & ~0x60u) | ((0u & 0x3u) << 5);
    g_mem->write32(ctx.r[4] + uint32_t(372), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(360), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(364), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(368), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(356), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(340), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(348), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(380), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(392), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(332), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(336), 0u);
    { bool _take = (ctx.r[20] == 0u); g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]); if (_take) { goto L_08aec5c0; } }
    ctx.r[2] = ctx.r[2] | 0x0004u;
    g_mem->write32(ctx.r[4] + uint32_t(392), ctx.r[2]);
L_08aec4c4:;
    if (ctx.r[18] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(352)); goto L_08aec508; }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x08aec4d4u; sub_08af7dd8(ctx); }
    ctx.r[3] = (int32_t(ctx.r[2]) < 33) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[17] + uint32_t(332), ctx.r[2]); if (_take) { goto L_08aec650; } }
L_08aec4e0:;
    ctx.r[16] = ctx.r[17] + uint32_t(300);
    ctx.r[6] = 0u + uint32_t(32);
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aec4f4u; sub_08b2b5b4(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(332));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08aec504u; sub_08af7e24(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(352));
L_08aec508:;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[17] + uint32_t(344), ctx.r[5]); if (_take) { goto L_08aec548; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(400));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aec548; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-1752);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(583);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aec538u; sub_08aeebec(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(404), ctx.r[2]);
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = 0u + uint32_t(44); if (_take) { goto L_08aec59c; } }
    g_mem->write32(ctx.r[17] + uint32_t(400), ctx.r[2]);
L_08aec548:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[18] = ctx.r[17] + uint32_t(28);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[5] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08aec564u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_08aec5cc; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(404));
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aec59c; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-1752);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(601);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aec594u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(400), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(404), 0u);
L_08aec59c:;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aec5c0:;
    ctx.r[2] = (ctx.r[2] & ~0x4u) | ((0u & 0x1u) << 2);
    { g_mem->write32(ctx.r[4] + uint32_t(392), ctx.r[2]); goto L_08aec4c4; }
L_08aec5cc:;
    if (ctx.r[19] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(396)); goto L_08aec5e8; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(392));
    ctx.r[2] = ctx.r[3] & 0x0002u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] & 0x0004u; if (_take) { goto L_08aec65c; } }
L_08aec5e4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(396));
L_08aec5e8:;
    if (ctx.r[2] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08aec614; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2360));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08aec610; } }
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[17] + uint32_t(36);
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = ctx.r[17] + uint32_t(32); ctx.r[31] = 0x08aec610u; g_hle->dispatchCall(ctx, _tgt); }
L_08aec610:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(20));
L_08aec614:;
    if (ctx.r[6] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[6]); goto L_08aec628; }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(28));
    g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[6]);
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[6]);
L_08aec628:;
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aec650:;
    ctx.r[2] = 0u + uint32_t(32);
    { g_mem->write32(ctx.r[17] + uint32_t(332), ctx.r[2]); goto L_08aec4e0; }
L_08aec65c:;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[17] + uint32_t(44); goto L_08aec688; }
    ctx.r[16] = ctx.r[17] + uint32_t(44);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = 0u + uint32_t(128); ctx.r[31] = 0x08aec678u; sub_08af84c8(ctx); }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aec680u; sub_08af8948(ctx); }
    { g_mem->write8(ctx.r[17] + uint32_t(299), uint8_t(0u)); goto L_08aec5e4; }
L_08aec688:;
    ctx.r[5] = ctx.r[19] + 0u;
    { ctx.r[6] = 0u + uint32_t(256); ctx.r[31] = 0x08aec694u; sub_08af7e24(ctx); }
    { g_mem->write8(ctx.r[17] + uint32_t(299), uint8_t(0u)); goto L_08aec5e4; }
}

void sub_08aec69c(PspCpuContext& ctx) {
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(392));
    ctx.r[25] = g_mem->read32(ctx.r[5] + uint32_t(32));
    ctx.r[2] = ctx.r[2] | 0x0040u;
    { uint32_t _tgt = ctx.r[25]; g_mem->write32(ctx.r[4] + uint32_t(392), ctx.r[2]); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08aec6b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[5] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]); if (_take) { goto L_08aec6ec; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(388));
    if (ctx.r[4] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(348)); goto L_08aec6f0; }
    { /* nop */ ctx.r[31] = 0x08aec6ecu; sub_08b0a3dc(ctx); }
L_08aec6ec:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(348));
L_08aec6f0:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(400));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(356));
    ctx.r[6] = ctx.r[6] | 0x0010u;
    ctx.r[17] = ctx.r[7] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[18] = ctx.r[2] + ctx.r[3];
    { bool _take = (ctx.r[17] != 0u); g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[6]); if (_take) { goto L_08aec854; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(344));
    ctx.r[19] = 0u + 0u;
L_08aec720:;
    if (ctx.r[4] != 0u) { ctx.r[6] = ctx.r[6] | 0x0200u; goto L_08aec884; }
    ctx.r[6] = ctx.r[6] | 0x0100u;
    g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[6]);
L_08aec730:;
    ctx.r[4] = ctx.r[4] + ctx.r[7];
    ctx.r[2] = (ctx.r[4] < ctx.r[5]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(356), ctx.r[4]); if (_take) { goto L_08aec744; } }
    g_mem->write32(ctx.r[16] + uint32_t(356), 0u);
L_08aec744:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388));
    ctx.r[2] = 0u + uint32_t(-145);
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(348), 0u);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(380), ctx.r[19]); if (_take) { goto L_08aec768; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aec768u; sub_08b0a400(ctx); }
L_08aec768:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aec788:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08aec8e0; } }
L_08aec79c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(396));
L_08aec7a0:;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08aec7c8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2368));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_08aec7c8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08aec7c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08aec7c8:;
    { bool _take = (ctx.r[6] == 0u); ctx.r[2] = (ctx.r[17] < ctx.r[6]) ? 1u : 0u; if (_take) { goto L_08aec910; } }
    if (ctx.r[2] != 0u) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(352)); goto L_08aec914; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(368));
    ctx.r[17] = ctx.r[17] - ctx.r[6];
    ctx.r[18] = ctx.r[18] + ctx.r[6];
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]); if (_take) { goto L_08aec8c4; } }
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[1])));
L_08aec7f8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(360));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[2] = u32_to_f32(ctx.r[2]); if (_take) { goto L_08aec8a8; } }
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
L_08aec808:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(344));
    { bool _take = (int32_t(ctx.r[5]) < 0); ctx.f[0] = ctx.f[0] - ctx.f[1]; if (_take) { goto L_08aec88c; } }
    ctx.f[2] = u32_to_f32(ctx.r[5]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
L_08aec81c:;
    ctx.f[1] = ctx.f[0] / ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(19944));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = ctx.r[6] & 0x0040u;
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    ctx.r[4] = f32_to_u32(ctx.f[2]);
    ctx.r[2] = uint32_t((int32_t(ctx.r[4]) > int32_t(ctx.r[2])) ? int32_t(ctx.r[4]) : int32_t(ctx.r[2]));
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(376), ctx.r[2]); if (_take) { goto L_08aec924; } }
    if (ctx.r[17] == 0u) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(352)); goto L_08aec908; }
L_08aec854:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[6] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08aec874u; g_hle->dispatchCall(ctx, _tgt); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[19] = ctx.r[2] + 0u; if (_take) { goto L_08aec788; } }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08aec79c; }
L_08aec884:;
    { g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[6]); goto L_08aec730; }
L_08aec88c:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    ctx.r[3] = ctx.r[5] >> 1;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    { ctx.f[1] = ctx.f[1] + ctx.f[1]; goto L_08aec81c; }
L_08aec8a8:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    { ctx.f[1] = ctx.f[1] + ctx.f[1]; goto L_08aec808; }
L_08aec8c4:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08aec7f8; }
L_08aec8e0:;
    ctx.r[2] = 0u + uint32_t(22);
    if (ctx.r[19] != ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(396)); goto L_08aec7a0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(368));
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(396)); goto L_08aec7a0; }
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    { g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]); goto L_08aec79c; }
L_08aec908:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(356)); goto L_08aec720; }
L_08aec910:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(352));
L_08aec914:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(356));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(392));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(344)); goto L_08aec720; }
L_08aec924:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(356));
    ctx.r[6] = (ctx.r[6] & ~0x40u) | ((0u & 0x1u) << 6);
    { g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[6]); goto L_08aec720; }
}

void sub_08aec938(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(388));
    { bool _take = (ctx.r[4] == 0u); ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(392)); if (_take) { goto L_08aec968; } }
    ctx.r[2] = ctx.r[7] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08aeca00; } }
L_08aec968:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(344));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(360));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[7] = (ctx.r[7] & ~0x300u) | ((0u & 0x3u) << 8);
    { bool _take = (ctx.r[5] != 0u); { uint32_t d = ctx.r[5]; if (d) { ctx.lo = ctx.r[3] / d; ctx.hi = ctx.r[3] % d; } } if (_take) { goto L_08aec984; } }
    /* syscall/break 0x000001cd */
L_08aec984:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(356), 0u);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[7]);
    g_mem->write32(ctx.r[16] + uint32_t(348), 0u);
    ctx.r[6] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[17] = ctx.lo;
    ctx.r[3] = ctx.r[3] - ctx.r[17];
    g_mem->write32(ctx.r[16] + uint32_t(340), ctx.r[3]);
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[17]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[17]); ctx.r[31] = 0x08aec9bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(396));
    if (ctx.r[2] == 0u) { ctx.r[2] = ctx.r[18] + 0u; goto L_08aec9e8; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2372));
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[17] + 0u; if (_take) { goto L_08aec9e4; } }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36)); ctx.r[31] = 0x08aec9e4u; g_hle->dispatchCall(ctx, _tgt); }
L_08aec9e4:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08aec9e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aeca00:;
    { /* nop */ ctx.r[31] = 0x08aeca08u; sub_08b0a3dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aeca14u; sub_08b0a400(ctx); }
    { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(392)); goto L_08aec968; }
}

void sub_08aeca1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(380));
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08aeca64; } }
    ctx.r[2] = 0u + uint32_t(22);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(21); if (_take) { goto L_08aeca64; } }
    if (ctx.r[5] == ctx.r[2]) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(364)); goto L_08aeca68; }
L_08aeca4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08aeca50:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aeca64:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(364));
L_08aeca68:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(360));
    ctx.r[2] = (ctx.r[7] < ctx.r[5]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(344)); goto L_08aecb3c; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(348));
L_08aeca7c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = 0u + uint32_t(-1); if (_take) { goto L_08aecbd4; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < 3) ? 1u : 0u;
L_08aeca88:;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340)); goto L_08aecd28; }
    g_mem->write32(ctx.r[16] + uint32_t(348), 0u);
L_08aeca94:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[3] & 0x0010u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388)); goto L_08aecbf4; }
    ctx.r[2] = 0u + uint32_t(1);
L_08aecaa8:;
    if (ctx.r[17] == ctx.r[2]) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(344)); goto L_08aecc24; }
L_08aecab0:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(344));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aecacc; } }
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08aecd58; } }
L_08aecacc:;
    { bool _take = (ctx.r[4] == ctx.r[6]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08aecd50; } }
L_08aecad4:;
    if (ctx.r[17] == 0u) { ctx.r[5] = 0u + uint32_t(1); goto L_08aecaf0; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08aecd70; } }
L_08aecaec:;
    ctx.r[5] = 0u + uint32_t(1);
L_08aecaf0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aecaf8u; sub_08aec6b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08aecc9c; } }
    ctx.r[2] = 0u + uint32_t(22);
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392)); goto L_08aecca0; }
    ctx.r[2] = 0u + uint32_t(21);
L_08aecb10:;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08aeca50; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[2]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aecb3c:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(368)); goto L_08aecb60; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0280u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[7] - ctx.r[6]; if (_take) { goto L_08aecd3c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(368));
L_08aecb60:;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.f[0] = u32_to_f32(ctx.r[2]); if (_take) { goto L_08aecde4; } }
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[0])));
L_08aecb6c:;
    { bool _take = (int32_t(ctx.r[5]) < 0); ctx.f[2] = u32_to_f32(ctx.r[5]); if (_take) { goto L_08aecdc8; } }
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
L_08aecb78:;
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.f[1] = ctx.f[1] - ctx.f[0]; if (_take) { goto L_08aecdac; } }
    ctx.f[2] = u32_to_f32(ctx.r[4]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
L_08aecb88:;
    ctx.f[0] = ctx.f[1] / ctx.f[0];
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(19948));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->writef32(ctx.r[16] + uint32_t(376), ctx.f[0]); if (_take) { goto L_08aecc74; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(348));
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = ctx.r[7] - ctx.r[5]; if (_take) { goto L_08aecc7c; } }
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[6] != 0u); { uint32_t d = ctx.r[6]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08aecbc8; } }
    /* syscall/break 0x000001cd */
L_08aecbc8:;
    ctx.r[17] = ctx.lo;
L_08aecbcc:;
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = (int32_t(ctx.r[17]) < 3) ? 1u : 0u; if (_take) { goto L_08aeca88; } }
L_08aecbd4:;
    ctx.r[2] = 0u + uint32_t(2);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08aecaa8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[3] & 0x0010u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08aecaa8; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388));
L_08aecbf4:;
    ctx.r[2] = ctx.r[3] | 0x0020u;
    { g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[2]); ctx.r[31] = 0x08aecc00u; sub_08b0a3dc(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388)); ctx.r[31] = 0x08aecc0cu; sub_08b0a400(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = (ctx.r[3] & ~0x20u) | ((0u & 0x1u) << 5);
    { bool _take = (ctx.r[17] != ctx.r[2]); g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[3]); if (_take) { goto L_08aecab0; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(344));
L_08aecc24:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = (ctx.r[6] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aecacc; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388));
    ctx.r[2] = ctx.r[2] | 0x0090u;
    { g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[2]); ctx.r[31] = 0x08aecc48u; sub_08b0a3dc(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(384));
    { ctx.r[4] = ctx.r[4] + uint32_t(12); ctx.r[31] = 0x08aecc58u; sub_08b03e10(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(364));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[3]);
    ctx.r[7] = ctx.r[3] + ctx.r[2];
    { g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[7]); goto L_08aeca4c; }
L_08aecc74:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(348));
    ctx.r[2] = ctx.r[7] - ctx.r[5];
L_08aecc7c:;
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[6] != 0u); { uint32_t d = ctx.r[6]; if (d) { ctx.lo = ctx.r[2] / d; ctx.hi = ctx.r[2] % d; } } if (_take) { goto L_08aecc90; } }
    /* syscall/break 0x000001cd */
L_08aecc90:;
    g_mem->write32(ctx.r[16] + uint32_t(376), 0u);
    { ctx.r[17] = ctx.lo; goto L_08aecbcc; }
L_08aecc9c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
L_08aecca0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(344));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = (ctx.r[2] & ~0x20u) | ((0u & 0x1u) << 5);
    { bool _take = (ctx.r[3] == ctx.r[6]); g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[2]); if (_take) { goto L_08aecd88; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(364));
L_08aeccb8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340));
    ctx.r[7] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[7]);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[3]); if (_take) { goto L_08aeca4c; } }
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeccdcu; sub_08aec6b4(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08aeccf0; } }
    ctx.r[2] = 0u + uint32_t(22);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(21); if (_take) { goto L_08aecb10; } }
L_08aeccf0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(364));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(352));
    g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]);
    ctx.r[3] = (ctx.r[3] & ~0x20u) | ((0u & 0x1u) << 5);
    ctx.r[7] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[7]);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aecd28:;
    ctx.r[17] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[4]);
    ctx.r[7] = ctx.r[5] - ctx.r[2];
    { g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[7]); goto L_08aeca94; }
L_08aecd3c:;
    ctx.r[2] = (ctx.r[5] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(348)); goto L_08aeca7c; }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(368)); goto L_08aecb60; }
L_08aecd50:;
    { bool _take = (ctx.r[17] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08aecad4; } }
L_08aecd58:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aecd70:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aecd78u; sub_08aec938(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08aecaec; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08aeca50; }
L_08aecd88:;
    ctx.r[2] = 0u + uint32_t(22);
    if (ctx.r[5] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(364)); goto L_08aeccb8; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(364)); goto L_08aeccb8; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08aeca50; }
L_08aecdac:;
    ctx.r[3] = ctx.r[4] >> 1;
    ctx.r[2] = ctx.r[4] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08aecb88; }
L_08aecdc8:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    ctx.r[3] = ctx.r[5] >> 1;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[0] = float(int32_t(f32_to_u32(ctx.f[2])));
    { ctx.f[0] = ctx.f[0] + ctx.f[0]; goto L_08aecb78; }
L_08aecde4:;
    ctx.r[3] = ctx.r[2] >> 1;
    ctx.r[2] = ctx.r[2] & 0x0001u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[2] = u32_to_f32(ctx.r[2]);
    ctx.f[1] = float(int32_t(f32_to_u32(ctx.f[2])));
    { ctx.f[1] = ctx.f[1] + ctx.f[1]; goto L_08aecb6c; }
}

void sub_08aece00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]); if (_take) { goto L_08aed2c8; } }
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[7])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[6] = ctx.lo;
    if (int32_t(ctx.r[6]) < 0) { ctx.r[18] = 0u + uint32_t(37); goto L_08aed2cc; }
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(360));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(372));
    ctx.r[2] = ctx.r[6] + ctx.r[7];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), 0u); if (_take) { goto L_08aece94; } }
    ctx.r[2] = (ctx.r[4] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0u + uint32_t(19); if (_take) { goto L_08aed07c; } }
    ctx.r[6] = ctx.r[4] - ctx.r[7];
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
L_08aece94:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[18] = 0u + 0u;
    { bool _take = (ctx.r[17] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08aecf80; } }
    ctx.r[21] = 0u + 0u;
    ctx.r[22] = 0u + uint32_t(22);
L_08aeceac:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(344));
    { bool _take = (ctx.r[3] != ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[17]); if (_take) { goto L_08aecee4; } }
    ctx.r[2] = (ctx.r[3] < ctx.r[17]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08aecee4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(340));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08aecee4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08aed1f4; } }
L_08aecee4:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeceecu; sub_08aeca1c(ctx); }
    { bool _take = (ctx.r[2] == ctx.r[22]); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08aed0b0; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08aecf84; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(340));
L_08aecf04:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[7] / d; ctx.hi = ctx.r[7] % d; } } if (_take) { goto L_08aecf14; } }
    /* syscall/break 0x000001cd */
L_08aecf14:;
    ctx.r[2] = ctx.hi;
    ctx.r[2] = ctx.r[3] - ctx.r[2];
    ctx.r[3] = (ctx.r[2] < ctx.r[6]) ? 1u : 0u;
    if (ctx.r[3] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(400)); goto L_08aecf34; }
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(400));
L_08aecf34:;
    ctx.r[4] = ctx.r[19] + ctx.r[21];
    ctx.r[18] = 0u + 0u;
    { ctx.r[5] = ctx.r[5] + ctx.r[7]; ctx.r[31] = 0x08aecf44u; sub_08b2aa84(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(340));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(344));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = (ctx.r[3] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(340), ctx.r[3]); if (_take) { goto L_08aecf64; } }
    g_mem->write32(ctx.r[16] + uint32_t(340), 0u);
L_08aecf64:;
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(360));
L_08aecf68:;
    ctx.r[17] = ctx.r[17] - ctx.r[6];
    ctx.r[21] = ctx.r[21] + ctx.r[6];
    ctx.r[2] = ctx.r[7] + ctx.r[6];
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[17] != 0u); g_mem->write32(ctx.r[16] + uint32_t(360), ctx.r[2]); if (_take) { goto L_08aeceac; } }
L_08aecf80:;
    ctx.r[2] = 0u + uint32_t(2);
L_08aecf84:;
    { bool _take = (ctx.r[20] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08aed0d8; } }
    if (ctx.r[20] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392)); goto L_08aed300; }
L_08aecf94:;
    { bool _take = (ctx.r[20] != 0u); { uint32_t d = ctx.r[20]; if (d) { ctx.lo = ctx.r[21] / d; ctx.hi = ctx.r[21] % d; } } if (_take) { goto L_08aecfa0; } }
    /* syscall/break 0x000001cd */
L_08aecfa0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(332));
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = ctx.lo; if (_take) { goto L_08aed064; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0400u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = ctx.r[19] + 0u; if (_take) { goto L_08aed144; } }
    { bool _take = (ctx.r[9] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08aed064; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(336));
L_08aecfc8:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(0)));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(300)));
    ctx.r[6] = ctx.r[6] ^ ctx.r[3];
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[2] = ctx.r[6] & 0x0001u;
    ctx.r[3] = ctx.r[6] & 0x0002u;
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[4] = ctx.r[6] & 0x0004u;
    ctx.r[2] = ctx.r[2] << 7;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[3] = ctx.r[6] & 0x0008u;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] << 1;
    ctx.r[4] = ctx.r[6] & 0x0010u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[5] = ctx.r[6] & 0x0020u;
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 1);
    ctx.r[3] = ctx.r[6] & 0x0040u;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 3);
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 5);
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[6] = ctx.r[6] >> 7;
    ctx.r[2] = ctx.r[2] | ctx.r[6];
    g_mem->write8(ctx.r[7] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(336));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(332));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(336), ctx.r[2]); if (_take) { goto L_08aed05c; } }
    g_mem->write32(ctx.r[16] + uint32_t(336), 0u);
L_08aed05c:;
    if (ctx.r[9] != ctx.r[8]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(336)); goto L_08aecfc8; }
L_08aed064:;
    if (ctx.r[30] != 0u) { g_mem->write32(ctx.r[30] + uint32_t(0), ctx.r[9]); goto L_08aed06c; }
L_08aed06c:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08aed07c; } }
    if (ctx.r[2] != 0u) { ctx.r[18] = 0u + uint32_t(22); goto L_08aed07c; }
L_08aed07c:;
    ctx.r[2] = ctx.r[18] + 0u;
L_08aed080:;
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
L_08aed0b0:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(344));
    if (ctx.r[3] != ctx.r[2]) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(340)); goto L_08aecf04; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[4] = 0u + uint32_t(-1);
    if (ctx.r[2] != ctx.r[4]) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(340)); goto L_08aecf04; }
    { ctx.r[2] = 0u + uint32_t(2); goto L_08aecf84; }
L_08aed0d8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[21] >> 1; if (_take) { goto L_08aecf94; } }
    ctx.r[4] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[6] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08aecf94; } }
L_08aed0f4:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 8;
    ctx.r[3] = ctx.r[3] >> 8;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[3]));
    { bool _take = (ctx.r[6] == ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(2); if (_take) { goto L_08aecf94; } }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(0)));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[3] & 0x00ffu;
    ctx.r[2] = ctx.r[2] << 8;
    ctx.r[3] = ctx.r[3] >> 8;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write16(ctx.r[4] + uint32_t(0), uint16_t(ctx.r[3]));
    { bool _take = (ctx.r[6] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(2); if (_take) { goto L_08aed0f4; } }
    { /* nop */ goto L_08aecf94; }
L_08aed144:;
    { bool _take = (ctx.r[9] == 0u); ctx.r[8] = 0u + 0u; if (_take) { goto L_08aed064; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(0)));
L_08aed150:;
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[3] = ctx.r[6] & 0x0001u;
    ctx.r[2] = ctx.r[6] & 0x0002u;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[6] & 0x0004u;
    ctx.r[3] = ctx.r[3] << 7;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[4] = ctx.r[4] << 3;
    ctx.r[2] = ctx.r[6] & 0x0008u;
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[4] = ctx.r[6] & 0x0010u;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[4] = uint32_t(int32_t(ctx.r[4]) >> 1);
    ctx.r[5] = ctx.r[6] & 0x0020u;
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    ctx.r[2] = ctx.r[6] & 0x0040u;
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 3);
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 5);
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[6] = ctx.r[6] >> 7;
    ctx.r[3] = ctx.r[3] | ctx.r[6];
    g_mem->write8(ctx.r[7] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(336));
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(300)));
    ctx.r[3] = ctx.r[3] ^ ctx.r[4];
    g_mem->write8(ctx.r[7] + uint32_t(0), uint8_t(ctx.r[3]));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(336));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(332));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[16] + uint32_t(336), ctx.r[2]); if (_take) { goto L_08aed1e4; } }
    g_mem->write32(ctx.r[16] + uint32_t(336), 0u);
L_08aed1e4:;
    if (ctx.r[9] != ctx.r[8]) { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(0))); goto L_08aed150; }
    { /* nop */ goto L_08aed064; }
L_08aed1f4:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[17] + 0u; if (_take) { goto L_08aed23c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(364));
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08aed220; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aed210u; sub_08aec938(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_08aed07c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(352));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08aed220:;
    { bool _take = (ctx.r[3] != 0u); { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[6] / d; ctx.hi = ctx.r[6] % d; } } if (_take) { goto L_08aed22c; } }
    /* syscall/break 0x000001cd */
L_08aed22c:;
    ctx.r[6] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[6])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[6] = ctx.lo;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
L_08aed23c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[23] = ctx.r[19] + ctx.r[21];
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    ctx.r[5] = ctx.r[23] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08aed258u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(396));
    ctx.r[2] = (ctx.r[2] & ~0x10u) | ((0u & 0x1u) << 4);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[16] + uint32_t(392), ctx.r[2]); if (_take) { goto L_08aed290; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2368));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08aed290; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(32));
    ctx.r[5] = ctx.r[23] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x08aed290u; g_hle->dispatchCall(ctx, _tgt); }
L_08aed290:;
    if (ctx.r[18] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(364)); goto L_08aed2a4; }
    { bool _take = (ctx.r[18] != ctx.r[22]); ctx.r[2] = ctx.r[18] + 0u; if (_take) { goto L_08aed080; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(364));
L_08aed2a4:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]);
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[16] + uint32_t(364), ctx.r[2]); if (_take) { goto L_08aed390; } }
    if (ctx.r[18] != ctx.r[22]) { ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(360)); goto L_08aecf68; }
    { ctx.r[2] = 0u + uint32_t(2); goto L_08aecf84; }
L_08aed2c8:;
    ctx.r[18] = 0u + uint32_t(37);
L_08aed2cc:;
    ctx.r[2] = ctx.r[18] + 0u;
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
L_08aed300:;
    ctx.r[2] = ctx.r[2] & 0x0008u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[8] = ctx.r[21] >> 2; if (_take) { goto L_08aecf94; } }
    ctx.r[6] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[8] == 0u); ctx.r[7] = 0u + 0u; if (_take) { goto L_08aecf94; } }
L_08aed318:;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[4] = ctx.r[5] & 0xff00u;
    ctx.r[2] = ctx.r[5] << 24;
    ctx.r[3] = ctx.r[5] >> 8;
    ctx.r[4] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] & 0xff00u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[5] = ctx.r[5] >> 24;
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[8] == ctx.r[7]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08aecf94; } }
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    ctx.r[4] = ctx.r[5] & 0xff00u;
    ctx.r[2] = ctx.r[5] << 24;
    ctx.r[3] = ctx.r[5] >> 8;
    ctx.r[4] = ctx.r[4] << 8;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] & 0xff00u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[5] = ctx.r[5] >> 24;
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[8] != ctx.r[7]); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_08aed318; } }
    { /* nop */ goto L_08aecf94; }
L_08aed390:;
    { ctx.r[18] = 0u + uint32_t(22); goto L_08aecf80; }
}

void sub_08aed398(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed3bcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08aed3c8; } }
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[3]));
L_08aed3c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed3d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed3fcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08aed408; } }
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[3]));
L_08aed408:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed418(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed43cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08aed448; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08aed448:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed458(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed47cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08aed488; } }
    g_mem->write8(ctx.r[16] + uint32_t(0), uint8_t(ctx.r[3]));
L_08aed488:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed498(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed4bcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(0))))); if (_take) { goto L_08aed4c8; } }
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[3]));
L_08aed4c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed4d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed4fcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[29] + uint32_t(0))))); if (_take) { goto L_08aed508; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08aed508:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed518(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed53cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08aed548; } }
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[3]));
L_08aed548:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed57cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08aed588; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08aed588:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed598(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed5bcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(0))); if (_take) { goto L_08aed5c8; } }
    g_mem->write16(ctx.r[16] + uint32_t(0), uint16_t(ctx.r[3]));
L_08aed5c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed5d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(2);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x08aed5fcu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(0))))); if (_take) { goto L_08aed608; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08aed608:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed618(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x08aed63cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08aed648; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08aed648:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed658(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[8] = ctx.r[29] + 0u; ctx.r[31] = 0x08aed67cu; sub_08aece00(ctx); }
    { bool _take = (ctx.r[16] == 0u); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_08aed688; } }
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
L_08aed688:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed698(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0u + uint32_t(37); if (_take) { goto L_08aed6b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(360));
    ctx.r[6] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(372));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aed6b8:;
    { ctx.r[2] = ctx.r[6] + 0u; return; }
}

void sub_08aed6c0(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(28));
    g_mem->write32(ctx.r[6] + uint32_t(372), ctx.r[5]);
    ctx.r[3] = ctx.r[4] + ctx.r[5];
    ctx.r[3] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    ctx.r[7] = ctx.r[2] - ctx.r[5];
    g_mem->write32(ctx.r[6] + uint32_t(20), ctx.r[4]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_08aed6ec; } }
    g_mem->write32(ctx.r[6] + uint32_t(20), ctx.r[7]);
L_08aed6ec:;
    { /* nop */ return; }
}

void sub_08aed6f4(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = 0u + uint32_t(37); if (_take) { goto L_08aed708; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(372));
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aed708:;
    { ctx.r[2] = ctx.r[3] + 0u; return; }
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(44); if (_take) { goto L_08aed71c; } }
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[4]);
L_08aed71c:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08aed724(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = 0u + uint32_t(256);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[4] = ctx.r[4] + uint32_t(44);
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0u + uint32_t(37); if (_take) { goto L_08aed754; } }
    { /* nop */ ctx.r[31] = 0x08aed74cu; sub_08af7e24(ctx); }
    g_mem->write8(ctx.r[16] + uint32_t(299), uint8_t(0u));
    ctx.r[2] = 0u + 0u;
L_08aed754:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aed764(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(388));
    ctx.r[4] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(8); if (_take) { goto L_08aed798; } }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(13496)); ctx.r[31] = 0x08aed798u; sub_08aef3f8(ctx); }
L_08aed798:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(344));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = 0u + uint32_t(8); ctx.r[31] = 0x08aed7a8u; sub_08aef3f8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aed7c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(308)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08aed7fc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aed7fc:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(332));
    { ctx.r[18] = ctx.r[16] + uint32_t(312); ctx.r[31] = 0x08aed808u; sub_08b0a334(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(312));
    { bool _take = (ctx.r[18] != ctx.r[5]); g_mem->write32(ctx.r[16] + uint32_t(324), ctx.r[5]); if (_take) { goto L_08aed828; } }
    { /* nop */ goto L_08aed874; }
L_08aed81c:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(328));
    { bool _take = (ctx.r[18] == ctx.r[5]); g_mem->write32(ctx.r[16] + uint32_t(324), ctx.r[5]); if (_take) { goto L_08aed874; } }
L_08aed828:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(324));
    ctx.r[17] = 0u + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = ctx.r[4] + uint32_t(-4);
    if (ctx.r[4] != 0) { ctx.r[17] = ctx.r[3]; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(328), ctx.r[5]); if (_take) { goto L_08aed81c; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(332)); ctx.r[31] = 0x08aed854u; sub_08b0a358(ctx); }
    ctx.r[5] = 0u + 0u;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08aed860u; sub_08aec6b4(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(332)); ctx.r[31] = 0x08aed868u; sub_08b0a334(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(328));
    { bool _take = (ctx.r[18] != ctx.r[5]); g_mem->write32(ctx.r[16] + uint32_t(324), ctx.r[5]); if (_take) { goto L_08aed828; } }
L_08aed874:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(332)); ctx.r[31] = 0x08aed87cu; sub_08b0a358(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aed898(PspCpuContext& ctx) {
    { /* nop */ sub_08aed7c0(ctx); return; }
}

void sub_08aed8a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(336), ctx.r[5]);
    ctx.r[4] = ctx.r[4] + uint32_t(332);
    ctx.r[5] = 0u + 0u;
    { g_mem->write8(ctx.r[16] + uint32_t(340), uint8_t(ctx.r[6])); ctx.r[31] = 0x08aed8c4u; sub_08b0a290(ctx); }
    ctx.r[5] = 0x08c00000u;
    ctx.r[6] = 0x08af0000u;
    ctx.r[12] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1728);
    ctx.r[6] = ctx.r[6] + uint32_t(-10088);
    ctx.r[4] = ctx.r[16] + uint32_t(12);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + uint32_t(8192);
    { bool _take = (ctx.r[2] == 0u); ctx.r[11] = 0u + uint32_t(1); if (_take) { goto L_08aed908; } }
L_08aed8f4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[12] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aed908:;
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08aed910u; sub_08b03b6c(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = ctx.r[2] + 0u; if (_take) { goto L_08aed8f4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(308), uint8_t(ctx.r[3]));
    ctx.r[2] = ctx.r[4] + uint32_t(40);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[12] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aed958(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[16]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x08aed97cu; sub_08b03b3c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(312);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(336), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(312), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(332), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(324), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(328), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(308), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aed9b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(40));
    ctx.r[5] = ctx.r[6] + uint32_t(40);
    if (ctx.r[5] != ctx.r[4]) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(336)); goto L_08aed9f4; }
    { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4)); goto L_08aeda1c; }
L_08aed9e4:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    if (ctx.r[5] == ctx.r[4]) { ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4)); goto L_08aeda1c; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(336));
L_08aed9f4:;
    ctx.r[2] = 0u + uint32_t(5);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08aed9e4; } }
    ctx.r[2] = 0u + 0u;
L_08aeda04:;
    g_mem->write32(ctx.r[17] + uint32_t(384), ctx.r[16]);
L_08aeda08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08aeda0c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aeda1c:;
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-1752);
    ctx.r[5] = 0u + uint32_t(344);
    ctx.r[7] = 0u + uint32_t(384);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08aeda38u; sub_08aee7dc(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[16] == 0u); ctx.r[2] = 0u + uint32_t(44); if (_take) { goto L_08aeda08; } }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeda4cu; sub_08aed958(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(5);
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08aeda5cu; sub_08aed8a0(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + 0u; goto L_08aeda04; }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08aeda0c; }
    { /* nop */ ctx.r[31] = 0x08aeda74u; sub_08b279ac(ctx); }
    sub_08aeda74(ctx);
}

void sub_08aeda74(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(352));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_08aedabc; } }
L_08aeda9c:;
    ctx.r[3] = 0u + 0u;
L_08aedaa0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08aedaa4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aedabc:;
    { ctx.r[4] = ctx.r[4] + uint32_t(388); ctx.r[31] = 0x08aedac4u; sub_08b0a378(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aedaa0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(388));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aedad8u; sub_08b0a400(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(352));
    ctx.r[2] = 0u + uint32_t(2048);
    ctx.r[5] = (ctx.r[16] < uint32_t(2048)) ? 1u : 0u;
    if (ctx.r[5] != 0) { ctx.r[16] = ctx.r[2]; }
    ctx.r[4] = (ctx.r[16] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[4] != 0) { ctx.r[16] = ctx.r[3]; }
    { bool _take = (ctx.r[3] != 0u); { uint32_t d = ctx.r[3]; if (d) { ctx.lo = ctx.r[16] / d; ctx.hi = ctx.r[16] % d; } } if (_take) { goto L_08aedafc; } }
    /* syscall/break 0x000001cd */
L_08aedafc:;
    g_mem->write32(ctx.r[17] + uint32_t(348), ctx.r[3]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(344));
    g_mem->write32(ctx.r[17] + uint32_t(356), 0u);
    ctx.r[2] = ctx.lo;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[6] = ctx.r[3] << 1;
    g_mem->write32(ctx.r[17] + uint32_t(352), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(364), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(368), ctx.r[3]);
    { bool _take = (ctx.r[18] == 0u); g_mem->write32(ctx.r[17] + uint32_t(344), ctx.r[6]); if (_take) { goto L_08aedbdc; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-1752);
    ctx.r[7] = 0u + uint32_t(1970);
    { ctx.r[8] = 0u + uint32_t(1); ctx.r[31] = 0x08aedb50u; sub_08aeebec(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(404), ctx.r[2]); if (_take) { goto L_08aedc08; } }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08aedb68u; sub_08b2aa84(ctx); }
L_08aedb68:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(404));
    ctx.r[4] = ctx.r[17] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(400), ctx.r[2]); ctx.r[31] = 0x08aedb78u; sub_08aed9b0(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aedaa0; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(384));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(332)); ctx.r[31] = 0x08aedb8cu; sub_08b0a334(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(384));
    ctx.r[3] = ctx.r[17] + uint32_t(4);
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(312));
    ctx.r[2] = ctx.r[5] + uint32_t(312);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(332));
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[6]);
    { g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]); ctx.r[31] = 0x08aedbb8u; sub_08b0a358(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x08aedbc0u; sub_08aeca1c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08aeda9c; } }
    ctx.r[2] = 0u + uint32_t(22);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08aedaa4; } }
    { ctx.r[3] = 0u + 0u; goto L_08aedaa4; }
L_08aedbdc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(404));
    ctx.r[7] = 0x08c00000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = ctx.r[7] + uint32_t(-1752);
    ctx.r[8] = 0u + uint32_t(1979);
    { ctx.r[9] = 0u + uint32_t(1); ctx.r[31] = 0x08aedc00u; sub_08aeedec(ctx); }
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(404), ctx.r[2]); if (_take) { goto L_08aedb68; } }
L_08aedc08:;
    { ctx.r[3] = 0u + uint32_t(44); goto L_08aedaa0; }
}

void sub_08aedc10(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(23036));
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = ctx.r[4] + uint32_t(4);
    ctx.r[2] = ctx.r[2] + uint32_t(-23776);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    { g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[3]); sub_08aec38c(ctx); return; }
}

void sub_08aedc3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write8(ctx.r[16] + uint32_t(308), uint8_t(0u));
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[16]);
    { g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[16]); ctx.r[31] = 0x08aedc78u; sub_08b03d04(ctx); }
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(332));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08aedc90; } }
    { /* nop */ ctx.r[31] = 0x08aedc90u; sub_08b0a314(ctx); }
L_08aedc90:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(-1752);
    ctx.r[7] = 0u + uint32_t(312);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aedcb4u; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aedcc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x08aedce0u; sub_08aec69c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388));
    if (ctx.r[4] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(384)); goto L_08aedd00; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(392));
    ctx.r[2] = ctx.r[2] & 0x0010u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08aeddf0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(384));
L_08aedd00:;
    if (ctx.r[2] == 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08aedd64; }
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(332)); ctx.r[31] = 0x08aedd10u; sub_08b0a334(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(384));
    ctx.r[6] = ctx.r[16] + uint32_t(4);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(328));
    if (ctx.r[6] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08aede1c; }
L_08aedd24:;
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(332));
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[6]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[6]); ctx.r[31] = 0x08aedd4cu; sub_08b0a358(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(384));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(340)));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08aede0c; } }
    g_mem->write32(ctx.r[16] + uint32_t(384), 0u);
L_08aedd60:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08aedd64:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aedd70u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_08aedd84; } }
    { /* nop */ ctx.r[31] = 0x08aedd84u; sub_08b0a3bc(ctx); }
L_08aedd84:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(396));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(404)); goto L_08aeddac; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(2364));
    if (ctx.r[2] == 0u) { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(404)); goto L_08aeddac; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08aedda8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(404));
L_08aeddac:;
    { bool _take = (ctx.r[5] == 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeddd8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-1752);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(710);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aeddd0u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(400), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(404), 0u);
L_08aeddd8:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aeddf0:;
    { /* nop */ ctx.r[31] = 0x08aeddf8u; sub_08b0a3dc(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(388));
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aede04u; sub_08b0a400(ctx); }
    { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(384)); goto L_08aedd00; }
L_08aede0c:;
    { /* nop */ ctx.r[31] = 0x08aede14u; sub_08aedc3c(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(384), 0u); goto L_08aedd60; }
L_08aede1c:;
    { g_mem->write32(ctx.r[4] + uint32_t(328), ctx.r[2]); goto L_08aedd24; }
}

void sub_08aede24(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0x08c30000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[4] + uint32_t(40);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    if (ctx.r[2] == ctx.r[3]) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52)); goto L_08aede6c; }
L_08aede4c:;
    ctx.r[4] = ctx.r[3] + 0u;
    { ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0)); ctx.r[31] = 0x08aede58u; sub_08aedc3c(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[2] = ctx.r[4] + uint32_t(40);
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[3] = ctx.r[16] + 0u; if (_take) { goto L_08aede4c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(52));
L_08aede6c:;
    { bool _take = (ctx.r[4] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_08aede88; } }
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aede7cu; sub_08b0a314(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    g_mem->write32(ctx.r[3] + uint32_t(52), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08aede88:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aede9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[16]);
    { g_mem->write32(ctx.r[16] + uint32_t(8), 0u); ctx.r[31] = 0x08aedec0u; sub_08b03b3c(ctx); }
    ctx.r[2] = ctx.r[16] + uint32_t(312);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(336), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(312), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(332), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(324), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(328), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(308), uint8_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aedef4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3096);
    ctx.r[3] = ctx.r[3] + uint32_t(2760);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(52), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(36), 0u); return; }
}

void sub_08aedf30(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]); if (_take) { goto L_08aedf60; } }
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = 0u | 0xffffu; if (_take) { goto L_08aedf54; } }
    ctx.r[4] = 0x08c90000u;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(2760); if (_take) { goto L_08aedfac; } }
L_08aedf54:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aedf60:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = ctx.r[2] + uint32_t(2672);
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[3] = ctx.r[3] + uint32_t(2712);
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08aedf54; } }
    g_mem->write32(ctx.r[6] + uint32_t(44), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(40), ctx.r[3]);
    { g_mem->write32(ctx.r[6] + uint32_t(48), 0u); ctx.r[31] = 0x08aedf8cu; sub_08aedef4(ctx); }
    ctx.r[4] = 0x08c90000u;
    { ctx.r[4] = ctx.r[4] + uint32_t(3096); ctx.r[31] = 0x08aedf98u; sub_08affdb0(ctx); }
    ctx.r[4] = 0x08c90000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(2760);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08aee07c(ctx); return; }
L_08aedfac:;
    { /* nop */ ctx.r[31] = 0x08aedfb4u; sub_08aee744(ctx); }
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = 0x08c20000u;
    ctx.r[3] = 0x08c20000u;
    ctx.r[8] = ctx.r[7] + uint32_t(3096);
    ctx.r[2] = ctx.r[2] + uint32_t(-23040);
    ctx.r[3] = ctx.r[3] + uint32_t(-23728);
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    g_mem->write32(ctx.r[8] + uint32_t(3284), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(5444);
    ctx.r[5] = ctx.r[5] + uint32_t(-1708);
    g_mem->write32(ctx.r[7] + uint32_t(3096), ctx.r[3]);
    ctx.r[6] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08aee754(ctx); return; }
}

void sub_08aedff4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + 0u;
    { ctx.r[5] = 0u | 0xffffu; sub_08aedf30(ctx); return; }
}

void sub_08aee000(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_08aedf30(ctx); return; }
}

void sub_08aee00c(PspCpuContext& ctx) {
    { /* nop */ sub_08b09e14(ctx); return; }
}

void sub_08aee014(PspCpuContext& ctx) {
    { /* nop */ sub_08b09e1c(ctx); return; }
}

void sub_08aee01c(PspCpuContext& ctx) {
    { /* nop */ sub_08b09e24(ctx); return; }
    ctx.r[2] = 0x08af0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8180);
    g_mem->write32(ctx.r[4] + uint32_t(312), ctx.r[2]);
    ctx.r[2] = 0x08af0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8172);
    g_mem->write32(ctx.r[4] + uint32_t(316), ctx.r[2]);
    ctx.r[2] = 0x08af0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8164);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[4] + uint32_t(320), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(328), 0u);
L_08aee058:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(160), 0u);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08aee058; } }
    g_mem->write32(ctx.r[4] + uint32_t(324), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(296), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(292), 0u); return; }
}

void sub_08aee07c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08af0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8180);
    g_mem->write32(ctx.r[4] + uint32_t(312), ctx.r[2]);
    ctx.r[2] = 0x08af0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8172);
    g_mem->write32(ctx.r[4] + uint32_t(316), ctx.r[2]);
    ctx.r[2] = 0x08af0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8164);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[4] + uint32_t(320), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(328), 0u);
L_08aee0b0:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(160), 0u);
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08aee0b0; } }
    g_mem->write32(ctx.r[4] + uint32_t(324), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(296), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(292), 0u); return; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8)));
    ctx.r[3] = ctx.r[5] + uint32_t(-16);
    if (ctx.r[2] == 0) { ctx.r[5] = ctx.r[3]; }
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); return; }
}

void sub_08aee0e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[3] = ctx.r[5] + uint32_t(7);
    ctx.r[2] = (int32_t(ctx.r[5]) < 0) ? 1u : 0u;
    if (ctx.r[2] == 0) { ctx.r[3] = ctx.r[5]; }
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[5] & 0x001fu;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = uint32_t(int32_t(ctx.r[3]) >> 3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[20] & 0x0007u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); if (_take) { goto L_08aee150; } }
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[6] = ctx.r[2] - ctx.r[5];
    ctx.r[6] = uint32_t((int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? int32_t(ctx.r[6]) : int32_t(ctx.r[7]));
    { bool _take = (ctx.r[6] != 0u); ctx.r[17] = ctx.r[7] + 0u; if (_take) { goto L_08aee2dc; } }
L_08aee150:;
    ctx.r[17] = ctx.r[23] + 0u;
    ctx.r[2] = ctx.r[17] + uint32_t(7);
L_08aee158:;
    ctx.r[3] = (int32_t(ctx.r[17]) < 0) ? 1u : 0u;
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[17]; }
    ctx.r[18] = uint32_t(int32_t(ctx.r[2]) >> 3);
    { bool _take = (ctx.r[18] == 0u); ctx.r[7] = ctx.r[17] & 0x001fu; if (_take) { goto L_08aee194; } }
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(255);
    if (ctx.r[21] == 0) { ctx.r[5] = 0u; }
    ctx.r[4] = ctx.r[4] + ctx.r[19];
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x08aee184u; sub_08b2b5b4(ctx); }
    ctx.r[3] = ctx.r[18] << 3;
    ctx.r[17] = ctx.r[17] - ctx.r[3];
    ctx.r[19] = ctx.r[19] + ctx.r[18];
    ctx.r[7] = ctx.r[17] & 0x001fu;
L_08aee194:;
    { bool _take = (ctx.r[7] == 0u); ctx.r[6] = 0u + 0u; if (_take) { goto L_08aee200; } }
    { ctx.r[8] = 0u + uint32_t(1); goto L_08aee1d8; }
L_08aee1a4:;
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
L_08aee1b8:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[16]) < 8) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(1); if (_take) { goto L_08aee1d0; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = 0u + 0u;
L_08aee1d0:;
    { bool _take = (ctx.r[7] == ctx.r[6]); /* nop */ if (_take) { goto L_08aee200; } }
L_08aee1d8:;
    ctx.r[2] = ctx.r[8] << (ctx.r[16] & 31u);
    ctx.r[5] = ~(0u | ctx.r[2]);
    { bool _take = (ctx.r[21] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08aee1a4; } }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08aee1b8; }
L_08aee200:;
    if (ctx.r[21] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(308)); goto L_08aee2a0; }
    ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(308));
    { bool _take = (ctx.r[20] == ctx.r[5]); ctx.r[3] = (int32_t(ctx.r[5]) < 0) ? 1u : 0u; if (_take) { goto L_08aee348; } }
    ctx.r[7] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(7);
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[5]; }
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 3);
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[6] = ctx.r[5] & 0x0007u;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> (ctx.r[6] & 31u));
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08aee274; } }
L_08aee240:;
    ctx.r[8] = g_mem->read32(ctx.r[22] + uint32_t(16));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[3] = uint32_t(int32_t(ctx.r[5]) >> 3);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(-1);
L_08aee258:;
    { bool _take = (int32_t(ctx.r[10]) <= 0); ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_08aee388; } }
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
L_08aee264:;
    ctx.r[3] = ctx.r[10] ^ 0x0001u;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[4]; }
    g_mem->write32(ctx.r[22] + uint32_t(308), ctx.r[2]);
L_08aee274:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08aee278:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aee2a0:;
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08aee278; } }
    g_mem->write32(ctx.r[22] + uint32_t(308), ctx.r[20]);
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
L_08aee2dc:;
    ctx.r[8] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + 0u; goto L_08aee320; }
L_08aee2e8:;
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2]));
L_08aee2fc:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[16]) < 8) ? 1u : 0u;
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08aee318; } }
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[16] = 0u + 0u;
L_08aee318:;
    { bool _take = (ctx.r[6] == ctx.r[7]); ctx.r[2] = ctx.r[17] + uint32_t(7); if (_take) { goto L_08aee158; } }
L_08aee320:;
    ctx.r[2] = ctx.r[8] << (ctx.r[16] & 31u);
    ctx.r[5] = ~(0u | ctx.r[2]);
    { bool _take = (ctx.r[21] != 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08aee2e8; } }
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[19];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    { g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[2])); goto L_08aee2fc; }
L_08aee348:;
    ctx.r[5] = ctx.r[23] + ctx.r[20];
    ctx.r[3] = (int32_t(ctx.r[5]) < 0) ? 1u : 0u;
    ctx.r[7] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[5] + uint32_t(7);
    if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[5]; }
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 3);
    g_mem->write32(ctx.r[22] + uint32_t(308), ctx.r[5]);
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = ctx.r[5] & 0x0007u;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> (ctx.r[6] & 31u));
    ctx.r[3] = ctx.r[3] & 0x0001u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_08aee240; } }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); goto L_08aee278; }
L_08aee388:;
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[4] + uint32_t(-1); goto L_08aee264; }
    ctx.r[9] = ctx.r[7] + ctx.r[3];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(0)));
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[4] & 0x001fu; if (_take) { goto L_08aee3d8; } }
    ctx.r[10] = 0u + 0u;
L_08aee3a8:;
    if (ctx.r[5] != 0u) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_08aee3c0; }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
L_08aee3b4:;
    if (ctx.r[2] == ctx.r[11]) { ctx.r[3] = ctx.r[3] + uint32_t(4); goto L_08aee3f4; }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_08aee3c0:;
    ctx.r[2] = ctx.r[4] & 0x0007u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] << 1; if (_take) { goto L_08aee258; } }
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); goto L_08aee258; }
L_08aee3d8:;
    if (ctx.r[5] != 0u) { ctx.r[10] = ctx.r[10] + uint32_t(1); goto L_08aee3a8; }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    if (ctx.r[2] == ctx.r[11]) { ctx.r[10] = 0u + 0u; goto L_08aee3b4; }
    { ctx.r[10] = ctx.r[10] + uint32_t(1); goto L_08aee3a8; }
L_08aee3f4:;
    { ctx.r[4] = ctx.r[4] + uint32_t(32); goto L_08aee258; }
}

void sub_08aee3fc(PspCpuContext& ctx) {
L_08aee3fc:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(328));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_08aee574; } }
L_08aee424:;
    { /* nop */ ctx.r[31] = 0x08aee42cu; sub_08b0a334(ctx); }
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    ctx.r[2] = 0x00400000u;
    ctx.r[3] = ctx.r[17] + uint32_t(-16);
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); if (ctx.r[5] == 0) { ctx.r[17] = ctx.r[3]; } if (_take) { goto L_08aee4b4; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(296));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(320));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(296), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[17] + uint32_t(12), 0u); if (_take) { goto L_08aee4fc; } }
L_08aee470:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[6]; ctx.r[5] = ctx.r[18] & ctx.r[5]; ctx.r[31] = 0x08aee488u; g_hle->dispatchCall(ctx, _tgt); }
L_08aee488:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(328)); ctx.r[31] = 0x08aee490u; sub_08b0a358(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aee530; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08aee4a0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08aee4b4:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(320));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[2]);
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[17] + uint32_t(12), 0u); if (_take) { goto L_08aee470; } }
L_08aee4fc:;
    if (ctx.r[5] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(324)); goto L_08aee564; }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08aee518u; sub_08aee0e8(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(328)); ctx.r[31] = 0x08aee520u; sub_08b0a358(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08aee4a0; } }
    ctx.r[2] = 0x08c30000u;
L_08aee530:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-1704);
    ctx.r[7] = 0u + uint32_t(857);
    ctx.r[8] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); goto L_08aee3fc; }
L_08aee564:;
    { ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08aee56cu; sub_08b06588(ctx); }
    { /* nop */ goto L_08aee488; }
L_08aee574:;
    ctx.r[4] = ctx.r[16] + uint32_t(328);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08aee580u; sub_08b0a290(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08aee4a0; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(328)); goto L_08aee424; }
}

void sub_08aee590(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(8)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_08aee5d0; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[5] == 0u); ctx.r[6] = 0x08c00000u; if (_take) { goto L_08aee5d0; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = ctx.r[6] + uint32_t(-1704);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(343);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aee5d0u; sub_08aee3fc(ctx); }
L_08aee5d0:;
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(288), 0u);
L_08aee5f8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(160), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08aee5f8; } }
    ctx.r[2] = 0x08af0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-8180);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(328));
    g_mem->write32(ctx.r[16] + uint32_t(312), ctx.r[2]);
    ctx.r[3] = 0x08af0000u;
    ctx.r[2] = 0x08af0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-8172);
    ctx.r[2] = ctx.r[2] + uint32_t(-8164);
    g_mem->write32(ctx.r[16] + uint32_t(316), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(320), ctx.r[2]);
    { bool _take = (ctx.r[4] == 0u); g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(0u)); if (_take) { goto L_08aee648; } }
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08aee644u; sub_08b0a314(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(328), 0u);
L_08aee648:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aee658(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_08aee724; } }
    { bool _take = (ctx.r[6] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08aee728; } }
    { /* nop */ ctx.r[31] = 0x08aee694u; sub_08aee590(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(255);
    ctx.r[4] = (ctx.r[4] & ~0xffu) | ((0u & 0xffu) << 0);
    ctx.r[5] = ctx.r[4] - ctx.r[16];
    ctx.r[2] = 0u - ctx.r[19];
    ctx.r[5] = ctx.r[18] - ctx.r[5];
    ctx.r[5] = ctx.r[2] & ctx.r[5];
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08aee6b4u; sub_08b07ab8(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(324), ctx.r[2]); if (_take) { goto L_08aee724; } }
    g_mem->write32(ctx.r[17] + uint32_t(20), 0u);
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(24), 0u);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[17] + uint32_t(288), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(292), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(300), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(308), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(296), 0u);
L_08aee6e8:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(160), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08aee6e8; } }
    ctx.r[4] = ctx.r[17] + uint32_t(328);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08aee708u; sub_08b0a290(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aee724:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08aee728:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aee744(PspCpuContext& ctx) {
    { /* nop */ sub_08aee590(ctx); return; }
    { /* nop */ sub_08aee590(ctx); return; }
}

void sub_08aee754(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_08aee77c; } }
    { bool _take = (ctx.r[3] != 0u); g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]); if (_take) { goto L_08aee7a4; } }
L_08aee77c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[8] = 0u + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08aee7a4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08aee7a0u; sub_08aee3fc(ctx); }
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
L_08aee7a4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aee7b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[8] = 0u + 0u; sub_08aee3fc(ctx); return; }
}

void sub_08aee7dc(PspCpuContext& ctx) {
L_08aee7dc:;
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[30]);
    ctx.r[30] = ctx.r[9] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[23]);
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(328));
    { bool _take = (ctx.r[4] == 0u); ctx.r[18] = ctx.r[8] + 0u; if (_take) { goto L_08aeeb98; } }
L_08aee828:;
    { /* nop */ ctx.r[31] = 0x08aee830u; sub_08b0a334(ctx); }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(312));
    ctx.r[2] = ctx.r[19] + uint32_t(16);
    ctx.r[5] = ctx.r[19] + 0u;
    { bool _take = (ctx.r[6] == 0u); if (ctx.r[3] == 0) { ctx.r[5] = ctx.r[2]; } if (_take) { goto L_08aee9b8; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[18] = ctx.r[18] & ctx.r[2];
    { uint32_t _tgt = ctx.r[6]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08aee864u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
L_08aee868:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08aeea60; } }
L_08aee870:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[21]);
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08aee884u; sub_08b09fec(ctx); }
    ctx.r[3] = ctx.r[16] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(32); goto L_08aee8ac; }
L_08aee898:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] << 2; if (_take) { goto L_08aeeab0; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    { bool _take = (ctx.r[4] == ctx.r[6]); ctx.r[2] = 0x00400000u; if (_take) { goto L_08aee8bc; } }
L_08aee8ac:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(164));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08aee898; } }
    ctx.r[2] = 0x00400000u;
L_08aee8bc:;
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[4]); if (_take) { goto L_08aee994; } }
L_08aee8c8:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(288));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[16];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[4] != 0u) { g_mem->write32(ctx.r[16] + uint32_t(288), ctx.r[2]); goto L_08aee908; }
L_08aee908:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(20), ctx.r[4]); if (_take) { goto L_08aee944; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(332));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(288));
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[4]);
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[2] = ctx.r[3] - ctx.r[2];
    g_mem->write32(ctx.r[16] + uint32_t(304), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(300), ctx.r[3]);
L_08aee944:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_08aee958; } }
    { bool _take = (ctx.r[30] != 0u); ctx.r[17] = ctx.r[17] + uint32_t(16); if (_take) { goto L_08aeead4; } }
L_08aee958:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(328)); ctx.r[31] = 0x08aee960u; sub_08b0a358(ctx); }
    ctx.r[2] = ctx.r[17] + 0u;
L_08aee964:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); switch (ctx.r[31]) { case 0x08aeebd8u: goto L_08aeebd8; default: return; } }
L_08aee994:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(296));
L_08aee998:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(292));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = (ctx.r[2] < ctx.r[4]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(296), ctx.r[4]); if (_take) { goto L_08aee908; } }
    { g_mem->write32(ctx.r[16] + uint32_t(292), ctx.r[4]); goto L_08aee908; }
L_08aee9b8:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08aeeb6c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(332));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(308));
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = ctx.r[5] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[3] != 0u); { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } } if (_take) { goto L_08aee9e0; } }
    /* syscall/break 0x000001cd */
L_08aee9e0:;
    ctx.r[4] = ctx.r[6] & 0x0007u;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[7] = ctx.r[2] << (ctx.r[4] & 31u);
    ctx.r[8] = uint32_t(int32_t(ctx.r[6]) >> 3);
    ctx.r[10] = 0u + uint32_t(-1);
    ctx.r[5] = ctx.lo;
L_08aee9f8:;
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[5])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[9])) ? 1u : 0u; if (_take) { goto L_08aeea58; } }
    { bool _take = (ctx.r[3] == 0u); /* nop */ if (_take) { goto L_08aeea58; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[8];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[7] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[6] & 0x001fu; if (_take) { goto L_08aeeb7c; } }
    ctx.r[21] = 0u + 0u;
L_08aeea28:;
    if (ctx.r[4] != 0u) { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_08aeea40; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08aeea34:;
    if (ctx.r[2] == ctx.r[10]) { ctx.r[8] = ctx.r[8] + uint32_t(4); goto L_08aeebe4; }
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_08aeea40:;
    ctx.r[2] = ctx.r[6] & 0x0007u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[7] << 1; if (_take) { goto L_08aee9f8; } }
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(1); goto L_08aee9f8; }
L_08aeea58:;
    { bool _take = (ctx.r[21] == ctx.r[5]); ctx.r[20] = ctx.r[6] - ctx.r[21]; if (_take) { goto L_08aeeaf0; } }
L_08aeea60:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(328));
    { ctx.r[17] = 0x08c30000u; ctx.r[31] = 0x08aeea6cu; sub_08b0a358(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08aeeb30; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308));
L_08aeea80:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(320); switch (ctx.r[31]) { case 0x08aeebd8u: goto L_08aeebd8; default: return; } }
L_08aeeab0:;
    ctx.r[2] = ctx.r[2] + ctx.r[16];
    g_mem->write32(ctx.r[2] + uint32_t(160), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    ctx.r[2] = 0x00400000u;
    ctx.r[2] = ctx.r[18] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(12), ctx.r[4]); if (_take) { goto L_08aee8c8; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(296)); goto L_08aee998; }
L_08aeead4:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[6] = ctx.r[19] + 0u; if (_take) { goto L_08aee958; } }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x08aeeae8u; sub_08b2b5b4(ctx); }
    { /* nop */ goto L_08aee958; }
L_08aeeaf0:;
    { bool _take = (int32_t(ctx.r[20]) < 0); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_08aeea60; } }
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = ctx.r[21] + 0u; ctx.r[31] = 0x08aeeb08u; sub_08aee0e8(ctx); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c30000u; if (_take) { goto L_08aeebb4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(332));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[20])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[17] = ctx.lo;
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[20]); goto L_08aee870; }
L_08aeeb30:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1680);
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aeeb48u; sub_08b4a418(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[4] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08aeeb64u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0u + 0u; goto L_08aee964; }
L_08aeeb6c:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(324)); ctx.r[31] = 0x08aeeb74u; sub_08b06c94(ctx); }
    { ctx.r[17] = ctx.r[2] + 0u; goto L_08aee868; }
L_08aeeb7c:;
    if (ctx.r[4] != 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08aeea28; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == ctx.r[10]) { ctx.r[21] = 0u + 0u; goto L_08aeea34; }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08aeea28; }
L_08aeeb98:;
    ctx.r[4] = ctx.r[16] + uint32_t(328);
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08aeeba4u; sub_08b0a290(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(308)); if (_take) { goto L_08aeea80; } }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(328)); goto L_08aee828; }
L_08aeebb4:;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-1704);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[5] = 0u + uint32_t(16);
    ctx.r[7] = 0u + uint32_t(692);
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08aeebd8u; goto L_08aee7dc; }
L_08aeebd8:;
    ctx.r[17] = ctx.r[2] + 0u;
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[20]); goto L_08aee870; }
L_08aeebe4:;
    { ctx.r[6] = ctx.r[6] + uint32_t(32); goto L_08aee9f8; }
}

void sub_08aeebec(PspCpuContext& ctx) {
    { ctx.r[9] = 0u + uint32_t(1); sub_08aee7dc(ctx); return; }
}

void sub_08aeebf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    { ctx.r[8] = 0u + 0u; sub_08aeebec(ctx); return; }
}

void sub_08aeec1c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]); if (_take) { goto L_08aeed4c; } }
    { /* nop */ ctx.r[31] = 0x08aeec50u; sub_08aee590(ctx); }
    ctx.r[3] = ctx.r[18] + ctx.r[17];
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    { bool _take = (ctx.r[17] != 0u); { int32_t d = int32_t(ctx.r[17]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[3]) / d); ctx.hi = uint32_t(int32_t(ctx.r[3]) % d); } } if (_take) { goto L_08aeec64; } }
    /* syscall/break 0x000001cd */
L_08aeec64:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(332), ctx.r[17]);
    ctx.r[6] = ctx.r[6] + uint32_t(-1704);
    ctx.r[7] = 0u + uint32_t(286);
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[3] = ctx.lo;
    ctx.r[3] = (ctx.r[3] & ~0x3u) | ((0u & 0x3u) << 0);
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[17])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[5] = ctx.r[3] + uint32_t(7);
    ctx.r[10] = ctx.r[3] + uint32_t(14);
    ctx.r[2] = (int32_t(ctx.r[5]) < 0) ? 1u : 0u;
    if (ctx.r[2] != 0) { ctx.r[5] = ctx.r[10]; }
    ctx.r[11] = ctx.lo;
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[11]);
    ctx.r[5] = uint32_t(int32_t(ctx.r[5]) >> 3);
    { g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[3]); ctx.r[31] = 0x08aeecb8u; sub_08aee7dc(ctx); }
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08aeed4c; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[19]);
    ctx.r[5] = 0u + 0u;
    { ctx.r[6] = 0u + 0u; ctx.r[31] = 0x08aeecd8u; sub_08aee0e8(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[2]));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[4] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(288), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(300), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(304), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(308), 0u);
L_08aeed04:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(160), 0u);
    { bool _take = (ctx.r[3] != ctx.r[4]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_08aeed04; } }
    g_mem->write32(ctx.r[16] + uint32_t(312), 0u);
    ctx.r[4] = ctx.r[16] + uint32_t(328);
    ctx.r[5] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(316), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(320), 0u); ctx.r[31] = 0x08aeed30u; sub_08b0a290(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aeed4c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(44);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aeed6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[8] = 0u + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[3] != 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08aeeda4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4)); ctx.r[31] = 0x08aeed9cu; sub_08aee7dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08aeeda4:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aeedc0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[8] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = ctx.r[6] + 0u;
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[8] = 0u + 0u;
    { ctx.r[9] = 0u + 0u; sub_08aee7dc(ctx); return; }
}

void sub_08aeedec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-320);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[16]);
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[21]);
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[19]); if (_take) { goto L_08aef200; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(328));
    if (ctx.r[4] == 0u) { ctx.r[4] = ctx.r[17] + uint32_t(328); goto L_08aef354; }
L_08aeee3c:;
    { /* nop */ ctx.r[31] = 0x08aeee44u; sub_08b0a334(ctx); }
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(8)));
    { bool _take = (ctx.r[7] == 0u); ctx.r[6] = ctx.r[20] + 0u; if (_take) { goto L_08aeefa8; } }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(316));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    { bool _take = (ctx.r[8] == 0u); g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08aeeff4; } }
L_08aeee94:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[8]; ctx.r[6] = ctx.r[6] & ctx.r[16]; ctx.r[31] = 0x08aeeeb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[2] + 0u;
L_08aeeeb4:;
    { bool _take = (ctx.r[16] == 0u); ctx.r[21] = 0u + 0u; if (_take) { goto L_08aef1a4; } }
L_08aeeebc:;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[20]);
L_08aeeec0:;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[21]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), 0u); ctx.r[31] = 0x08aeeed0u; sub_08b09fec(ctx); }
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(32); goto L_08aeeef8; }
L_08aeeee4:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] << 2; if (_take) { goto L_08aef108; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    if (ctx.r[4] == ctx.r[6]) { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[4]); goto L_08aeef08; }
L_08aeeef8:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(164));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08aeeee4; } }
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[4]);
L_08aeef08:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(288));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[4] != 0u) { g_mem->write32(ctx.r[17] + uint32_t(288), ctx.r[2]); goto L_08aef0e4; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
L_08aeef4c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[4]); if (_take) { goto L_08aef0c0; } }
L_08aeef64:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(8)));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(328));
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    { if (ctx.r[3] == 0) { ctx.r[16] = ctx.r[2]; } ctx.r[31] = 0x08aeef78u; sub_08b0a358(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
L_08aeef7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(304));
L_08aeef80:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
L_08aeefa8:;
    ctx.r[18] = ctx.r[18] + uint32_t(-16);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(316));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    ctx.r[6] = ctx.r[20] + uint32_t(16);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    { bool _take = (ctx.r[8] != 0u); g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08aeee94; } }
L_08aeeff4:;
    ctx.r[2] = ctx.r[7] & 0x00ffu;
    if (ctx.r[2] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(324)); goto L_08aef1f0; }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(332));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[6] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[3] != 0u); { int32_t d = int32_t(ctx.r[3]); if (d) { ctx.lo = uint32_t(int32_t(ctx.r[2]) / d); ctx.hi = uint32_t(int32_t(ctx.r[2]) % d); } } if (_take) { goto L_08aef020; } }
    /* syscall/break 0x000001cd */
L_08aef020:;
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[21] = 0u + 0u;
    { ctx.r[16] = ctx.lo; ctx.r[31] = 0x08aef034u; sub_08aee0e8(ctx); }
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[9] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[5] & 0x0007u;
    ctx.r[6] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[7] = uint32_t(int32_t(ctx.r[5]) >> 3);
    ctx.r[8] = ctx.r[16] + ctx.r[5];
L_08aef050:;
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_08aef160; } }
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08aef160; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08aef160; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] & 0x001fu; if (_take) { goto L_08aef304; } }
    ctx.r[21] = 0u + 0u;
L_08aef090:;
    if (ctx.r[4] != 0u) { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_08aef0a8; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08aef09c:;
    if (ctx.r[2] == ctx.r[9]) { ctx.r[7] = ctx.r[7] + uint32_t(4); goto L_08aef388; }
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_08aef0a8:;
    ctx.r[2] = ctx.r[5] & 0x0007u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] << 1; if (_take) { goto L_08aef050; } }
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); goto L_08aef050; }
L_08aef0c0:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(332));
L_08aef0c4:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(288));
    g_mem->write32(ctx.r[17] + uint32_t(24), ctx.r[4]);
    { int64_t p = int64_t(int32_t(ctx.r[4])) * int64_t(int32_t(ctx.r[3])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[2] = ctx.r[3] - ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(304), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(300), ctx.r[3]); goto L_08aeef64; }
L_08aef0e4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[17] + uint32_t(20), ctx.r[4]); if (_take) { goto L_08aeef64; } }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(332)); goto L_08aef0c4; }
L_08aef108:;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    g_mem->write32(ctx.r[2] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(160), ctx.r[5]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(288));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(28), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[17];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[3] + uint32_t(28), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(28));
    ctx.r[4] = (ctx.r[4] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[4] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(20)); goto L_08aeef4c; }
    { g_mem->write32(ctx.r[17] + uint32_t(288), ctx.r[2]); goto L_08aef0e4; }
L_08aef160:;
    { bool _take = (ctx.r[21] == ctx.r[16]); ctx.r[19] = ctx.r[5] - ctx.r[21]; if (_take) { goto L_08aef320; } }
L_08aef168:;
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(308));
    ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[5] & 0x0007u;
    ctx.r[6] = ctx.r[2] << (ctx.r[3] & 31u);
    ctx.r[7] = uint32_t(int32_t(ctx.r[5]) >> 3);
    ctx.r[21] = 0u + 0u;
    ctx.r[9] = 0u + uint32_t(-1);
L_08aef188:;
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = (int32_t(ctx.r[5]) < int32_t(ctx.r[8])) ? 1u : 0u; if (_take) { goto L_08aef19c; } }
    if (ctx.r[3] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08aef220; }
L_08aef19c:;
    { bool _take = (ctx.r[21] == ctx.r[16]); ctx.r[16] = ctx.r[5] - ctx.r[21]; if (_take) { goto L_08aef2a4; } }
L_08aef1a4:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(328));
    { ctx.r[17] = 0x08c30000u; ctx.r[31] = 0x08aef1b0u; sub_08b0a358(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[29] + uint32_t(4); if (_take) { goto L_08aef268; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(304));
L_08aef1c4:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(320); return; }
L_08aef1f0:;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08aef1f8u; sub_08b07c84(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_08aeeeb4; }
L_08aef200:;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[8] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aef218u; sub_08aee7dc(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(304)); goto L_08aeef80; }
L_08aef220:;
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[5] & 0x001fu; if (_take) { goto L_08aef36c; } }
    ctx.r[21] = 0u + 0u;
L_08aef238:;
    if (ctx.r[4] != 0u) { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_08aef250; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
L_08aef244:;
    if (ctx.r[2] == ctx.r[9]) { ctx.r[7] = ctx.r[7] + uint32_t(4); goto L_08aef390; }
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_08aef250:;
    ctx.r[2] = ctx.r[5] & 0x0007u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] << 1; if (_take) { goto L_08aef188; } }
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(1); goto L_08aef188; }
L_08aef268:;
    ctx.r[5] = 0x08c00000u;
    ctx.r[5] = ctx.r[5] + uint32_t(-1680);
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08aef280u; sub_08b4a418(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(23040));
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = ctx.r[20] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[4] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08aef29cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0u + 0u; goto L_08aeef7c; }
L_08aef2a4:;
    { bool _take = (int32_t(ctx.r[16]) < 0); ctx.r[7] = ctx.r[21] + 0u; if (_take) { goto L_08aef1a4; } }
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[6] = 0u + uint32_t(1); ctx.r[31] = 0x08aef2bcu; sub_08aee0e8(ctx); }
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(8)));
    { bool _take = (ctx.r[7] != 0u); ctx.r[19] = ctx.r[18] + 0u; if (_take) { goto L_08aef2dc; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(332));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[16])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[19] = ctx.lo;
L_08aef2dc:;
    ctx.r[2] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[16]);
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[19] + 0u; if (_take) { goto L_08aeeebc; } }
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[19] + uint32_t(16);
    { ctx.r[5] = ctx.r[18] + uint32_t(16); ctx.r[31] = 0x08aef2fcu; sub_08af8260(ctx); }
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[20]); goto L_08aeeec0; }
L_08aef304:;
    if (ctx.r[4] != 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08aef090; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == ctx.r[9]) { ctx.r[21] = 0u + 0u; goto L_08aef09c; }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08aef090; }
L_08aef320:;
    { bool _take = (int32_t(ctx.r[19]) < 0); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08aef168; } }
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    { ctx.r[7] = ctx.r[21] + 0u; ctx.r[31] = 0x08aef338u; sub_08aee0e8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(332));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[19])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[16] = ctx.lo;
    { g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[19]); goto L_08aeeebc; }
L_08aef354:;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x08aef35cu; sub_08b0a290(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(304)); if (_take) { goto L_08aef1c4; } }
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(328)); goto L_08aeee3c; }
L_08aef36c:;
    if (ctx.r[4] != 0u) { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08aef238; }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    if (ctx.r[2] == ctx.r[9]) { ctx.r[21] = 0u + 0u; goto L_08aef244; }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08aef238; }
L_08aef388:;
    { ctx.r[5] = ctx.r[5] + uint32_t(32); goto L_08aef050; }
L_08aef390:;
    { ctx.r[5] = ctx.r[5] + uint32_t(32); goto L_08aef188; }
}

void sub_08aef398(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[9] = ctx.r[4] + 0u;
    ctx.r[10] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[8] = ctx.r[7] + 0u;
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[6] = ctx.r[10] + 0u;
    ctx.r[7] = ctx.r[2] + 0u;
    { ctx.r[9] = 0u + 0u; sub_08aeedec(ctx); return; }
}

void sub_08aef3c8(PspCpuContext& ctx) {
L_08aef3c8:;
    ctx.r[2] = 0u + 0u;
    ctx.r[3] = 0u + uint32_t(48);
L_08aef3d0:;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aef3d0; } }
    { /* nop */ return; }
    { /* nop */ goto L_08aef3c8; }
}

void sub_08aef3f0(PspCpuContext& ctx) {
    { /* nop */ sub_08aef3c8(ctx); return; }
}

void sub_08aef3f8(PspCpuContext& ctx) {
    ctx.r[5] = ctx.r[5] << 2;
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = ctx.r[5] + ctx.r[4]; if (_take) { goto L_08aef410; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
L_08aef410:;
    { /* nop */ return; }
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[5] = ctx.r[5] + ctx.r[4];
    { ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0)); return; }
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[6] = 0u + uint32_t(48);
L_08aef434:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { bool _take = (ctx.r[3] != ctx.r[6]); ctx.r[5] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08aef434; } }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08aef450(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[8] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(22);
L_08aef45c:;
    ctx.r[2] = ctx.r[5] & 0x0001u;
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[5] >> 1; if (_take) { goto L_08aef474; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[8] = ctx.r[8] + ctx.r[2];
L_08aef474:;
    { bool _take = (ctx.r[7] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08aef45c; } }
    ctx.r[3] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(26);
L_08aef484:;
    ctx.r[2] = ctx.r[6] & 0x0001u;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] >> 1; if (_take) { goto L_08aef49c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(88));
    ctx.r[8] = ctx.r[8] + ctx.r[2];
L_08aef49c:;
    { bool _take = (ctx.r[3] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_08aef484; } }
    { ctx.r[2] = ctx.r[8] + 0u; return; }
    { /* nop */ return; }
}

void sub_08aef4b4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(23040));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-1672);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[7] = 0u + uint32_t(30);
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08aef4e0u; sub_08aee3fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08aef4f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08aef500u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = 0u + uint32_t(1); if (_take) { goto L_08aef514; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aef514:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef528u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aef534(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08aef54cu; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08aef564; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aef564:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef578u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aef588(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aef5c8u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[11] = ctx.r[2] + 0u; if (_take) { goto L_08aef60c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[9] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[12] != 0u); ctx.r[10] = ctx.r[21] + 0u; if (_take) { goto L_08aef634; } }
L_08aef5f8:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef608u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[11] = ctx.r[2] + 0u;
L_08aef60c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[11] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aef634:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[12] == ctx.r[2]); ctx.r[11] = 0u + uint32_t(56); if (_take) { goto L_08aef5f8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[11] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aef668(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aef698u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[2] + 0u; if (_take) { goto L_08aef6d4; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[10] != 0u); ctx.r[8] = ctx.r[19] + 0u; if (_take) { goto L_08aef6f4; } }
L_08aef6c0:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef6d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[9] = ctx.r[2] + 0u;
L_08aef6d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aef6f4:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[10] == ctx.r[2]); ctx.r[9] = 0u + uint32_t(56); if (_take) { goto L_08aef6c0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aef720(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08aef750u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_08aef78c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.f[14] = ctx.f[22];
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[7] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08aef7ac; } }
L_08aef778:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef788u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[2] + 0u;
L_08aef78c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aef7ac:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[7] == ctx.r[2]); ctx.r[6] = 0u + uint32_t(56); if (_take) { goto L_08aef778; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[6] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aef7d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aef808u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[9] = ctx.r[2] + 0u; if (_take) { goto L_08aef844; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { bool _take = (ctx.r[10] != 0u); ctx.r[8] = ctx.r[19] + 0u; if (_take) { goto L_08aef864; } }
L_08aef830:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(40));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef840u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[9] = ctx.r[2] + 0u;
L_08aef844:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aef864:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[10] == ctx.r[2]); ctx.r[9] = 0u + uint32_t(56); if (_take) { goto L_08aef830; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[9] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aef890(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08aef8b8u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08aef8f0; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.f[14] = ctx.f[22];
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aef90c; } }
L_08aef8dc:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef8ecu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08aef8f0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aef90c:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(56); if (_take) { goto L_08aef8dc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aef934(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aef95cu; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[2] + 0u; if (_take) { goto L_08aef994; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[9] != 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08aef9b0; } }
L_08aef980:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aef990u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[8] = ctx.r[2] + 0u;
L_08aef994:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aef9b0:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[9] == ctx.r[2]); ctx.r[8] = 0u + uint32_t(56); if (_take) { goto L_08aef980; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aef9d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08aef9f8u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08aefa2c; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(276));
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aefa44; } }
L_08aefa18:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefa28u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08aefa2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aefa44:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(56); if (_take) { goto L_08aefa18; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aefa68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aefa88u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08aefabc; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(276));
    { bool _take = (ctx.r[8] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aefad4; } }
L_08aefaa8:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefab8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = ctx.r[2] + 0u;
L_08aefabc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aefad4:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(56); if (_take) { goto L_08aefaa8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aefaf8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[22]);
    ctx.f[22] = ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[21]);
    ctx.f[21] = ctx.f[13];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    { ctx.f[20] = ctx.f[12]; ctx.r[31] = 0x08aefb20u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08aefb58; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.f[13] = ctx.f[21];
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.f[14] = ctx.f[22];
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aefb74; } }
L_08aefb44:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefb54u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
L_08aefb58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08aefb74:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(56); if (_take) { goto L_08aefb44; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.r[2] = ctx.r[5] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08aefb9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aefbc4u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[2] + 0u; if (_take) { goto L_08aefbfc; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(276));
    ctx.r[4] = ctx.r[3] + 0u;
    { bool _take = (ctx.r[9] != 0u); ctx.r[7] = ctx.r[18] + 0u; if (_take) { goto L_08aefc18; } }
L_08aefbe8:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefbf8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[8] = ctx.r[2] + 0u;
L_08aefbfc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aefc18:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[9] == ctx.r[2]); ctx.r[8] = 0u + uint32_t(56); if (_take) { goto L_08aefbe8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[8] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aefc40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aefc60u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08aefc94; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(276));
    { bool _take = (ctx.r[8] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aefcac; } }
L_08aefc80:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefc90u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = ctx.r[2] + 0u;
L_08aefc94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aefcac:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(56); if (_take) { goto L_08aefc80; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aefcd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aefcf0u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08aefd24; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(276));
    { bool _take = (ctx.r[8] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aefd3c; } }
L_08aefd10:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefd20u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = ctx.r[2] + 0u;
L_08aefd24:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aefd3c:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(56); if (_take) { goto L_08aefd10; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aefd60(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aefd80u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08aefdb4; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(276));
    { bool _take = (ctx.r[8] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aefdcc; } }
L_08aefda0:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(76));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefdb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = ctx.r[2] + 0u;
L_08aefdb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aefdcc:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(56); if (_take) { goto L_08aefda0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08aefdf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x08aefe10u; sub_08af1c14(ctx); }
    { bool _take = (ctx.r[2] != 0u); ctx.r[7] = ctx.r[2] + 0u; if (_take) { goto L_08aefe44; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(276));
    { bool _take = (ctx.r[8] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08aefe5c; } }
L_08aefe30:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08aefe40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = ctx.r[2] + 0u;
L_08aefe44:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08aefe5c:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[7] = 0u + uint32_t(56); if (_take) { goto L_08aefe30; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[7] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

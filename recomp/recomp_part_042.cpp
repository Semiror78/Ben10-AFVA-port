#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_08b68384(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_0896bd94(ctx); return; }
}

void sub_08b6838c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896bdd8(ctx); return; }
}

void sub_08b68394(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0896be44(ctx); return; }
}

void sub_08b6839c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896bfbc(ctx); return; }
}

void sub_08b683a4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_0896bfbc(ctx); return; }
}

void sub_08b683ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_0896bfbc(ctx); return; }
}

void sub_08b683b4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896bfbc(ctx); return; }
}

void sub_08b683bc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0896bfbc(ctx); return; }
}

void sub_08b683c4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896c288(ctx); return; }
}

void sub_08b683cc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_0896c288(ctx); return; }
}

void sub_08b683d4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_0896c288(ctx); return; }
}

void sub_08b683dc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896c288(ctx); return; }
}

void sub_08b683e4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0896c288(ctx); return; }
}

void sub_08b683ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08a68e18(ctx); return; }
}

void sub_08b683fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(1968);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6841cu; sub_08a68e18(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(27);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b68440(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896d47c(ctx); return; }
}

void sub_08b68448(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896d484(ctx); return; }
}

void sub_08b68450(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_0896d48c(ctx); return; }
}

void sub_08b68458(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896d494(ctx); return; }
}

void sub_08b68460(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_0896d49c(ctx); return; }
}

void sub_08b68468(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896d520(ctx); return; }
}

void sub_08b68470(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0896d574(ctx); return; }
}

void sub_08b68478(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896d764(ctx); return; }
}

void sub_08b68480(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_0896d764(ctx); return; }
}

void sub_08b68488(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_0896d764(ctx); return; }
}

void sub_08b68490(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896d764(ctx); return; }
}

void sub_08b68498(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0896d764(ctx); return; }
}

void sub_08b684a0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-48); sub_0896dc60(ctx); return; }
}

void sub_08b684a8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_0896dc60(ctx); return; }
}

void sub_08b684b0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_0896dc60(ctx); return; }
}

void sub_08b684b8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896dc60(ctx); return; }
}

void sub_08b684c0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0896dc60(ctx); return; }
}

void sub_08b684c8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896e16c(ctx); return; }
}

void sub_08b684d0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_0896e1e8(ctx); return; }
}

void sub_08b684d8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_0896e238(ctx); return; }
}

void sub_08b684e0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0896e324(ctx); return; }
}

void sub_08b684e8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_0896e344(ctx); return; }
}

void sub_08b684f0(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08b68510(ctx); return; }
}

void sub_08b684f8(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b68510(ctx); return; }
}

void sub_08b68500(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08b68510(ctx); return; }
}

void sub_08b68508(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b68510(ctx); return; }
}

void sub_08b68510(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17920);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17856);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17792);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17720);
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-3164));
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4))); sub_08a5d770(ctx); return; }
}

void sub_08b68564(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-20); sub_08b68584(ctx); return; }
}

void sub_08b6856c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-16); sub_08b68584(ctx); return; }
}

void sub_08b68574(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_08b68584(ctx); return; }
}

void sub_08b6857c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b68584(ctx); return; }
}

void sub_08b68584(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17920);
    ctx.r[2] = ctx.r[2] + uint32_t(-17856);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[3]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17792);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17720);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[3]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08b685c4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b685cc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b685d4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b685dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b685e4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b685ec(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(2912);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b6862c; } }
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(32));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); ctx.r[31] = 0x08b6862cu; sub_08a5d770(ctx); }
L_08b6862c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b68634u; sub_08971aa4(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(20);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b68658(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(2912);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b68694; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08b68694u; sub_08a5d770(ctx); }
L_08b68694:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08971aa4(ctx); return; }
L_08b686a8:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(2992);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b686c8u; sub_08970494(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(20);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_08b686ec:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(2992);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08970494(ctx); return; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(12)));
    ctx.r[2] = ctx.r[2] | 0x0002u;
    { g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[2])); return; }
    { /* nop */ return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b6871c; }
L_08b6871c:;
    { /* nop */ return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b6872c; }
L_08b6872c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ switch (_tgt) { case 0x08b686a8u: goto L_08b686a8; case 0x08b686ecu: goto L_08b686ec; default: g_hle->dispatchCall(ctx, _tgt); return; } }
}

void sub_08b6873c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b68744(ctx); return; }
}

void sub_08b68744(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6874c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b68754(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089743f0(ctx); return; }
}

void sub_08b6875c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_0897449c(ctx); return; }
}

void sub_08b68764(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b687d0; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(32); ctx.r[31] = 0x08b687d0u; sub_08a52414(ctx); }
L_08b687d0:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b6890c; } }
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b68868; } }
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[6] = ctx.r[2] + ctx.r[6];
    ctx.r[4] = ctx.r[7] + ctx.r[2];
    ctx.r[5] = 0u + 0u;
L_08b6880c:;
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[6] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    ctx.r[6] = ctx.r[6] + uint32_t(-32);
    ctx.r[4] = ctx.r[4] + uint32_t(-32);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { bool _take = (ctx.r[5] != ctx.r[17]); g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08b6880c; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b68868:;
    ctx.r[2] = ctx.r[20] << 5;
    ctx.r[4] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b688e0; } }
    ctx.r[2] = ctx.r[4] << 5;
    ctx.r[7] = ctx.r[22] + ctx.r[2];
    ctx.r[5] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b68888:;
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[7] + uint32_t(16);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[1]);
    ctx.r[7] = ctx.r[7] + uint32_t(-32);
    ctx.r[5] = ctx.r[5] + uint32_t(-32);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { bool _take = (ctx.r[18] != ctx.r[4]); g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08b68888; } }
L_08b688e0:;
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
L_08b6890c:;
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[2] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b68868; } }
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[5] = 0u + 0u;
L_08b68930:;
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[6] + uint32_t(16);
    ctx.r[3] = ctx.r[4] + uint32_t(16);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(16), ctx.f[1]);
    ctx.r[6] = ctx.r[6] + uint32_t(32);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { bool _take = (ctx.r[17] != ctx.r[5]); g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08b68930; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b68868; }
}

void sub_08b68990(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b689fc; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x08b689fcu; sub_08a52414(ctx); }
L_08b689fc:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b68ab8; } }
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b68a54; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b68a38:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] != ctx.r[17]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b68a38; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b68a54:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[4] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b68a8c; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b68a74:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[18] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b68a74; } }
L_08b68a8c:;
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
L_08b68ab8:;
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[2] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b68a54; } }
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b68ae0:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b68ae0; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b68a54; }
}

void sub_08b68b00(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3512);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b68b10(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3512);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b68b20(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b68b28(PspCpuContext& ctx) {
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    { ctx.r[6] = 0u + 0u; sub_08b7dedc(ctx); return; }
}

void sub_08b68b34(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b68ba0; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x08b68ba0u; sub_08a52414(ctx); }
L_08b68ba0:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b68c5c; } }
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b68bf8; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b68bdc:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] != ctx.r[17]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b68bdc; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b68bf8:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[4] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b68c30; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b68c18:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[18] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b68c18; } }
L_08b68c30:;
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
L_08b68c5c:;
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[2] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b68bf8; } }
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b68c84:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b68c84; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b68bf8; }
}

void sub_08b68ca4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3512);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b68cb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3512);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b68cc4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(3264);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x08b68ce8u; sub_08b7e910(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3512);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b68d04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(3264);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { ctx.r[4] = ctx.r[4] + uint32_t(4); ctx.r[31] = 0x08b68d28u; sub_08b7e910(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3512);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08921044(ctx); return; }
}

void sub_08b68d48(PspCpuContext& ctx) {
L_08b68d48:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b68d68:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[2] = ctx.r[16] << 2;
L_08b68d88:;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[6] << 2; if (_take) { goto L_08b68dbc; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b68da0:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = (ctx.r[8] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b68da0; }
    ctx.r[3] = ctx.r[6] << 2;
L_08b68dbc:;
    ctx.r[4] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_08b68de8; } }
L_08b68dd0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(-4));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b68dd0; } }
    ctx.r[4] = ctx.r[3] + 0u;
L_08b68de8:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b68e1c; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[6] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b68e08; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
L_08b68e08:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] << 2; if (_take) { goto L_08b68d88; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b68e1c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b68e48; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b68e28:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b68d68; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b68e50u: goto L_08b68e50; default: return; } }
L_08b68e48:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b68e50u; goto L_08b68d48; }
L_08b68e50:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b68e28; }
}

void sub_08b68e58(PspCpuContext& ctx) {
L_08b68e58:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b68e78:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
L_08b68e98:;
    ctx.r[2] = ctx.r[16] << 3;
L_08b68e9c:;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[8] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = (ctx.r[8] < ctx.r[10]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b68e98; }
    if (ctx.r[8] == ctx.r[10]) { ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4)); goto L_08b68f44; }
    ctx.r[2] = ctx.r[6] << 3;
L_08b68ebc:;
    ctx.r[4] = ctx.r[17] + ctx.r[2];
L_08b68ec0:;
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = (ctx.r[10] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[6] = ctx.r[6] + uint32_t(-1); goto L_08b68f68; }
    if (ctx.r[7] == ctx.r[10]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4)); goto L_08b68f58; }
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
L_08b68edc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b68f18; } }
    { bool _take = (ctx.r[6] == ctx.r[16]); ctx.r[6] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b68f04; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[7]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[3]);
L_08b68f04:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[16] << 3; if (_take) { goto L_08b68e9c; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b68f18:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b68f70; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b68f24:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b68e78; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b68f78u: goto L_08b68f78; default: return; } }
L_08b68f44:;
    ctx.r[2] = (ctx.r[2] < ctx.r[11]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 3; if (_take) { goto L_08b68ebc; } }
    { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b68e98; }
L_08b68f58:;
    ctx.r[2] = (ctx.r[11] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u; if (_take) { goto L_08b68edc; } }
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
L_08b68f68:;
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); goto L_08b68ec0; }
L_08b68f70:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b68f78u; goto L_08b68e58; }
L_08b68f78:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b68f24; }
}

void sub_08b68f80(PspCpuContext& ctx) {
L_08b68f80:;
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[12] = ctx.r[5] + 0u;
    ctx.r[20] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(64), uint8_t(ctx.r[7]));
L_08b68fb4:;
    ctx.r[2] = ctx.r[12] + ctx.r[19];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[7] = ctx.r[2] + ctx.r[17];
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[8] = 0u + uint32_t(2);
L_08b68fcc:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[8] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(16); if (_take) { goto L_08b68fcc; } }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[16] = ctx.r[12] + 0u;
L_08b69008:;
    ctx.r[3] = ctx.r[16] << 5;
    ctx.r[10] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 5; if (_take) { goto L_08b69040; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b69024:;
    ctx.r[3] = ctx.r[16] << 5;
    ctx.r[10] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b69024; }
    ctx.r[2] = ctx.r[6] << 5;
L_08b69040:;
    ctx.r[9] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[11] = ctx.r[6] + 0u;
    ctx.r[4] = ctx.r[9] + uint32_t(-32);
    ctx.r[3] = (ctx.r[7] < ctx.r[3]) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = 0u + 0u; if (_take) { goto L_08b69080; } }
L_08b6905c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(-32); if (_take) { goto L_08b6905c; } }
    ctx.r[2] = ctx.r[6] - ctx.r[5];
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[11] = ctx.r[6] - ctx.r[5];
L_08b69080:;
    ctx.r[2] = (int32_t(ctx.r[11]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[11] + 0u; if (_take) { goto L_08b69158; } }
    { bool _take = (ctx.r[16] == ctx.r[11]); ctx.r[6] = ctx.r[9] + 0u; if (_take) { goto L_08b69144; } }
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + uint32_t(2);
L_08b6909c:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(-1);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[8] != 0u); ctx.r[7] = ctx.r[7] + uint32_t(16); if (_take) { goto L_08b6909c; } }
    ctx.r[5] = ctx.r[9] + 0u;
    ctx.r[4] = ctx.r[10] + 0u;
    ctx.r[6] = 0u + uint32_t(2);
L_08b690d8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[2]);
    { bool _take = (ctx.r[6] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_08b690d8; } }
    ctx.r[6] = ctx.r[10] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[8] = 0u + uint32_t(2);
L_08b69114:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(-1);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[8] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(16); if (_take) { goto L_08b69114; } }
L_08b69144:;
    ctx.r[6] = ctx.r[11] + uint32_t(-1);
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b69008; } }
L_08b69158:;
    ctx.r[2] = (int32_t(ctx.r[12]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[12] + 0u; if (_take) { goto L_08b69190; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[19])) ? 1u : 0u;
L_08b69168:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[12] = ctx.r[16] + 0u; if (_take) { goto L_08b68fb4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); switch (ctx.r[31]) { case 0x08b6919cu: goto L_08b6919c; default: return; } }
L_08b69190:;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6919cu; goto L_08b68f80; }
L_08b6919c:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[19])) ? 1u : 0u; goto L_08b69168; }
}

void sub_08b691a4(PspCpuContext& ctx) {
    ctx.r[13] = ctx.r[5] + uint32_t(16);
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(13968));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[19] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[18] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[13] + uint32_t(4));
    ctx.f[10] = ctx.f[15] * ctx.f[5];
    ctx.f[1] = ctx.f[19] * ctx.f[5];
    ctx.f[12] = ctx.f[14] * ctx.f[5];
    ctx.f[0] = ctx.f[18] * ctx.f[5];
    ctx.f[17] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[13] + uint32_t(8));
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.r[2] = ctx.r[4] + uint32_t(352);
    ctx.r[3] = ctx.r[4] + uint32_t(368);
    ctx.f[11] = ctx.f[13] * ctx.f[5];
    ctx.f[0] = ctx.f[17] * ctx.f[5];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(352));
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(368));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[11] = ctx.f[11] + ctx.f[0];
    ctx.r[2] = ctx.r[4] + uint32_t(384);
    ctx.f[9] = ctx.f[12] * ctx.f[9];
    ctx.f[7] = ctx.f[12] * ctx.f[7];
    ctx.f[4] = ctx.f[12] * ctx.f[4];
    ctx.f[6] = ctx.f[10] * ctx.f[6];
    ctx.f[3] = ctx.f[10] * ctx.f[3];
    ctx.f[1] = ctx.f[10] * ctx.f[1];
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(384));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[9];
    ctx.f[8] = ctx.f[11] * ctx.f[8];
    ctx.f[0] = ctx.f[11] * ctx.f[0];
    ctx.f[2] = ctx.f[11] * ctx.f[2];
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[13] + uint32_t(12));
    ctx.r[2] = ctx.r[4] + uint32_t(400);
    ctx.f[16] = ctx.f[9] * ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[7] = ctx.f[4] * ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[8];
    ctx.f[4] = ctx.f[4] - ctx.f[9];
    ctx.f[15] = ctx.f[15] - ctx.f[19];
    ctx.f[14] = ctx.f[14] - ctx.f[18];
    ctx.f[13] = ctx.f[13] - ctx.f[17];
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(400));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.f[9] = ctx.f[6] + ctx.f[8];
    ctx.f[2] = ctx.f[1] + ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[10]);
    ctx.f[16] = ctx.f[3] + ctx.f[0];
    ctx.f[15] = ctx.f[15] * ctx.f[5];
    ctx.f[14] = ctx.f[14] * ctx.f[5];
    ctx.f[13] = ctx.f[13] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[10] = u32_to_f32(0u);
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[4] + uint32_t(288);
    ctx.r[3] = ctx.r[4] + uint32_t(304);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[7]);
    ctx.r[4] = ctx.r[4] + uint32_t(320);
    ctx.r[12] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[12]);
    ctx.r[5] = ctx.r[10] + uint32_t(336);
    ctx.r[11] = ctx.r[6] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[10]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[9]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[10] + uint32_t(288));
    ctx.f[7] = g_mem->readf32(ctx.r[10] + uint32_t(304));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = ctx.f[2] * ctx.f[8];
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[6] = ctx.f[2] * ctx.f[6];
    ctx.f[5] = ctx.f[16] * ctx.f[5];
    ctx.f[0] = ctx.f[16] * ctx.f[0];
    ctx.f[1] = ctx.f[16] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(320));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[2] = ctx.f[9] * ctx.f[2];
    ctx.f[3] = ctx.f[9] * ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[8];
    ctx.f[4] = ctx.f[9] * ctx.f[4];
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(336));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.r[14] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(272));
    ctx.r[2] = ctx.r[14] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[10]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[5]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20070u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20070u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(64));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(76));
    ctx.f[13] = g_mem->readf32(ctx.r[2] + uint32_t(72));
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(68)); if (_take) { goto L_08b69520; } }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[19] = ctx.f[16] - ctx.f[15];
    ctx.f[18] = ctx.f[2] - ctx.f[12];
    ctx.f[17] = ctx.f[9] - ctx.f[13];
    ctx.f[16] = ctx.f[10] - ctx.f[14];
    ctx.r[3] = ctx.r[10] + uint32_t(16);
    ctx.r[9] = ctx.r[29] + uint32_t(104);
    ctx.r[10] = ctx.r[29] + uint32_t(100);
    ctx.r[8] = ctx.r[29] + uint32_t(116);
    ctx.r[7] = ctx.r[29] + uint32_t(120);
    ctx.r[6] = ctx.r[29] + uint32_t(124);
    ctx.r[4] = 0u + 0u;
L_08b6942c:;
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(60));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = ctx.f[8] * ctx.f[18];
    ctx.f[10] = ctx.f[8] * ctx.f[19];
    ctx.f[2] = ctx.f[8] * ctx.f[17];
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[0] = ctx.f[12] + ctx.f[0];
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[10] = ctx.f[15] + ctx.f[10];
    ctx.f[2] = ctx.f[13] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    ctx.f[8] = ctx.f[8] * ctx.f[16];
    ctx.f[6] = ctx.f[10] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(24));
    ctx.f[9] = ctx.f[1] * ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[2]);
    ctx.f[7] = ctx.f[1] * ctx.f[7];
    ctx.f[4] = ctx.f[10] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = ctx.f[10] * ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(40));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[9];
    ctx.f[2] = ctx.f[2] * ctx.f[11];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(52));
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(56));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[3] = ctx.f[3] + ctx.f[2];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[8] = ctx.f[14] + ctx.f[8];
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[5])) ? 1u : 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[6]);
    ctx.r[3] = ctx.r[3] + uint32_t(64);
    g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[8]);
    g_mem->write32(ctx.r[6] + uint32_t(0), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20070u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20070u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    { bool _take = (ctx.r[2] != 0u); g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[10]); if (_take) { goto L_08b6942c; } }
L_08b69520:;
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[0] = ctx.f[3] * ctx.f[3];
    ctx.f[1] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = ctx.f[5] * ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[11] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[14] + uint32_t(156));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[5]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10070u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00050u);
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = ctx.f[1] - ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    g_mem->writef32(ctx.r[11] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[11] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[11] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[11] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[11] + uint32_t(16), ctx.f[5]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[4]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.r[29] = ctx.r[29] + uint32_t(128);
    ctx.f[1] = ctx.f[1] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[8];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xd9810000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9620000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9600000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9a10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9620010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9600010u);
    { /* nop */ return; }
}

void sub_08b69640(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b69648(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[25] = ctx.r[2] + 0u;
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b69660(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[25]; ctx.r[5] = ctx.r[5] & 0xffffu; g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b69674(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(28));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b69688(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(40));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b6969c(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b696b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-592);
    g_mem->write32(ctx.r[29] + uint32_t(576), ctx.r[30]);
    ctx.r[2] = 0u + uint32_t(22);
    ctx.r[30] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(572), ctx.r[23]);
    ctx.r[23] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(568), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(564), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(560), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(552), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(548), ctx.r[17]);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(544), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(580), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(556), ctx.r[19]);
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[21] = ctx.r[16] + 0u; if (_take) { goto L_08b697fc; } }
L_08b6970c:;
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(22);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08b6977c; } }
L_08b69720:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[8] = ctx.r[23] + 0u;
    ctx.r[9] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[10] = ctx.r[30] + 0u; ctx.r[31] = 0x08b69744u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(576));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(572));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(568));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(564));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(560));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(556));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(552));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[3] = ctx.r[2] & 0xffffu;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(592); return; }
L_08b6977c:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(8)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(9)));
    ctx.r[8] = ctx.r[3] << 1;
    ctx.r[2] = ctx.r[8] + ctx.r[17];
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[6] = ctx.r[3] + ctx.r[4];
    ctx.r[4] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[4]) < int32_t(ctx.r[6])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] >> 8; if (_take) { goto L_08b69850; } }
    ctx.r[2] = ctx.r[4] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[3] >> 8;
    { bool _take = (ctx.r[3] == ctx.r[16]); ctx.r[2] = ctx.r[8] + uint32_t(4); if (_take) { goto L_08b698b8; } }
L_08b697bc:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u | 0xffffu;
    g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[2]));
L_08b697c8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(576));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(572));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(568));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(564));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(560));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(556));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(552));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(548));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(544));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(592); return; }
L_08b697fc:;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(0)));
    ctx.r[3] = (int32_t(ctx.r[7]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[19] = ctx.r[2] >> 8; if (_take) { goto L_08b69884; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[6] = ctx.r[9] + 0u;
    ctx.r[3] = ctx.r[2] >> 8;
    { bool _take = (ctx.r[3] != ctx.r[19]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b697bc; } }
L_08b69824:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    if (ctx.r[7] == ctx.r[4]) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08b69888; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] >> 8;
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[6] = ctx.r[6] + uint32_t(2); if (_take) { goto L_08b69824; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u | 0xffffu;
    { g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[2])); goto L_08b697c8; }
L_08b69850:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08b69854:;
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b69868u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[18]); goto L_08b69720; }
L_08b69884:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08b69888:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    ctx.r[5] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[21] = ctx.r[29] + 0u; ctx.r[31] = 0x08b698a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[16]); goto L_08b6970c; }
L_08b698b8:;
    ctx.r[8] = ctx.r[17] + ctx.r[2];
    ctx.r[6] = ctx.r[6] - ctx.r[4];
    ctx.r[5] = ctx.r[4] + 0u;
L_08b698c4:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = ctx.r[4] + ctx.r[6];
    if (ctx.r[2] == ctx.r[5]) { ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_08b69854; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] >> 8;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[8] = ctx.r[8] + uint32_t(2); if (_take) { goto L_08b698c4; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u | 0xffffu;
    { g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[2])); goto L_08b697c8; }
}

void sub_08b698f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-640);
    g_mem->write32(ctx.r[29] + uint32_t(608), ctx.r[30]);
    ctx.r[2] = 0u + uint32_t(22);
    ctx.r[30] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(604), ctx.r[23]);
    ctx.r[23] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(600), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(596), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(592), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(584), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(580), ctx.r[17]);
    ctx.r[17] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(576), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[21] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(624), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(612), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(588), ctx.r[19]);
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(560), ctx.r[8]); if (_take) { goto L_08b69a64; } }
L_08b6995c:;
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = 0u + uint32_t(22);
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(12));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[6] = ctx.r[18] + 0u; if (_take) { goto L_08b699e0; } }
L_08b69970:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(640));
    ctx.f[12] = ctx.f[20];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[30] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(560));
    ctx.r[9] = ctx.r[22] + 0u;
    ctx.r[10] = ctx.r[17] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[11] = ctx.r[23] + 0u; ctx.r[31] = 0x08b699a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(612));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(608));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(604));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(600));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(596));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(592));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(588));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(584));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(576));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(624));
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(640); return; }
L_08b699e0:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(8)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(9)));
    ctx.r[8] = ctx.r[3] << 1;
    ctx.r[2] = ctx.r[8] + ctx.r[17];
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[4] = ctx.r[3] + ctx.r[4];
    ctx.r[6] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[4])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] >> 8; if (_take) { goto L_08b69af4; } }
    ctx.r[2] = ctx.r[6] << 1;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(0)));
    ctx.r[3] = ctx.r[3] >> 8;
    { bool _take = (ctx.r[16] == ctx.r[3]); ctx.r[2] = ctx.r[8] + uint32_t(4); if (_take) { goto L_08b69ab8; } }
L_08b69a20:;
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[2]));
L_08b69a2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(612));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(608));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(604));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(600));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(596));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(592));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(588));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(584));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(576));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(624));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(640); return; }
L_08b69a64:;
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[10] + uint32_t(8)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(0)));
    ctx.r[3] = (int32_t(ctx.r[7]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[19] = ctx.r[2] >> 8; if (_take) { goto L_08b69b28; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[10] + uint32_t(2)));
    ctx.r[4] = ctx.r[10] + 0u;
    ctx.r[6] = ctx.r[2] >> 8;
    { bool _take = (ctx.r[6] != ctx.r[19]); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b69a20; } }
L_08b69a8c:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    if (ctx.r[7] == ctx.r[3]) { ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08b69b2c; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] >> 8;
    { bool _take = (ctx.r[2] == ctx.r[6]); ctx.r[4] = ctx.r[4] + uint32_t(2); if (_take) { goto L_08b69a8c; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[2])); goto L_08b69a2c; }
L_08b69ab8:;
    ctx.r[5] = ctx.r[4] - ctx.r[6];
    ctx.r[3] = ctx.r[17] + ctx.r[2];
    ctx.r[4] = ctx.r[6] + 0u;
L_08b69ac4:;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[6] + ctx.r[5];
    if (ctx.r[2] == ctx.r[4]) { ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0)); goto L_08b69af8; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[2] = ctx.r[2] >> 8;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(2); if (_take) { goto L_08b69ac4; } }
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[3] = 0u + uint32_t(1);
    { g_mem->write8(ctx.r[20] + uint32_t(16), uint8_t(ctx.r[2])); goto L_08b69a2c; }
L_08b69af4:;
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
L_08b69af8:;
    ctx.r[6] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[7] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b69b0cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[6] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[18]); goto L_08b69970; }
L_08b69b28:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08b69b2c:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(92));
    ctx.r[5] = ctx.r[19] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[21] = ctx.r[29] + uint32_t(16); ctx.r[31] = 0x08b69b44u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[19]);
    { g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[16]); goto L_08b6995c; }
}

void sub_08b69b5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(35); sub_08a5d770(ctx); return; }
}

void sub_08b69b80(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b69b90(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b69ba0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(35); sub_08a5d770(ctx); return; }
}

void sub_08b69bc4(PspCpuContext& ctx) {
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
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[2] - ctx.r[6]; if (_take) { goto L_08b69c30; } }
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[21])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[21]));
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x08b69c30u; sub_08a52414(ctx); }
L_08b69c30:;
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); if (_take) { goto L_08b69cec; } }
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[7] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[6] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b69c88; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b69c6c:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[4] != ctx.r[17]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b69c6c; } }
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b69c88:;
    ctx.r[2] = ctx.r[20] << 2;
    ctx.r[4] = ctx.r[18] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[3] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_08b69cc0; } }
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = 0u + 0u;
L_08b69ca8:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(-4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[18] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b69ca8; } }
L_08b69cc0:;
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
L_08b69cec:;
    ctx.r[3] = ctx.r[20] + ctx.r[16];
    ctx.r[2] = ctx.r[18] + ctx.r[20];
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    { bool _take = (int32_t(ctx.r[17]) <= 0); ctx.r[2] = ctx.r[5] + ctx.r[3]; if (_take) { goto L_08b69c88; } }
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_08b69d14:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[17] != ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b69d14; } }
    { ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b69c88; }
}

void sub_08b69d34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(0)));
    ctx.r[2] = (ctx.r[3] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_08b69ef0; } }
    ctx.r[2] = (ctx.r[3] < uint32_t(3)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(20)); goto L_08b6a130; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = ctx.r[6] + uint32_t(16);
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
L_08b69dc0:;
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(33)));
    ctx.r[7] = ctx.r[6] & 0x00ffu;
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[2] = ctx.r[6] & 0x00ffu; if (_take) { goto L_08b69ef8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(14132));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.r[4] = 0u + 0u;
    ctx.r[5] = 0u + uint32_t(16);
    { ctx.r[3] = ctx.r[19] + 0u; goto L_08b69e60; }
L_08b69e58:;
    { bool _take = (ctx.r[7] == ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(48); if (_take) { goto L_08b69ef4; } }
L_08b69e60:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = (ctx.r[2] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_08b69e58; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(176));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[6] - ctx.f[0];
    ctx.f[1] = ctx.f[5] - ctx.f[1];
    ctx.f[2] = ctx.f[4] - ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08b69e58; } }
    ctx.r[3] = 0u + uint32_t(1);
L_08b69ec8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b69ef0:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(33)));
L_08b69ef4:;
    ctx.r[2] = ctx.r[6] & 0x00ffu;
L_08b69ef8:;
    ctx.r[2] = (ctx.r[2] < uint32_t(8)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b69ec8; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08b69f18u; sub_0898a408(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[21] = ctx.r[2] + 0u; if (_take) { goto L_08b6a24c; } }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(56));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[3] = (int32_t(ctx.r[4]) < 3) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0)); if (_take) { goto L_08b6a170; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[20] + uint32_t(0)));
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]);
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[7] = ctx.r[18] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.r[6] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->write32(ctx.r[18] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.f[1] = -ctx.f[1];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
L_08b6a000:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[0]);
L_08b6a038:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(33)));
    ctx.r[2] = (int32_t(ctx.r[2]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = g_mem->read32(ctx.r[17] + uint32_t(16)); if (_take) { goto L_08b6a090; } }
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(-32);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(-32));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[19] + 0u; if (_take) { goto L_08b6a3d0; } }
L_08b6a090:;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[3] = ctx.r[21] << 2;
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[19] + ctx.r[3]; ctx.r[31] = 0x08b6a0bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = 0u | 0xffffu;
    { bool _take = (ctx.r[2] == ctx.r[3]); g_mem->write16(ctx.r[16] + uint32_t(2), uint16_t(ctx.r[2])); if (_take) { goto L_08b6a3bc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    g_mem->write16(ctx.r[20] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[4]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[20] + uint32_t(0)));
    ctx.r[2] = (ctx.r[2] < uint32_t(7)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b6a24c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(32)));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write8(ctx.r[19] + uint32_t(32), uint8_t(ctx.r[2]));
    ctx.r[2] = ctx.r[3] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b6a130:;
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    { ctx.f[1] = ctx.f[1] + ctx.f[2]; goto L_08b69dc0; }
L_08b6a170:;
    ctx.r[2] = (int32_t(ctx.r[4]) < 7) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2))); goto L_08b6a278; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[20] + uint32_t(0)));
    ctx.r[7] = ctx.r[18] + uint32_t(16);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-4);
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[6] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->write32(ctx.r[18] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(24));
    ctx.f[1] = -ctx.f[1];
    { ctx.r[2] = ctx.r[2] + ctx.r[3]; goto L_08b6a000; }
L_08b6a24c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b6a278:;
    ctx.r[6] = ctx.r[16] + uint32_t(32);
    ctx.r[7] = ctx.r[18] + uint32_t(16);
    g_mem->write32(ctx.r[18] + uint32_t(32), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[18] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(20));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[5] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]);
    g_mem->write32(ctx.r[18] + uint32_t(28), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(52));
    { g_mem->writef32(ctx.r[18] + uint32_t(28), ctx.f[0]); goto L_08b6a038; }
L_08b6a3bc:;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b6a3c8u; sub_0898a3ac(ctx); }
    { ctx.r[3] = 0u + 0u; goto L_08b69ec8; }
L_08b6a3d0:;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b6a3d8u; sub_0898a3ac(ctx); }
    { ctx.r[3] = 0u + uint32_t(1); goto L_08b69ec8; }
}

void sub_08b6a3e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(240), ctx.f[20]);
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(33)));
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[6]);
    ctx.r[4] = ctx.r[9] & 0x00ffu;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[29] + uint32_t(130)));
    { bool _take = (int32_t(ctx.r[4]) <= 0); g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[2]); if (_take) { goto L_08b6a890; } }
    ctx.r[7] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = ctx.r[7] + uint32_t(16);
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = 0xaaaa0000u;
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 4);
    ctx.r[2] = ctx.r[2] | 0xaaabu;
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[3] = ctx.lo;
    ctx.r[8] = ctx.r[3] - ctx.r[4];
    ctx.r[4] = ctx.r[8] << 4;
    ctx.r[2] = ctx.r[8] << 6;
    ctx.r[2] = ctx.r[2] - ctx.r[4];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = ctx.r[7] + ctx.r[2];
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8430010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba70010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[9] = -ctx.f[0];
    ctx.f[10] = -ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = -ctx.f[2];
    ctx.f[8] = std::fabs(ctx.f[9]);
    ctx.f[11] = -ctx.f[0];
    ctx.f[7] = std::fabs(ctx.f[10]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8430010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba70020u);
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[6] = std::fabs(ctx.f[2]);
    ctx.f[1] = std::fabs(ctx.f[11]);
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[3] = std::fabs(ctx.f[12]);
    ctx.f[4] = std::fabs(ctx.f[13]);
    ctx.f[5] = std::fabs(ctx.f[14]);
    ctx.fcr31 = (ctx.f[7] < ctx.f[8]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[8]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[7]); if (_take) { goto L_08b6a8c8; } }
    ctx.r[2] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[2]);
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = 0u + 0u;
L_08b6a548:;
    ctx.r[4] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(64)); if (_take) { goto L_08b6a580; } }
    ctx.r[10] = 0u + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[10]);
    ctx.r[4] = 0u + uint32_t(8);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(64));
L_08b6a580:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(64); if (_take) { goto L_08b6a8dc; } }
    ctx.r[2] = 0u + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[2]);
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = 0u + 0u;
L_08b6a5a4:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[10] = ctx.r[29] + uint32_t(64);
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = ctx.r[29] + uint32_t(48); if (_take) { goto L_08b6a5d4; } }
    ctx.r[2] = 0u + uint32_t(32);
    ctx.r[5] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[2]);
L_08b6a5d4:;
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(14136));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[10] = ctx.r[29] + uint32_t(64); if (_take) { goto L_08b6a890; } }
    ctx.r[3] = ctx.r[5] << 2;
    ctx.r[2] = ctx.r[10] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = u32_to_f32(0u); if (_take) { goto L_08b6a890; } }
    ctx.r[2] = ctx.r[16] + ctx.r[4];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(192));
    ctx.fcr31 = (ctx.f[12] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[16] + ctx.r[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.r[3] = 0u + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(208)); if (_take) { goto L_08b6ad00; } }
L_08b6a630:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[13] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b6a64c; } }
    ctx.r[2] = 0u + 0u;
    ctx.f[0] = u32_to_f32(0u);
L_08b6a64c:;
    ctx.fcr31 = (ctx.f[14] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6acf8; } }
    ctx.r[4] = 0u + 0u;
L_08b6a660:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[4] | ctx.r[3];
    ctx.fcr31 = (ctx.f[9] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = (ctx.r[2] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] >> 28;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[3]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]); if (_take) { goto L_08b6acf0; } }
    ctx.r[3] = 0u + 0u;
L_08b6a690:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[10] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b6a6ac; } }
    ctx.r[2] = 0u + 0u;
    ctx.f[0] = u32_to_f32(0u);
L_08b6a6ac:;
    ctx.fcr31 = (ctx.f[11] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6ace8; } }
    ctx.r[4] = 0u + 0u;
L_08b6a6c0:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = ctx.r[4] | ctx.r[3];
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = (ctx.r[2] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    ctx.r[2] = ctx.r[2] >> 28;
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    ctx.r[6] = ctx.r[6] & 0x00ffu;
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    ctx.r[4] = ctx.r[9] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[6]);
    { bool _take = (int32_t(ctx.r[4]) > 0); g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[5]); if (_take) { goto L_08b6a8ec; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14140));
    ctx.r[2] = 0x08c00000u;
L_08b6a700:;
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(14144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[4] = 0x08be0000u;
    ctx.r[5] = ctx.r[16] + uint32_t(32);
    ctx.r[10] = ctx.r[16] + uint32_t(144);
    ctx.r[20] = ctx.r[4] + uint32_t(-26944);
    ctx.r[18] = ctx.r[16] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[5]);
    ctx.r[30] = ctx.r[16] + uint32_t(48);
    ctx.r[23] = ctx.r[16] + uint32_t(64);
    ctx.r[22] = ctx.r[16] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[10]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(0)));
L_08b6a738:;
    ctx.r[2] = ctx.r[19] & ctx.r[3];
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = 0x08be0000u; if (_take) { goto L_08b6a7b0; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[21] + uint32_t(33)));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[2] = ctx.r[3] ^ ctx.r[5];
    ctx.r[3] = ctx.r[5] & 0x000fu;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[6] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    g_mem->write16(ctx.r[29] + uint32_t(50), uint16_t(ctx.r[10]));
    g_mem->write8(ctx.r[29] + uint32_t(48), uint8_t(ctx.r[3]));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write8(ctx.r[29] + uint32_t(49), uint8_t(ctx.r[6])); if (_take) { goto L_08b6aaf0; } }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[21] + ctx.r[2];
    { ctx.r[4] = 0u + 0u; goto L_08b6a794; }
L_08b6a78c:;
    { bool _take = (ctx.r[4] == ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b6aaf0; } }
L_08b6a794:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    { bool _take = (ctx.r[2] != ctx.r[17]); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b6a78c; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    { bool _take = (ctx.r[2] != ctx.r[6]); /* nop */ if (_take) { goto L_08b6a78c; } }
L_08b6a7ac:;
    ctx.r[5] = 0x08be0000u;
L_08b6a7b0:;
    ctx.r[20] = ctx.r[20] + uint32_t(2);
L_08b6a7b4:;
    ctx.r[2] = ctx.r[5] + uint32_t(-26930);
    if (ctx.r[20] != ctx.r[2]) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(0))); goto L_08b6a738; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(14144));
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.r[4] = ctx.r[16] + uint32_t(160);
    ctx.r[17] = ctx.r[10] + uint32_t(-26944);
    ctx.r[19] = ctx.r[16] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[2]);
    ctx.r[30] = ctx.r[16] + uint32_t(48);
    ctx.r[23] = ctx.r[16] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[4]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0)));
L_08b6a800:;
    ctx.r[2] = ctx.r[3] & ctx.r[22];
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(2); goto L_08b6a874; }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[21] + uint32_t(33)));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[2] = ctx.r[3] ^ ctx.r[5];
    ctx.r[3] = ctx.r[5] & 0x000fu;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[6] = ctx.r[2] & 0x00ffu;
    ctx.r[2] = ctx.r[4] + uint32_t(-1);
    g_mem->write16(ctx.r[29] + uint32_t(50), uint16_t(0u));
    g_mem->write8(ctx.r[29] + uint32_t(48), uint8_t(ctx.r[10]));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write8(ctx.r[29] + uint32_t(49), uint8_t(ctx.r[6])); if (_take) { goto L_08b6a938; } }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[21] + ctx.r[2];
    { ctx.r[4] = 0u + 0u; goto L_08b6a858; }
L_08b6a850:;
    { bool _take = (ctx.r[5] == ctx.r[4]); ctx.r[3] = ctx.r[3] + uint32_t(-4); if (_take) { goto L_08b6a938; } }
L_08b6a858:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(0)));
    { bool _take = (ctx.r[2] != ctx.r[18]); ctx.r[4] = ctx.r[4] + uint32_t(1); if (_take) { goto L_08b6a850; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[3] + uint32_t(1)));
    { bool _take = (ctx.r[2] != ctx.r[6]); /* nop */ if (_take) { goto L_08b6a850; } }
L_08b6a870:;
    ctx.r[17] = ctx.r[17] + uint32_t(2);
L_08b6a874:;
    if (ctx.r[17] != ctx.r[20]) { ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(0))); goto L_08b6a800; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[21] + uint32_t(32)));
    ctx.r[2] = (ctx.r[2] < uint32_t(4)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_08b6ac9c; } }
    g_mem->write8(ctx.r[21] + uint32_t(34), uint8_t(ctx.r[2]));
L_08b6a890:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
L_08b6a8c8:;
    ctx.r[3] = 0u + uint32_t(64);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[3]); goto L_08b6a548; }
L_08b6a8dc:;
    ctx.r[5] = 0u + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[3]); goto L_08b6a5a4; }
L_08b6a8ec:;
    ctx.r[3] = ctx.r[8] << 4;
    ctx.r[2] = ctx.r[8] << 6;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[3] = 0x08c00000u;
    ctx.f[20] = g_mem->readf32(ctx.r[3] + uint32_t(14140));
    ctx.r[2] = ctx.r[2] + uint32_t(44);
    ctx.r[3] = 0u + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
L_08b6a910:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.fcr31 = (ctx.f[0] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[2] + uint32_t(48); if (_take) { goto L_08b6a928; } }
    ctx.f[20] = ctx.f[0];
L_08b6a928:;
    if (ctx.r[4] != ctx.r[3]) { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0)); goto L_08b6a910; }
    { ctx.r[2] = 0x08c00000u; goto L_08b6a700; }
L_08b6a938:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(49)));
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27072);
    ctx.r[2] = ctx.r[3] & 0x00e0u;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[13] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.f[12] = ctx.f[12] * ctx.f[0];
    ctx.f[13] = ctx.f[13] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[29] + uint32_t(156));
    ctx.f[1] = ctx.f[12] - ctx.f[1];
    ctx.f[11] = ctx.f[11] * ctx.f[2];
    ctx.f[0] = ctx.f[13] - ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[9] = g_mem->readf32(ctx.r[30] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[8] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[6] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.r[4] = 0x08c00000u;
    ctx.f[2] = ctx.f[11] - ctx.f[2];
    ctx.f[6] = ctx.f[0] * ctx.f[6];
    ctx.f[7] = g_mem->readf32(ctx.r[4] + uint32_t(14140));
    ctx.f[4] = ctx.f[1] * ctx.f[4];
    ctx.f[8] = ctx.f[0] * ctx.f[8];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[9];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[10] = g_mem->readf32(ctx.r[30] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[7]);
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[9] = ctx.f[2] * ctx.f[9];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = ctx.f[4] + ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.r[3] = ctx.r[3] & 0x0008u;
    ctx.r[3] = ctx.r[3] << 28;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[9];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(48)));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    ctx.f[2] = std::fabs(ctx.f[4]);
    ctx.f[5] = std::fabs(ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[2]);
    ctx.f[7] = std::fabs(ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[11]);
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(92), 0u); if (_take) { goto L_08b6a870; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[5] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = ctx.r[17] + uint32_t(2); goto L_08b6a874; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[7] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[17] = ctx.r[17] + uint32_t(2); goto L_08b6a874; }
    ctx.r[2] = ctx.r[2] + uint32_t(-4);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[10] = ctx.r[29] + uint32_t(64);
    ctx.r[3] = ctx.r[10] + ctx.r[2];
    ctx.f[0] = -ctx.f[6];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(112));
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = ctx.f[20] - ctx.f[21];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[0]); if (_take) { goto L_08b6a870; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[10] + 0u;
    { ctx.r[7] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x08b6aae8u; sub_08b69d34(ctx); }
    { ctx.r[17] = ctx.r[17] + uint32_t(2); goto L_08b6a874; }
L_08b6aaf0:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(49)));
    ctx.r[4] = 0x08be0000u;
    ctx.r[4] = ctx.r[4] + uint32_t(-27072);
    ctx.r[2] = ctx.r[3] & 0x00e0u;
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(112));
    ctx.f[11] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.f[10] = ctx.f[10] * ctx.f[0];
    ctx.f[11] = ctx.f[11] * ctx.f[1];
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[30] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[7] = ctx.f[11] * ctx.f[7];
    ctx.f[3] = ctx.f[11] * ctx.f[3];
    ctx.f[9] = ctx.f[9] * ctx.f[0];
    ctx.f[6] = ctx.f[10] * ctx.f[6];
    ctx.f[4] = ctx.f[10] * ctx.f[4];
    ctx.f[5] = ctx.f[10] * ctx.f[5];
    ctx.f[8] = ctx.f[11] * ctx.f[8];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.r[10] = 0x08c00000u;
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.f[1] = ctx.f[9] * ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(14140));
    ctx.f[2] = ctx.f[9] * ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[8];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.r[3] = ctx.r[3] & 0x0008u;
    ctx.r[3] = ctx.r[3] << 28;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(48)));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[0]);
    ctx.f[1] = std::fabs(ctx.f[6]);
    ctx.f[2] = std::fabs(ctx.f[5]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[2]);
    ctx.f[7] = std::fabs(ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(144));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->write32(ctx.r[29] + uint32_t(76), 0u); if (_take) { goto L_08b6a7ac; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = 0x08be0000u; if (_take) { goto L_08b6a7b0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.fcr31 = (ctx.f[7] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[20] = ctx.r[20] + uint32_t(2); goto L_08b6a7b4; }
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = ctx.r[29] + uint32_t(64);
    ctx.r[3] = ctx.r[4] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(96));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[20] - ctx.f[21];
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[0]); if (_take) { goto L_08b6a7b0; } }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(64);
    { ctx.r[7] = ctx.r[29] + uint32_t(48); ctx.r[31] = 0x08b6ac94u; sub_08b69d34(ctx); }
    { ctx.r[5] = 0x08be0000u; goto L_08b6a7b0; }
L_08b6ac9c:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b6acb0u; sub_08986cd8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(228));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(244));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
L_08b6ace8:;
    { ctx.r[4] = 0u + uint32_t(2); goto L_08b6a6c0; }
L_08b6acf0:;
    { ctx.r[3] = 0u + uint32_t(8); goto L_08b6a690; }
L_08b6acf8:;
    { ctx.r[4] = 0u + uint32_t(2); goto L_08b6a660; }
L_08b6ad00:;
    { ctx.r[3] = 0u + uint32_t(8); goto L_08b6a630; }
}

void sub_08b6ad08(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3920);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b6ad44; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08b6ad44u; sub_08a5d770(ctx); }
L_08b6ad44:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b6ad64; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08b6ad64u; sub_08a5d770(ctx); }
L_08b6ad64:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b6ad84; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08b6ad84u; sub_08a5d770(ctx); }
L_08b6ad84:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6ada0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3920);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b6ade0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08b6ade0u; sub_08a5d770(ctx); }
L_08b6ade0:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b6adfc; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20)); ctx.r[31] = 0x08b6adfcu; sub_08a5d770(ctx); }
L_08b6adfc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_08b6ae18; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x08b6ae18u; sub_08a5d770(ctx); }
L_08b6ae18:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6ae48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(372), 0u);
L_08b6ae74:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08b6ae78:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(-9);
    ctx.r[3] = (ctx.r[2] < uint32_t(25)) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104)); if (_take) { goto L_08b6aef4; } }
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(3976);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x08b6aeb0u: goto L_08b6aeb0; case 0x08b6aef0u: goto L_08b6aef0; case 0x08b6af1cu: goto L_08b6af1c; case 0x08b6af9cu: goto L_08b6af9c; case 0x08b6b108u: goto L_08b6b108; case 0x08b6b15cu: goto L_08b6b15c; case 0x08b6b168u: goto L_08b6b168; case 0x08b6b2acu: goto L_08b6b2ac; case 0x08b6b428u: goto L_08b6b428; case 0x08b6b5f0u: goto L_08b6b5f0; case 0x08b6b5fcu: goto L_08b6b5fc; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_08b6aeb0:;
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(368));
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    ctx.r[19] = ctx.r[16] + uint32_t(160);
    ctx.r[9] = ctx.r[9] ^ 0x0002u;
    ctx.r[9] = (ctx.r[9] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[8] = ctx.r[21] + 0u;
    { ctx.r[10] = 0u + uint32_t(8); ctx.r[31] = 0x08b6aee0u; sub_0898bd48(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08b6b148; } }
L_08b6aef0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
L_08b6aef4:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08b6af1c:;
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.r[3] = ctx.r[16] + uint32_t(160);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.r[2] = ctx.r[16] + uint32_t(288);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
L_08b6af68:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
L_08b6af6c:;
    ctx.r[3] = 0u + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]);
L_08b6af74:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08b6af9c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(14208));
    ctx.r[19] = ctx.r[16] + uint32_t(160);
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b6afb8u; sub_0898a6c8(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = ctx.r[16] + uint32_t(80); if (_take) { goto L_08b6aef0; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
L_08b6aff8:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    { ctx.r[7] = 0u + uint32_t(-8); ctx.r[31] = 0x08b6b00cu; sub_0898ac08(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(14);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08be0000u; if (_take) { goto L_08b6af68; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-26544);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = 0x08be0000u; if (_take) { goto L_08b6ba28; } }
    ctx.r[5] = ctx.r[5] + uint32_t(-26552);
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[6] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[6] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[9] = ctx.f[1] - ctx.f[5];
    ctx.f[8] = ctx.f[3] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[8] * ctx.f[2];
    ctx.f[7] = ctx.f[3] - ctx.f[4];
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.r[8] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(2)))));
    ctx.f[10] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.r[7] = ctx.r[8] << 4;
    ctx.r[2] = ctx.r[7] + uint32_t(32);
    ctx.r[4] = ctx.r[16] + ctx.r[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[2] - ctx.f[5];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[3] = ctx.f[3] - ctx.f[4]; if (_take) { goto L_08b6b8a4; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(64);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); goto L_08b6ae74; }
L_08b6b108:;
    ctx.r[9] = g_mem->read32(ctx.r[16] + uint32_t(368));
    ctx.r[19] = ctx.r[16] + uint32_t(160);
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    ctx.r[9] = ctx.r[9] ^ 0x0002u;
    ctx.r[9] = (ctx.r[9] < uint32_t(1)) ? 1u : 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[19] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[21] + 0u;
    ctx.r[8] = ctx.r[16] + 0u;
    { ctx.r[10] = 0u + uint32_t(-8); ctx.r[31] = 0x08b6b138u; sub_0898bd48(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_08b6aef0; } }
L_08b6b148:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b6b170; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]); goto L_08b6af74; }
L_08b6b15c:;
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    { ctx.r[19] = ctx.r[16] + uint32_t(160); goto L_08b6aff8; }
L_08b6b168:;
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    ctx.r[19] = ctx.r[16] + uint32_t(160);
L_08b6b170:;
    ctx.r[20] = ctx.r[16] + uint32_t(48);
    ctx.r[17] = ctx.r[16] + uint32_t(176);
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[15] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[6] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(176));
    ctx.f[11] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[7] = ctx.f[7] - ctx.f[15];
    ctx.f[6] = ctx.f[6] - ctx.f[14];
    ctx.f[5] = ctx.f[5] - ctx.f[13];
    ctx.f[4] = ctx.f[4] - ctx.f[12];
    ctx.f[3] = ctx.f[3] - ctx.f[11];
    ctx.f[2] = ctx.f[2] - ctx.f[10];
    ctx.f[1] = ctx.f[1] - ctx.f[9];
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(48);
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(64);
    ctx.r[8] = ctx.r[16] + uint32_t(304);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]); ctx.r[31] = 0x08b6b210u; sub_08a8773c(ctx); }
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b6baf4; } }
    ctx.r[2] = ctx.r[2] & 0x0001u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0002u; if (_take) { goto L_08b6b778; } }
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
L_08b6b24c:;
    ctx.r[2] = ctx.r[3] & 0x0004u;
L_08b6b250:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0008u; if (_take) { goto L_08b6b79c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[16] + uint32_t(240);
    g_mem->writef32(ctx.r[19] + uint32_t(12), ctx.f[0]);
    ctx.r[3] = ctx.r[16] + uint32_t(224);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(224), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); goto L_08b6ae74; }
L_08b6b2ac:;
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    ctx.r[19] = ctx.r[16] + uint32_t(160);
L_08b6b2b4:;
    ctx.r[4] = ctx.r[16] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(48));
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[18] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[15] = ctx.f[8] - ctx.f[10];
    ctx.f[12] = ctx.f[18] - ctx.f[4];
    ctx.f[14] = ctx.f[18] - ctx.f[9];
    ctx.f[8] = ctx.f[8] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[17] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = ctx.f[12] * ctx.f[14];
    ctx.f[11] = ctx.f[17] - ctx.f[2];
    ctx.f[13] = ctx.f[17] - ctx.f[7];
    ctx.f[3] = ctx.f[8] * ctx.f[15];
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    ctx.f[9] = ctx.f[9] - ctx.f[4];
    ctx.f[0] = ctx.f[11] * ctx.f[13];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[7] = ctx.f[7] - ctx.f[2];
    ctx.f[5] = ctx.f[14] * ctx.f[9];
    ctx.f[4] = ctx.f[15] * ctx.f[10];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[16] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[6] = ctx.f[1] - ctx.f[2];
    ctx.f[5] = ctx.f[13] * ctx.f[7];
    ctx.f[1] = ctx.f[16] - ctx.f[1];
    ctx.f[2] = ctx.f[16] - ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[6]);
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.r[5] = ctx.r[16] + uint32_t(288);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[9]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[7]); if (_take) { goto L_08b6b78c; } }
    ctx.r[3] = 0u + 0u;
L_08b6b384:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_08b6b39c; } }
    ctx.r[2] = 0u + 0u;
L_08b6b39c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(28)); if (_take) { goto L_08b6b9d4; } }
    ctx.f[1] = ctx.f[14] * ctx.f[14];
    ctx.f[0] = ctx.f[15] * ctx.f[15];
    ctx.f[2] = ctx.f[13] * ctx.f[13];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20040u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    ctx.r[3] = 0u + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8a00000u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]); goto L_08b6af74; }
L_08b6b428:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(14204));
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    ctx.r[19] = ctx.r[16] + uint32_t(160);
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x08b6b444u; sub_0898a6c8(ctx); }
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[3] = ctx.r[2] + 0u; if (_take) { goto L_08b6aef0; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + uint32_t(208);
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + uint32_t(160);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(208));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[16] + uint32_t(272);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.r[3] = ctx.r[3] + uint32_t(224);
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(272));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
L_08b6b4b4:;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[7] = 0u + uint32_t(8); ctx.r[31] = 0x08b6b4c8u; sub_0898ac08(ctx); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(14);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0x08be0000u; if (_take) { goto L_08b6af68; } }
    ctx.r[2] = ctx.r[2] + uint32_t(-26544);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(0)))));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = 0x08be0000u; if (_take) { goto L_08b6ba78; } }
    ctx.r[5] = ctx.r[5] + uint32_t(-26552);
    ctx.r[5] = ctx.r[2] + ctx.r[5];
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(0)))));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + uint32_t(160);
    ctx.r[8] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[8] + uint32_t(160);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    ctx.r[4] = ctx.r[16] + ctx.r[3];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[9] = ctx.f[1] - ctx.f[5];
    ctx.f[8] = ctx.f[3] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = ctx.f[8] * ctx.f[2];
    ctx.f[7] = ctx.f[3] - ctx.f[4];
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.r[9] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[5] + uint32_t(2)))));
    ctx.f[10] = u32_to_f32(0u);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[7] * ctx.f[1];
    ctx.r[7] = ctx.r[9] << 4;
    ctx.r[2] = ctx.r[7] + uint32_t(160);
    ctx.r[5] = ctx.r[16] + ctx.r[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[2] - ctx.f[5];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[2] = ctx.f[3] - ctx.f[4]; if (_take) { goto L_08b6b7b0; } }
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(192);
    ctx.r[4] = ctx.r[16] + uint32_t(256);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(192));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[7] + uint32_t(224);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(256));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); goto L_08b6ae74; }
L_08b6b5f0:;
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    { ctx.r[19] = ctx.r[16] + uint32_t(160); goto L_08b6b4b4; }
L_08b6b5fc:;
    ctx.r[18] = ctx.r[16] + uint32_t(32);
    ctx.r[19] = ctx.r[16] + uint32_t(160);
L_08b6b604:;
    ctx.r[4] = ctx.r[16] + uint32_t(176);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(176));
    ctx.f[10] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[18] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[15] = ctx.f[8] - ctx.f[10];
    ctx.f[12] = ctx.f[18] - ctx.f[4];
    ctx.f[14] = ctx.f[18] - ctx.f[9];
    ctx.f[8] = ctx.f[8] - ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[17] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = ctx.f[12] * ctx.f[14];
    ctx.f[11] = ctx.f[17] - ctx.f[2];
    ctx.f[13] = ctx.f[17] - ctx.f[7];
    ctx.f[3] = ctx.f[8] * ctx.f[15];
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    ctx.f[9] = ctx.f[9] - ctx.f[4];
    ctx.f[0] = ctx.f[11] * ctx.f[13];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[7] = ctx.f[7] - ctx.f[2];
    ctx.f[5] = ctx.f[14] * ctx.f[9];
    ctx.f[4] = ctx.f[15] * ctx.f[10];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[16] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[6] = ctx.f[1] - ctx.f[2];
    ctx.f[5] = ctx.f[13] * ctx.f[7];
    ctx.f[1] = ctx.f[16] - ctx.f[1];
    ctx.f[2] = ctx.f[16] - ctx.f[2];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[6]);
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.r[5] = ctx.r[16] + uint32_t(288);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[9]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[7]); if (_take) { goto L_08b6b794; } }
    ctx.r[3] = 0u + 0u;
L_08b6b6d4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[4] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_08b6b6ec; } }
    ctx.r[2] = 0u + 0u;
L_08b6b6ec:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_08b6b934; } }
    ctx.f[1] = ctx.f[14] * ctx.f[14];
    ctx.f[0] = ctx.f[15] * ctx.f[15];
    ctx.f[2] = ctx.f[13] * ctx.f[13];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.r[3] = 0u + 0u;
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.r[2] = f32_to_u32(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[3] = ctx.f[2] * ctx.f[3];
    ctx.f[1] = ctx.f[2] * ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8a00000u);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]); goto L_08b6af74; }
L_08b6b778:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[3] & 0x0004u; if (_take) { goto L_08b6b250; } }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08b6b24c; }
L_08b6b78c:;
    { ctx.r[3] = 0u + uint32_t(8); goto L_08b6b384; }
L_08b6b794:;
    { ctx.r[3] = 0u + uint32_t(8); goto L_08b6b6d4; }
L_08b6b79c:;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b6ae78; }
    ctx.r[2] = 0u + uint32_t(1);
    { g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]); goto L_08b6ae74; }
L_08b6b7b0:;
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[2] = ctx.f[7] * ctx.f[2];
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[2] = ctx.r[16] + uint32_t(192);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(192));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    ctx.r[3] = ctx.r[16] + uint32_t(256);
    ctx.fcr31 = (ctx.f[0] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[3]);
    ctx.r[2] = ctx.r[8] + uint32_t(224);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(256));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08b6ae74; } }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = ctx.r[16] + uint32_t(224);
    ctx.r[4] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = ctx.r[4] << 4;
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    ctx.r[3] = ctx.r[9] ^ ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    if (ctx.r[3] == 0) { ctx.r[7] = ctx.r[8]; }
    ctx.r[3] = ctx.r[7] + uint32_t(160);
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.r[4] = ctx.r[7] + uint32_t(224);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[5] = ctx.r[5] + ctx.r[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]); goto L_08b6ae74; }
L_08b6b8a4:;
    ctx.f[1] = ctx.f[8] * ctx.f[1];
    ctx.f[0] = ctx.f[9] * ctx.f[0];
    ctx.f[3] = ctx.f[7] * ctx.f[3];
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.r[2] = ctx.r[16] + uint32_t(64);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]); if (_take) { goto L_08b6ae74; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + uint32_t(-1);
    ctx.r[3] = ctx.r[4] << 4;
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    ctx.r[2] = ctx.r[8] ^ ctx.r[2];
    if (ctx.r[2] == 0) { ctx.r[7] = ctx.r[6]; }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[7] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); goto L_08b6ae74; }
L_08b6b934:;
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08b6b97c; }
    ctx.r[2] = ctx.r[19] + uint32_t(80);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[18]);
    ctx.r[3] = ctx.r[19] + uint32_t(64);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[17]);
    g_mem->writef32(ctx.r[19] + uint32_t(12), ctx.f[16]);
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[19] + uint32_t(64), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_08b6b97c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
L_08b6b984:;
    ctx.f[4] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[2] = ctx.f[2] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]); goto L_08b6af74; }
L_08b6b9d4:;
    if (ctx.r[3] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b6ba1c; }
    ctx.r[2] = ctx.r[18] + uint32_t(80);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[18]);
    ctx.r[3] = ctx.r[18] + uint32_t(64);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[17]);
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[16]);
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[18] + uint32_t(64), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08b6ba1c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); goto L_08b6b984; }
L_08b6ba28:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(8);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[5] = (int32_t(ctx.r[2]) < 4) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    if (ctx.r[5] == 0) { ctx.r[2] = ctx.r[3]; }
    ctx.r[3] = ctx.r[16] + uint32_t(64);
    ctx.r[2] = ctx.r[2] << 4;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(64));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(32);
    ctx.r[2] = ctx.r[16] + ctx.r[2];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]); goto L_08b6b2b4; }
L_08b6ba78:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[3] = ctx.r[2] + uint32_t(8);
    ctx.r[5] = (int32_t(ctx.r[3]) < 4) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(-1);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[4]);
    if (ctx.r[5] == 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[2] = ctx.r[16] + uint32_t(192);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(192));
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[4] = ctx.r[3] + uint32_t(160);
    ctx.r[4] = ctx.r[16] + ctx.r[4];
    ctx.r[2] = ctx.r[16] + uint32_t(256);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.r[3] = ctx.r[3] + uint32_t(224);
    ctx.r[3] = ctx.r[16] + ctx.r[3];
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(256));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]); goto L_08b6b604; }
L_08b6baf4:;
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20040u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000120u);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = ctx.r[16] + uint32_t(288);
    ctx.f[1] = ctx.f[1] - ctx.f[2];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(288));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[5];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[3];
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_08b6af6c; }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[2] = -ctx.f[5];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    ctx.r[3] = 0u + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[1]);
    { g_mem->write32(ctx.r[16] + uint32_t(368), ctx.r[2]); goto L_08b6af74; }
}

void sub_08b6bb94(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6bb9c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6bba4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(0); return; }
}

void sub_08b6bbac(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6bbb4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6bbc4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6bbe8(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b6bbf0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(42); sub_08a5d770(ctx); return; }
}

void sub_08b6bc14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6bc24(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6bc2c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    { ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14612)); return; }
}

void sub_08b6bc38(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6bc40(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(255); return; }
}

void sub_08b6bc48(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b6bc50(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b6bc58(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6bc68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6bc8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6bcb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6bcc0(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b6bcc8(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_08b6bcd0(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b6bcd8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6bcfc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6bd0c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6bd1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6bd40(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6bd50(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6bd74(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6bd7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5688);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_089ae194(ctx); return; }
}

void sub_08b6bd8c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(5688);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6bdacu; sub_089ae194(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(47);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6bdd0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(47); sub_08a5d770(ctx); return; }
}

void sub_08b6bdf4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6be04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(47); sub_08a5d770(ctx); return; }
}

void sub_08b6be28(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6be38(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(47); sub_08a5d770(ctx); return; }
}

void sub_08b6be5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6be6c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6be7c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(44); sub_08a5d770(ctx); return; }
}

void sub_08b6bea0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6beb0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(44); sub_08a5d770(ctx); return; }
}

void sub_08b6bed4(PspCpuContext& ctx) {
L_08b6bed4:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b6bef4:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
L_08b6bf10:;
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[8] = ctx.r[17] + ctx.r[2];
    ctx.r[10] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = (ctx.r[10] < ctx.r[9]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[4] << 3; if (_take) { goto L_08b6bf48; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b6bf2c:;
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[8] = ctx.r[17] + ctx.r[2];
    ctx.r[10] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = (ctx.r[10] < ctx.r[9]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b6bf2c; }
    ctx.r[3] = ctx.r[4] << 3;
L_08b6bf48:;
    ctx.r[7] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = (ctx.r[9] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = ctx.r[7] + uint32_t(-8); if (_take) { goto L_08b6bf7c; } }
L_08b6bf60:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = (ctx.r[9] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(-8); if (_take) { goto L_08b6bf60; } }
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[7] = ctx.r[17] + ctx.r[2];
L_08b6bf7c:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b6bfc0; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[6] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b6bfac; } }
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[10]);
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[4]);
L_08b6bfac:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[6] + 0u; if (_take) { goto L_08b6bf10; } }
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b6bfc0:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b6bfec; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b6bfcc:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b6bef4; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b6bff4u: goto L_08b6bff4; default: return; } }
L_08b6bfec:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6bff4u; goto L_08b6bed4; }
L_08b6bff4:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b6bfcc; }
}

void sub_08b6bffc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(47); sub_08a5d770(ctx); return; }
}

void sub_08b6c020(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c030(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(47); sub_08a5d770(ctx); return; }
}

void sub_08b6c054(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c064(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(47); sub_08a5d770(ctx); return; }
}

void sub_08b6c088(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c098(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(7040);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6c0b8u; sub_089ae194(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(47);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6c0dc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7040);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_089ae194(ctx); return; }
}

void sub_08b6c0ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(47); sub_08a5d770(ctx); return; }
}

void sub_08b6c110(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c120(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6c128(PspCpuContext& ctx) {
L_08b6c128:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b6c148:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[11] + uint32_t(20));
L_08b6c168:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[6] << 2; if (_take) { goto L_08b6c1a8; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b6c188:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b6c188; }
    ctx.r[2] = ctx.r[6] << 2;
L_08b6c1a8:;
    ctx.r[7] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[7] + 0u; if (_take) { goto L_08b6c1dc; } }
L_08b6c1c0:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(-4));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(-4); if (_take) { goto L_08b6c1c0; } }
    ctx.r[7] = ctx.r[4] + 0u;
L_08b6c1dc:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b6c214; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[6] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b6c1fc; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[9]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
L_08b6c1fc:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b6c214; } }
    { ctx.r[8] = g_mem->read32(ctx.r[11] + uint32_t(20)); goto L_08b6c168; }
L_08b6c214:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b6c240; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b6c220:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b6c148; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b6c248u: goto L_08b6c248; default: return; } }
L_08b6c240:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6c248u; goto L_08b6c128; }
L_08b6c248:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b6c220; }
}

void sub_08b6c250(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c258(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c260(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c268(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c270(PspCpuContext& ctx) {
L_08b6c270:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b6c290:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[12] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[10] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[8] = g_mem->read32(ctx.r[12] + uint32_t(20));
L_08b6c2b0:;
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[11] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[10] << 3; if (_take) { goto L_08b6c2f0; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b6c2d0:;
    ctx.r[2] = ctx.r[16] << 3;
    ctx.r[9] = ctx.r[17] + ctx.r[2];
    ctx.r[11] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] < ctx.r[8]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b6c2d0; }
    ctx.r[2] = ctx.r[10] << 3;
L_08b6c2f0:;
    ctx.r[7] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[6] = ctx.r[10] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[7] + uint32_t(-4); if (_take) { goto L_08b6c32c; } }
L_08b6c30c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = (ctx.r[8] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(-8); if (_take) { goto L_08b6c30c; } }
    ctx.r[2] = ctx.r[6] << 3;
    ctx.r[7] = ctx.r[17] + ctx.r[2];
L_08b6c32c:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b6c378; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[6] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b6c35c; } }
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[11]);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[4]);
L_08b6c35c:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[10] = ctx.r[6] + 0u; if (_take) { goto L_08b6c374; } }
    { ctx.r[8] = g_mem->read32(ctx.r[12] + uint32_t(20)); goto L_08b6c2b0; }
L_08b6c374:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b6c378:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b6c3a4; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b6c384:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b6c290; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b6c3acu: goto L_08b6c3ac; default: return; } }
L_08b6c3a4:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6c3acu; goto L_08b6c270; }
L_08b6c3ac:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b6c384; }
}

void sub_08b6c3b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c3c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(4); sub_08a5d770(ctx); return; }
}

void sub_08b6c3e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(7928);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6c408u; sub_089b256c(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(50);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6c42c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7928);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_089b256c(ctx); return; }
}

void sub_08b6c43c(PspCpuContext& ctx) {
L_08b6c43c:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[7]));
L_08b6c45c:;
    ctx.r[2] = ctx.r[5] + ctx.r[18];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[17];
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[11] + uint32_t(20));
L_08b6c47c:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[8] << 2; if (_take) { goto L_08b6c4bc; } }
    ctx.r[16] = ctx.r[16] + uint32_t(1);
L_08b6c49c:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[10] = ctx.r[17] + ctx.r[2];
    ctx.r[9] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(20));
    ctx.r[2] = (ctx.r[2] < ctx.r[7]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[16] + uint32_t(1); goto L_08b6c49c; }
    ctx.r[2] = ctx.r[8] << 2;
L_08b6c4bc:;
    ctx.r[4] = ctx.r[17] + ctx.r[2];
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[8] + 0u; if (_take) { goto L_08b6c4f8; } }
    ctx.r[4] = ctx.r[4] + uint32_t(-4);
L_08b6c4d8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[2] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(-4); if (_take) { goto L_08b6c4d8; } }
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[4] = ctx.r[17] + ctx.r[2];
L_08b6c4f8:;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u; if (_take) { goto L_08b6c534; } }
    { bool _take = (ctx.r[16] == ctx.r[6]); ctx.r[8] = ctx.r[6] + uint32_t(-1); if (_take) { goto L_08b6c518; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[9]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
L_08b6c518:;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[8] + 0u; if (_take) { goto L_08b6c530; } }
    { ctx.r[7] = g_mem->read32(ctx.r[11] + uint32_t(20)); goto L_08b6c47c; }
L_08b6c530:;
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
L_08b6c534:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_08b6c560; } }
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u;
L_08b6c540:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_08b6c45c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); switch (ctx.r[31]) { case 0x08b6c568u: goto L_08b6c568; default: return; } }
L_08b6c560:;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6c568u; goto L_08b6c43c; }
L_08b6c568:;
    { ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[18])) ? 1u : 0u; goto L_08b6c540; }
}

void sub_08b6c570(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(0); return; }
}

void sub_08b6c578(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[5] + uint32_t(-29424); ctx.r[31] = 0x08b6c5a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[25] = g_mem->read32(ctx.r[3] + uint32_t(32));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; ctx.r[29] = ctx.r[29] + uint32_t(16); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_08b6c5bc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6c5c4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c5cc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c5d4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6c5dc(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c5e4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6c5ec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c5f4(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(8); return; }
}

void sub_08b6c5fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c60c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8320);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b6c61c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c62c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8256);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b6c63c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(35); sub_08a5d770(ctx); return; }
}

void sub_08b6c660(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c670(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4))); sub_08a5d770(ctx); return; }
}

void sub_08b6c698(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]); return; }
}

void sub_08b6c6ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c6bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(35); sub_08a5d770(ctx); return; }
}

void sub_08b6c6e0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c6f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(40); sub_08a5d770(ctx); return; }
}

void sub_08b6c714(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(8712);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b6c748; } }
    { /* nop */ ctx.r[31] = 0x08b6c748u; sub_08a62084(ctx); }
L_08b6c748:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    ctx.r[17] = 0x08c90000u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b6c760; } }
    { /* nop */ ctx.r[31] = 0x08b6c760u; sub_08a62084(ctx); }
L_08b6c760:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b6c780; } }
    ctx.r[17] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(120)); ctx.r[31] = 0x08b6c780u; sub_08a5d770(ctx); }
L_08b6c780:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(104));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 3; if (_take) { goto L_08b6c79c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(96)); ctx.r[31] = 0x08b6c79cu; sub_08a5d770(ctx); }
L_08b6c79c:;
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

void sub_08b6c7cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(8712);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_08b6c7fc; } }
    { /* nop */ ctx.r[31] = 0x08b6c7fcu; sub_08a62084(ctx); }
L_08b6c7fc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(132));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b6c810; } }
    { /* nop */ ctx.r[31] = 0x08b6c810u; sub_08a62084(ctx); }
L_08b6c810:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(128));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b6c830; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(120)); ctx.r[31] = 0x08b6c830u; sub_08a5d770(ctx); }
L_08b6c830:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(104));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 3; if (_take) { goto L_08b6c850; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(96)); ctx.r[31] = 0x08b6c850u; sub_08a5d770(ctx); }
L_08b6c850:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6c86c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8944);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6c87c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8944);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b6c88c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6c894(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089c2344(ctx); return; }
}

void sub_08b6c89c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089c237c(ctx); return; }
}

void sub_08b6c8a4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089c23d0(ctx); return; }
}

void sub_08b6c8ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089c2494(ctx); return; }
}

void sub_08b6c8b4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089c2494(ctx); return; }
}

void sub_08b6c8bc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089c2dd0(ctx); return; }
}

void sub_08b6c8c4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089c2dd0(ctx); return; }
}

void sub_08b6c8cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[22] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + uint32_t(436);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + uint32_t(432);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(15480));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[1] = ctx.f[1] / ctx.f[2];
    g_mem->writef32(ctx.r[5] + uint32_t(432), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[0] = ctx.f[2] + ctx.f[0];
    g_mem->writef32(ctx.r[5] + uint32_t(436), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[19] + uint32_t(12), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(432));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.f[20] = ctx.f[2] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(20));
    ctx.f[0] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(20), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(432));
    g_mem->writef32(ctx.r[2] + uint32_t(24), ctx.f[0]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(15484));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[18] = ctx.r[5] + 0u; if (_take) { goto L_08b6c988; } }
    ctx.f[0] = ctx.f[20] + ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(32), ctx.f[0]);
L_08b6c988:;
    ctx.r[16] = ctx.r[18] + uint32_t(40);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[17] = 0u + 0u; if (_take) { goto L_08b6ca14; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
L_08b6c99c:;
    ctx.r[3] = ctx.r[17] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[5] = ctx.r[7] + uint32_t(72);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    if (int32_t(ctx.r[2]) <= 0) { ctx.f[12] = g_mem->readf32(ctx.r[22] + uint32_t(0)); goto L_08b6c9f0; }
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
L_08b6c9c0:;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(316));
    ctx.f[0] = ctx.f[20] + ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(316), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_08b6c9c0; }
    ctx.f[12] = g_mem->readf32(ctx.r[22] + uint32_t(0));
L_08b6c9f0:;
    ctx.f[13] = g_mem->readf32(ctx.r[21] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.r[4] = ctx.r[7] + 0u;
    { ctx.r[17] = ctx.r[17] + uint32_t(1); ctx.r[31] = 0x08b6ca04u; sub_089c61c4(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b6c99c; }
L_08b6ca14:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.f[12] = ctx.f[20]; ctx.r[31] = 0x08b6ca28u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(12));
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[20] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(116));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(92), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(80), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(84), ctx.r[5]);
    g_mem->write32(ctx.r[2] + uint32_t(88), ctx.r[6]);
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

void sub_08b6ca98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b6cabc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6cacc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(22); sub_08a5d770(ctx); return; }
}

void sub_08b6caf0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6cb00(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6cb08(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6cb10(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6cb18(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6cb20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08b6ccac; } }
    ctx.r[20] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[19] + 0u; if (_take) { goto L_08b6cc38; } }
    ctx.r[16] = ctx.r[18] + uint32_t(72);
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(72));
    ctx.r[6] = ctx.r[19] + uint32_t(48);
    ctx.r[4] = ctx.r[19] + uint32_t(16);
    { ctx.r[9] = 0u + uint32_t(224); ctx.r[31] = 0x08b6cb84u; sub_089e0688(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(72));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(116)); ctx.r[31] = 0x08b6cb9cu; sub_089aa11c(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b6cc1c; } }
L_08b6cbb4:;
    ctx.r[2] = (int32_t(ctx.r[19]) < 6) ? 1u : 0u;
L_08b6cbb8:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b6cc00; } }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] >> 18) & 0x3u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_08b6cc04; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[4] + uint32_t(209)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08b6cc08; } }
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_089ccdd4(ctx); return; }
L_08b6cc00:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_08b6cc04:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_08b6cc08:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b6cc1c:;
    ctx.r[2] = ctx.r[2] + uint32_t(-22984);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6cc28u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b6cbb4; }
L_08b6cc38:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22964);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6cc48u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[16] = ctx.r[18] + uint32_t(72);
    ctx.r[5] = ctx.r[19] + 0u;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[6] = ctx.r[19] + uint32_t(48);
    ctx.r[4] = ctx.r[19] + uint32_t(16);
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(72));
    { ctx.r[9] = 0u + uint32_t(224); ctx.r[31] = 0x08b6cc74u; sub_089e0688(ctx); }
    ctx.r[19] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(72));
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(116)); ctx.r[31] = 0x08b6cc8cu; sub_089aa11c(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[20] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = (int32_t(ctx.r[19]) < 6) ? 1u : 0u; goto L_08b6cbb8; }
    { ctx.r[2] = 0x08c00000u; goto L_08b6cc1c; }
L_08b6ccac:;
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(72));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(76));
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[5] + uint32_t(16); ctx.r[31] = 0x08b6ccc4u; sub_089ded40(ctx); }
    { ctx.r[19] = ctx.r[2] + 0u; goto L_08b6cbb4; }
}

void sub_08b6cccc(PspCpuContext& ctx) {
L_08b6cccc:;
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.r[23] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
L_08b6cd04:;
    ctx.r[2] = ctx.r[22] + ctx.r[23];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[17] = ctx.r[23] + 0u;
    ctx.r[19] = ctx.r[22] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[6]);
    ctx.r[2] = ctx.r[19] << 4;
L_08b6cd40:;
    ctx.r[18] = ctx.r[21] + ctx.r[2];
    ctx.r[4] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6cd50u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[17] << 4;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[21] + ctx.r[3]; if (_take) { goto L_08b6cd68; } }
    { ctx.r[19] = ctx.r[19] + uint32_t(1); goto L_08b6ce48; }
L_08b6cd64:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
L_08b6cd68:;
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6cd74u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(-16); if (_take) { goto L_08b6cd64; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b6ce08; } }
    { bool _take = (ctx.r[17] == ctx.r[19]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b6cdf4; } }
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[4]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(24));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[6]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[5]);
L_08b6cdf4:;
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[19])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[19] << 4; if (_take) { goto L_08b6cd40; } }
    ctx.r[2] = (int32_t(ctx.r[22]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b6ce08:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[22] + 0u; if (_take) { goto L_08b6ce50; } }
    ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[23])) ? 1u : 0u;
L_08b6ce14:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[22] = ctx.r[19] + 0u; if (_take) { goto L_08b6cd04; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); switch (ctx.r[31]) { case 0x08b6ce60u: goto L_08b6ce60; default: return; } }
L_08b6ce48:;
    { ctx.r[2] = ctx.r[19] << 4; goto L_08b6cd40; }
L_08b6ce50:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[21] + 0u;
    { ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08b6ce60u; goto L_08b6cccc; }
L_08b6ce60:;
    { ctx.r[2] = (int32_t(ctx.r[19]) < int32_t(ctx.r[23])) ? 1u : 0u; goto L_08b6ce14; }
}

void sub_08b6ce68(PspCpuContext& ctx) {
L_08b6ce68:;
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
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(0u));
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]);
L_08b6ceb0:;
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
L_08b6cf14:;
    ctx.r[4] = ctx.r[18] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6cf20u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[19]; if (_take) { goto L_08b6cf3c; } }
    { ctx.r[21] = ctx.r[21] + uint32_t(1); goto L_08b6d048; }
L_08b6cf34:;
    ctx.r[17] = ctx.r[17] + uint32_t(-1);
    ctx.r[19] = ctx.r[19] + uint32_t(-20);
L_08b6cf3c:;
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[20]; ctx.r[4] = ctx.r[29] + 0u; ctx.r[31] = 0x08b6cf48u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[12] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[16] + uint32_t(-20); if (_take) { goto L_08b6cf34; } }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[21])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b6d004; } }
    { bool _take = (ctx.r[21] == ctx.r[17]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b6cfec; } }
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[12] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[12] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[12] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(16));
    ctx.r[8] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[29] + uint32_t(32)));
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[6]);
    ctx.r[11] = g_mem->read32(ctx.r[18] + uint32_t(0));
    g_mem->write32(ctx.r[12] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[8]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[12] + uint32_t(12), ctx.r[10]);
    g_mem->write8(ctx.r[29] + uint32_t(32), uint8_t(ctx.r[7]));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[12] + uint32_t(0), ctx.r[11]);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[18] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[18] + uint32_t(12), ctx.r[5]);
    g_mem->write32(ctx.r[18] + uint32_t(16), ctx.r[6]);
L_08b6cfec:;
    ctx.r[21] = ctx.r[21] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[21])) ? 1u : 0u;
    ctx.r[19] = ctx.r[19] + uint32_t(-20);
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[18] + uint32_t(20); if (_take) { goto L_08b6cf14; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b6d004:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b6d050; } }
    ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b6d010:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[21] + 0u; if (_take) { goto L_08b6ceb0; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(128); switch (ctx.r[31]) { case 0x08b6d060u: goto L_08b6d060; default: return; } }
L_08b6d048:;
    { ctx.r[18] = ctx.r[18] + uint32_t(20); goto L_08b6cf14; }
L_08b6d050:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08b6d060u; goto L_08b6ce68; }
L_08b6d060:;
    { ctx.r[2] = (int32_t(ctx.r[21]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b6d010; }
}

void sub_08b6d068(PspCpuContext& ctx) {
L_08b6d068:;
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
L_08b6d0a4:;
    ctx.r[2] = ctx.r[23] + ctx.r[30];
    ctx.r[2] = uint32_t(int32_t(ctx.r[2]) >> 1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[22];
    ctx.r[21] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[17] = ctx.r[30] + 0u;
    ctx.r[18] = ctx.r[23] + 0u;
    ctx.r[2] = ctx.r[18] << 2;
L_08b6d0c4:;
    ctx.r[20] = ctx.r[22] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[5] = ctx.r[21] + 0u; ctx.r[31] = 0x08b6d0d4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.r[3] = ctx.r[17] << 2;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[22] + ctx.r[3]; if (_take) { goto L_08b6d0f0; } }
    { ctx.r[18] = ctx.r[18] + uint32_t(1); goto L_08b6d184; }
L_08b6d0ec:;
    ctx.r[16] = ctx.r[16] + uint32_t(-4);
L_08b6d0f0:;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { uint32_t _tgt = ctx.r[19]; ctx.r[4] = ctx.r[21] + 0u; ctx.r[31] = 0x08b6d0fcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[17] = ctx.r[17] + uint32_t(-1); goto L_08b6d0ec; }
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u; if (_take) { goto L_08b6d140; } }
    { bool _take = (ctx.r[17] == ctx.r[18]); ctx.r[17] = ctx.r[17] + uint32_t(-1); if (_take) { goto L_08b6d12c; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[3]);
L_08b6d12c:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[17]) < int32_t(ctx.r[18])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] << 2; if (_take) { goto L_08b6d0c4; } }
    ctx.r[2] = (int32_t(ctx.r[23]) < int32_t(ctx.r[17])) ? 1u : 0u;
L_08b6d140:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[23] + 0u; if (_take) { goto L_08b6d18c; } }
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u;
L_08b6d14c:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[23] = ctx.r[18] + 0u; if (_take) { goto L_08b6d0a4; } }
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
    { ctx.r[29] = ctx.r[29] + uint32_t(48); switch (ctx.r[31]) { case 0x08b6d19cu: goto L_08b6d19c; default: return; } }
L_08b6d184:;
    { ctx.r[2] = ctx.r[18] << 2; goto L_08b6d0c4; }
L_08b6d18c:;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[19] + 0u; ctx.r[31] = 0x08b6d19cu; goto L_08b6d068; }
L_08b6d19c:;
    { ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[30])) ? 1u : 0u; goto L_08b6d14c; }
}

void sub_08b6d1a4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d09cc(ctx); return; }
}

void sub_08b6d1ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d0a8c(ctx); return; }
}

void sub_08b6d1b4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b6d1bc(ctx); return; }
}

void sub_08b6d1bc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(4); sub_08a5d770(ctx); return; }
}

void sub_08b6d1ec(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b6d1f4(ctx); return; }
}

void sub_08b6d1f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b6d210(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d0b4c(ctx); return; }
}

void sub_08b6d218(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d0b90(ctx); return; }
}

void sub_08b6d220(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b6d228(ctx); return; }
}

void sub_08b6d228(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(4); sub_08a5d770(ctx); return; }
}

void sub_08b6d258(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b6d260(ctx); return; }
}

void sub_08b6d260(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b6d27c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9672);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d28c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(9672);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_08921044(ctx); return; }
}

void sub_08b6d29c(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d0c48(ctx); return; }
}

void sub_08b6d2a4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d0c5c(ctx); return; }
}

void sub_08b6d2ac(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089d0c68(ctx); return; }
}

void sub_08b6d2b4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d0fcc(ctx); return; }
}

void sub_08b6d2bc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089d0fec(ctx); return; }
}

void sub_08b6d2c4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089d1bc0(ctx); return; }
}

void sub_08b6d2cc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d1bc0(ctx); return; }
}

void sub_08b6d2d4(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-12); sub_089d1ce0(ctx); return; }
}

void sub_08b6d2dc(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089d1ce0(ctx); return; }
}

void sub_08b6d2e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d2f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(2); sub_08a5d770(ctx); return; }
}

void sub_08b6d318(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6d320(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6d328(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6d330(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6d338(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6d340(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6d348(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b6d350(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6d358(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b6d370; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b6d370:;
    { /* nop */ return; }
}

void sub_08b6d378(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b6d380(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(35); sub_08a5d770(ctx); return; }
}

void sub_08b6d3a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d3b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(35); sub_08a5d770(ctx); return; }
}

void sub_08b6d3d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d3e8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_08b6d400; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(4));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
L_08b6d400:;
    { /* nop */ return; }
}

void sub_08b6d408(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_08b6d410(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(35); sub_08a5d770(ctx); return; }
}

void sub_08b6d434(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d444(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d468(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d478(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d49c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d4ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d4d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d4e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10768);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b6d520; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x08b6d520u; sub_08a5d770(ctx); }
L_08b6d520:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b6d53c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08b6d53cu; sub_08a5d770(ctx); }
L_08b6d53c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(45);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6d56c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10768);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(52));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b6d5a8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(44)); ctx.r[31] = 0x08b6d5a8u; sub_08a5d770(ctx); }
L_08b6d5a8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(40));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_08b6d5c8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(32)); ctx.r[31] = 0x08b6d5c8u; sub_08a5d770(ctx); }
L_08b6d5c8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6d5e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d608(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d618(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d63c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d64c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d670(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d680(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d6a4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d6b4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b6d6bc(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28)); return; }
}

void sub_08b6d6c4(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(1); return; }
}

void sub_08b6d6cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    ctx.r[7] = ctx.r[19] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    ctx.r[18] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[17] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[8] + uint32_t(80);
    ctx.r[2] = 0x08c30000u;
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(16364);
    ctx.r[3] = ctx.r[8] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[8] = ctx.r[8] << 4;
    ctx.r[4] = ctx.r[4] << 4;
    ctx.r[2] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[2] + ctx.r[7];
    ctx.r[7] = ctx.r[7] + ctx.r[4];
    ctx.r[2] = ctx.r[5] + ctx.r[2];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = ctx.f[3] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[2] = ctx.f[2] * ctx.f[4];
    ctx.f[12] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[13] = ctx.f[4] * ctx.f[13];
    ctx.f[12] = ctx.f[12] * ctx.f[4];
    ctx.r[5] = ctx.r[5] + ctx.r[8];
    ctx.r[2] = 0x08c00000u;
    ctx.f[13] = ctx.f[2] + ctx.f[13];
    ctx.f[12] = ctx.f[3] + ctx.f[12];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(15852));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    { g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]); ctx.r[31] = 0x08b6d7bcu; sub_08a5c3a4(ctx); }
    ctx.f[3] = u32_to_f32(0u);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.f[4] = ctx.f[3];
    ctx.r[5] = ctx.r[17] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[7] = ctx.r[3] + uint32_t(8);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]); if (_take) { goto L_08b6d818; } }
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[0] - ctx.f[2]; goto L_08b6d890; }
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
L_08b6d818:;
    ctx.fcr31 = (ctx.f[4] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_08b6d860; } }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b6d860; } }
    ctx.f[0] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(15856));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b6d860; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(15860));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
L_08b6d860:;
    { g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[2]); ctx.r[31] = 0x08b6d868u; sub_089e4e48(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(184));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[19] + uint32_t(184), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_08b6d890:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(15856));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24)); goto L_08b6d818; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(15860));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]); goto L_08b6d818; }
}

void sub_08b6d8bc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12016);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08b6d8fc; } }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(2)));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164)); ctx.r[31] = 0x08b6d8fcu; sub_08a5d770(ctx); }
L_08b6d8fc:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b6d91c; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b6d91cu; sub_08a5d770(ctx); }
L_08b6d91c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(45);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6d94c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12016);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(40));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_08b6d988; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(2))); ctx.r[31] = 0x08b6d988u; sub_08a5d770(ctx); }
L_08b6d988:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30); if (_take) { goto L_08b6d9ac; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b6d9acu; sub_08a5d770(ctx); }
L_08b6d9ac:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6d9c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6d9ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6d9fc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6da20(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6da30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6da54(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6da64(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6da88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6da98(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(45); sub_08a5d770(ctx); return; }
}

void sub_08b6dabc(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6dacc(PspCpuContext& ctx) {
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = ctx.r[6] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(160));
    ctx.r[9] = ctx.r[10] + uint32_t(240);
    ctx.r[12] = ctx.r[11] + uint32_t(240);
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->write32(ctx.r[5] + uint32_t(48), ctx.r[2]);
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[11] + uint32_t(160));
    g_mem->write32(ctx.r[5] + uint32_t(56), ctx.r[9]);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[5] + uint32_t(52), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(60), ctx.r[12]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->write32(ctx.r[5] + uint32_t(72), ctx.r[2]);
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(28));
    g_mem->write32(ctx.r[5] + uint32_t(76), ctx.r[9]);
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(160));
    ctx.r[2] = (ctx.r[2] >> 7) & 0xffffu;
    g_mem->write32(ctx.r[5] + uint32_t(80), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(22);
    ctx.r[3] = g_mem->read32(ctx.r[11] + uint32_t(160));
    g_mem->write32(ctx.r[5] + uint32_t(88), ctx.r[9]);
    ctx.r[3] = (ctx.r[3] >> 7) & 0xffffu;
    g_mem->write32(ctx.r[5] + uint32_t(84), ctx.r[3]);
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(16)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(0)));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_08b6db50; } }
    { ctx.r[6] = 0u + uint32_t(1); sub_089ef13c(ctx); return; }
L_08b6db50:;
    { ctx.r[5] = ctx.r[9] + 0u; sub_089e54f0(ctx); return; }
}

void sub_08b6db58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1088);
    ctx.r[2] = ctx.r[29] + uint32_t(16);
    ctx.r[6] = ctx.r[6] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(1068), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + ctx.r[6];
    ctx.r[3] = (ctx.r[5] < ctx.r[23]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | 0x0100u;
    g_mem->write32(ctx.r[29] + uint32_t(1064), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1056), ctx.r[20]);
    ctx.r[20] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1048), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1044), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(1072), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1060), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(1052), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(1040), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), 0u); if (_take) { goto L_08b6dd00; } }
    ctx.r[19] = ctx.r[5] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b6dbc4:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(172)));
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[2] = ctx.r[3] << 6;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[21] = ctx.r[16] + ctx.r[2];
    ctx.r[3] = (ctx.r[16] < ctx.r[21]) ? 1u : 0u;
    if (ctx.r[3] == 0u) { ctx.r[19] = ctx.r[19] + uint32_t(4); goto L_08b6dcf4; }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(18))); goto L_08b6dc28; }
L_08b6dbf0:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    if (ctx.r[4] == ctx.r[2]) { ctx.r[4] = ctx.r[29] + uint32_t(4); goto L_08b6ddf4; }
L_08b6dc00:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    ctx.r[2] = (ctx.r[16] < ctx.r[21]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]); if (_take) { goto L_08b6dcf0; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(18)));
L_08b6dc28:;
    ctx.r[2] = ctx.r[2] & 0x0005u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19))); goto L_08b6dc98; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    g_mem->write32(ctx.r[17] + uint32_t(72), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(28));
    g_mem->write32(ctx.r[17] + uint32_t(76), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(160));
    ctx.r[2] = ctx.r[18] + ctx.r[2];
    g_mem->write32(ctx.r[17] + uint32_t(48), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(160));
    ctx.r[3] = ctx.r[18] + ctx.r[3];
    g_mem->write32(ctx.r[17] + uint32_t(52), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(56), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(24));
    g_mem->write32(ctx.r[17] + uint32_t(60), ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(18)));
    ctx.r[2] = ctx.r[3] & 0x0001u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b6dddc; }
L_08b6dc88:;
    ctx.r[2] = ctx.r[3] & 0x0004u;
    if (ctx.r[2] != 0u) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_08b6ddc0; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19)));
L_08b6dc98:;
    ctx.r[2] = (int32_t(ctx.r[2]) < 4) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_08b6dbf0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = (ctx.r[4] < ctx.r[20]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_08b6dcd0; }
    ctx.r[3] = ctx.r[22] - ctx.r[4];
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[20] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[22]);
    ctx.r[4] = ctx.r[16] + 0u;
L_08b6dcd0:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    { ctx.r[16] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x08b6dce4u; sub_08b6dacc(ctx); }
    ctx.r[2] = (ctx.r[16] < ctx.r[21]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(18))); goto L_08b6dc28; }
L_08b6dcf0:;
    ctx.r[19] = ctx.r[19] + uint32_t(4);
L_08b6dcf4:;
    ctx.r[2] = (ctx.r[19] < ctx.r[23]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b6dbc4; }
L_08b6dd00:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_08b6dd70; }
    ctx.r[16] = 0u + 0u;
    ctx.r[19] = 0u + uint32_t(2);
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08b6dd18:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[4] = (ctx.r[8] < ctx.r[20]) ? 1u : 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = ctx.r[22] - ctx.r[8];
    { bool _take = (ctx.r[4] != 0u); ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); if (_take) { goto L_08b6dd54; } }
    g_mem->write32(ctx.r[8] + uint32_t(4), ctx.r[3]);
    ctx.r[20] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[8] + uint32_t(0), uint8_t(ctx.r[19]));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[22]);
L_08b6dd54:;
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x08b6dd5cu; sub_08b6dacc(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b6dd18; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08b6dd70:;
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(12));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b6dd94; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b6dd94u; sub_08a5d770(ctx); }
L_08b6dd94:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1072));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1068));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1064));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1060));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1056));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1052));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1048));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1044));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1040));
    { ctx.r[29] = ctx.r[29] + uint32_t(1088); return; }
L_08b6ddc0:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x08b6ddd4u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(19))); goto L_08b6dc98; }
L_08b6dddc:;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(12));
    { ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(40)); ctx.r[31] = 0x08b6ddecu; sub_089dc214(ctx); }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(18))); goto L_08b6dc88; }
L_08b6ddf4:;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x08b6ddfcu; sub_08a524cc(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08b6dc00; }
}

void sub_08b6de04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(44); sub_08a5d770(ctx); return; }
}

void sub_08b6de28(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6de38(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(44); sub_08a5d770(ctx); return; }
}

void sub_08b6de5c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b6de6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[5] + uint32_t(9)));
    ctx.r[4] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[4] & 0x0003u;
    { bool _take = (ctx.r[3] != 0u); g_mem->write8(ctx.r[5] + uint32_t(9), uint8_t(ctx.r[4])); if (_take) { goto L_08b6e0e4; } }
    ctx.r[2] = ctx.r[4] & 0x000fu;
    { bool _take = (ctx.r[2] == 0u); ctx.r[9] = 0u + 0u; if (_take) { goto L_08b6e10c; } }
L_08b6dea4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16092));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(176));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[5] = ctx.f[0] * ctx.f[0]; goto L_08b6dec4; }
    ctx.f[5] = ctx.f[1];
L_08b6dec4:;
    ctx.r[2] = ctx.r[16] + uint32_t(224);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(224));
    ctx.r[3] = ctx.r[16] + uint32_t(208);
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(208));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = ctx.r[9] << 4;
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.r[2] = ctx.r[2] + uint32_t(240);
    ctx.r[6] = ctx.r[16] + ctx.r[2];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[0] = ctx.f[2]; goto L_08b6df34; }
L_08b6df34:;
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    ctx.r[8] = ctx.r[16] + uint32_t(96);
    ctx.r[4] = ctx.r[9] << 2;
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(190)));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[2] = ctx.f[2] - ctx.f[3];
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[10];
    ctx.r[11] = ctx.r[2] + uint32_t(100);
    ctx.r[2] = ctx.r[4] + ctx.r[11];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.r[4] = ctx.r[4] + uint32_t(272);
    ctx.r[17] = ctx.r[16] + ctx.r[4];
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[7] = ctx.r[16] + uint32_t(128); if (_take) { goto L_08b6e184; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(16096));
    ctx.r[3] = ctx.r[4] & 0x00ffu;
    ctx.r[2] = (ctx.r[4] >> 8) & 0xffu;
    ctx.r[3] = ctx.r[3] + uint32_t(-128);
    ctx.r[2] = ctx.r[2] + uint32_t(-128);
    ctx.f[0] = u32_to_f32(ctx.r[3]);
    ctx.f[1] = u32_to_f32(ctx.r[2]);
    ctx.r[2] = (ctx.r[4] >> 16) & 0xffu;
    ctx.f[7] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[8] = float(int32_t(f32_to_u32(ctx.f[1])));
    ctx.r[2] = ctx.r[2] + uint32_t(-128);
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.r[4] = ctx.r[4] >> 24;
    ctx.f[7] = ctx.f[7] * ctx.f[5];
    ctx.f[8] = ctx.f[8] * ctx.f[5];
    ctx.f[6] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.r[4] = ctx.r[4] + uint32_t(-128);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(128));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[0] = u32_to_f32(ctx.r[4]);
    ctx.f[6] = ctx.f[6] * ctx.f[5];
    ctx.f[1] = ctx.f[7] - ctx.f[1];
    ctx.f[4] = float(int32_t(f32_to_u32(ctx.f[0])));
    ctx.f[2] = ctx.f[8] - ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[4] = ctx.f[4] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[6] - ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.r[5] = ctx.r[9] << 1;
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[4] - ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[7]);
    ctx.r[3] = ctx.r[5] + ctx.r[11];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[6]);
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[4]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[3] + uint32_t(24)))));
    ctx.r[2] = ctx.r[2] << 16;
    ctx.f[0] = u32_to_f32(ctx.r[2]);
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = ctx.r[5] + ctx.r[16]; if (_take) { goto L_08b6e120; } }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(10)));
    ctx.r[4] = ctx.r[9] + ctx.r[10];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(293)));
    ctx.r[2] = ctx.r[2] & 0x007fu;
    ctx.r[2] = ctx.r[2] << 7;
    ctx.r[3] = ctx.r[3] << 14;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write16(ctx.r[5] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x08b6e0e0u; sub_08a5d24c(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
L_08b6e0e4:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(12)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = ctx.r[3] & 0x007fu;
    ctx.r[2] = ctx.r[2] & 0x007fu;
    ctx.r[2] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[3]));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b6e10c:;
    ctx.r[2] = 0u + uint32_t(256);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[9] = 0u + uint32_t(1); if (_take) { goto L_08b6e178; } }
    { g_mem->write8(ctx.r[5] + uint32_t(9), uint8_t(0u)); goto L_08b6dea4; }
L_08b6e120:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(10)));
    ctx.r[2] = ctx.r[9] + ctx.r[10];
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(293)));
    ctx.r[3] = ctx.r[3] & 0x007fu;
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 6);
    ctx.r[2] = ctx.r[3] - ctx.r[2];
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    ctx.r[3] = ctx.r[3] << 7;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[4] << 14;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    g_mem->write16(ctx.r[5] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(12)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(10)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = ctx.r[3] & 0x007fu;
    ctx.r[2] = ctx.r[2] & 0x007fu;
    ctx.r[2] = uint32_t((int32_t(ctx.r[2]) > int32_t(ctx.r[3])) ? int32_t(ctx.r[2]) : int32_t(ctx.r[3]));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b6e178:;
    ctx.r[2] = 0u + uint32_t(-1);
    { g_mem->write8(ctx.r[5] + uint32_t(9), uint8_t(ctx.r[2])); goto L_08b6e0e4; }
L_08b6e184:;
    ctx.r[5] = ctx.r[9] << 1;
    ctx.r[5] = ctx.r[5] + ctx.r[16];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(10)));
    ctx.r[4] = ctx.r[9] + ctx.r[10];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(293)));
    ctx.r[2] = ctx.r[2] & 0x007fu;
    ctx.r[2] = ctx.r[2] << 7;
    ctx.r[3] = ctx.r[3] << 14;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[4] = ctx.r[7] + 0u;
    g_mem->write16(ctx.r[5] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]); ctx.r[31] = 0x08b6e1f0u; sub_08a5d24c(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); goto L_08b6e0e4; }
}

void sub_08b6e1f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]);
    ctx.r[2] = 0x08c30000u;
    ctx.r[8] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[31]);
    ctx.r[10] = ctx.r[4] + 0u;
    ctx.r[9] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[17]);
    ctx.r[16] = ctx.r[7] + 0u;
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16384));
    ctx.r[2] = ctx.r[2] + uint32_t(16384);
    ctx.f[0] = std::fabs(ctx.f[5]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[3]);
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[6] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[15] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[16] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[14] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[6]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[5]);
    ctx.f[4] = std::fabs(ctx.f[8]);
    ctx.f[9] = std::fabs(ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[3]);
    ctx.f[10] = std::fabs(ctx.f[7]);
    ctx.f[12] = std::fabs(ctx.f[15]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[4]);
    ctx.f[13] = std::fabs(ctx.f[16]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[17] = std::fabs(ctx.f[14]); if (_take) { goto L_08b6e930; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08b6e290:;
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08b6e2a8; } }
    ctx.r[2] = 0u + uint32_t(4);
L_08b6e2a8:;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.fcr31 = (ctx.f[4] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6e928; } }
    ctx.r[4] = 0u + uint32_t(2);
L_08b6e2c0:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.fcr31 = (ctx.f[9] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b6e2d8; } }
    ctx.r[3] = 0u + 0u;
L_08b6e2d8:;
    ctx.fcr31 = (ctx.f[10] < ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6e920; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08b6e2ec:;
    ctx.fcr31 = (ctx.f[12] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[2] = 0u + 0u; goto L_08b6e300; }
    ctx.r[2] = 0u + uint32_t(4);
L_08b6e300:;
    ctx.fcr31 = (ctx.f[13] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6e86c; } }
    ctx.r[4] = 0u + uint32_t(2);
L_08b6e314:;
    ctx.fcr31 = (ctx.f[17] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b6e328; } }
    ctx.r[3] = 0u + 0u;
L_08b6e328:;
    ctx.fcr31 = (ctx.f[5] == ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[6] = ctx.r[5] & ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08b6e344; } }
    ctx.r[3] = 0u + 0u;
L_08b6e344:;
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.fcr31 = (ctx.f[6] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b6e35c; } }
    ctx.r[2] = 0u + 0u;
L_08b6e35c:;
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.fcr31 = (ctx.f[8] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08b6e378; } }
    ctx.r[4] = 0u + 0u;
L_08b6e378:;
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b6e390; } }
    ctx.r[3] = 0u + 0u;
L_08b6e390:;
    ctx.fcr31 = (ctx.f[7] == ctx.f[7]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    ctx.r[5] = ctx.r[3] | ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08b6e3a8; } }
    ctx.r[3] = 0u + 0u;
L_08b6e3a8:;
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.fcr31 = (ctx.f[15] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b6e3c0; } }
    ctx.r[2] = 0u + 0u;
L_08b6e3c0:;
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.fcr31 = (ctx.f[16] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08b6e3dc; } }
    ctx.r[4] = 0u + 0u;
L_08b6e3dc:;
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.fcr31 = (ctx.f[14] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b6e3f4; } }
    ctx.r[3] = 0u + 0u;
L_08b6e3f4:;
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[5] & ctx.r[2];
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    ctx.r[2] = ctx.r[2] & 0x000eu;
    ctx.r[3] = 0u + uint32_t(14);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[3] = 0x08c90000u; if (_take) { goto L_08b6e458; } }
    ctx.r[2] = ctx.r[3] + uint32_t(-3312);
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(-3312));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[8]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[1]);
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(-3312));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[15] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[16] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[7]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[15]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[16]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[14]);
L_08b6e458:;
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[17] = ctx.r[16] + uint32_t(64);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[7] = ctx.r[2] + uint32_t(-1184);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(172)));
    ctx.f[1] = ctx.f[5] * ctx.f[5];
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[8] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = ctx.f[8] * ctx.f[8];
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[3] * ctx.f[3];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(12)); goto L_08b6e510; }
    ctx.r[2] = f32_to_u32(ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    ctx.f[6] = ctx.f[0] * ctx.f[6];
    ctx.f[8] = ctx.f[0] * ctx.f[8];
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[8]);
L_08b6e510:;
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[7] = ctx.f[0] * ctx.f[1];
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    ctx.f[6] = ctx.f[0] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    g_mem->writef32(ctx.r[16] + uint32_t(80), ctx.f[3]);
    ctx.r[6] = ctx.r[16] + uint32_t(96);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(52));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(56));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(60));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[3] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[18] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[19] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[17] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[6]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[18]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[19]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[17]);
    ctx.f[4] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16112));
    ctx.f[7] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[15] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[16] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[10] = ctx.f[0] * ctx.f[7];
    ctx.f[11] = ctx.f[0] * ctx.f[15];
    ctx.f[12] = ctx.f[0] * ctx.f[16];
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[10]);
    ctx.f[1] = ctx.f[11] * ctx.f[11];
    ctx.f[2] = ctx.f[10] * ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[11]);
    ctx.f[3] = ctx.f[12] * ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[12]);
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(173)));
    ctx.f[14] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(16120));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[9] = ctx.f[0] * ctx.f[14];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16116));
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[9]);
    ctx.fcr31 = (ctx.f[5] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[13] = ctx.f[2] * ctx.f[0]; if (_take) { goto L_08b6e918; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = ctx.f[5];
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(16124));
L_08b6e634:;
    ctx.fcr31 = (ctx.f[13] <= ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_08b6e874; } }
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16128));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16132));
    ctx.f[1] = ctx.f[13] * ctx.f[1];
    ctx.r[2] = 0x08c00000u;
    ctx.f[3] = ctx.f[13] * ctx.f[13];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16136));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16140));
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[0] = ctx.f[13] * ctx.f[0];
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[9] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[9]);
L_08b6e690:;
    ctx.f[1] = ctx.f[11] * ctx.f[18];
    ctx.f[4] = ctx.f[10] * ctx.f[6];
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[3] = ctx.f[0] * ctx.f[19];
    ctx.f[1] = ctx.f[0] * ctx.f[18];
    ctx.f[2] = ctx.f[0] * ctx.f[6];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[5] = ctx.f[5] + ctx.f[3];
    ctx.f[8] = ctx.f[12] * ctx.f[19];
    ctx.f[6] = ctx.f[6] + ctx.f[1];
    ctx.f[1] = ctx.f[17] * ctx.f[12];
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = ctx.f[0] * ctx.f[17];
    ctx.f[3] = ctx.f[17] * ctx.f[11];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[8];
    ctx.f[2] = ctx.f[17] * ctx.f[10];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[3];
    ctx.f[4] = ctx.f[0] - ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[2];
    ctx.r[2] = f32_to_u32(ctx.f[13]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.r[2] = 0x08c00000u;
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16144));
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[4]);
    ctx.f[8] = ctx.f[12] + ctx.f[12];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[7]);
    ctx.f[10] = ctx.f[10] + ctx.f[10];
    ctx.f[11] = ctx.f[11] + ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[6]);
    ctx.r[3] = ctx.r[17] + uint32_t(48);
    ctx.r[2] = ctx.r[16] + uint32_t(144);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808081u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[16] + uint32_t(144), ctx.f[10]);
    ctx.r[4] = ctx.r[16] + 0u;
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[8]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[6]);
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[5]); ctx.r[31] = 0x08b6e7acu; sub_08a58808(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(64);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(64));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[7] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.f[8] = ctx.f[6] * ctx.f[8];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[7] = ctx.f[6] * ctx.f[7];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = ctx.f[2] * ctx.f[0];
    ctx.f[4] = ctx.f[2] * ctx.f[4];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[8];
    ctx.r[3] = ctx.r[17] + uint32_t(16);
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[4] = ctx.f[4] - ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08b6e86c:;
    { ctx.r[4] = 0u + 0u; goto L_08b6e314; }
L_08b6e874:;
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(16128));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16132));
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = ctx.f[5] * ctx.f[5];
    ctx.r[2] = 0x08c00000u;
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16136));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16140));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.r[2] = f32_to_u32(ctx.f[13]);
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[9] = ctx.f[2] + ctx.f[3];
    ctx.f[13] = ctx.f[5];
    ctx.f[4] = ctx.f[0] * ctx.f[7];
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.f[2] = ctx.f[0] * ctx.f[15];
    ctx.f[3] = ctx.f[0] * ctx.f[16];
    ctx.f[1] = ctx.f[0] * ctx.f[14];
    ctx.f[10] = ctx.f[0] * ctx.f[10];
    ctx.f[11] = ctx.f[0] * ctx.f[11];
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[12]);
    { g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[9]); goto L_08b6e690; }
L_08b6e918:;
    { ctx.f[5] = ctx.f[4] * ctx.f[4]; goto L_08b6e634; }
L_08b6e920:;
    { ctx.r[3] = 0u + 0u; goto L_08b6e2ec; }
L_08b6e928:;
    { ctx.r[4] = 0u + 0u; goto L_08b6e2c0; }
L_08b6e930:;
    { ctx.r[3] = 0u + 0u; goto L_08b6e290; }
}

void sub_08b6e938(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089e0d70(ctx); return; }
}

void sub_08b6e940(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_089e0e18(ctx); return; }
}

void sub_08b6e948(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b6e950(ctx); return; }
}

void sub_08b6e950(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(4); sub_08a5d770(ctx); return; }
}

void sub_08b6e980(PspCpuContext& ctx) {
    { ctx.r[4] = ctx.r[4] + uint32_t(-8); sub_08b6e988(ctx); return; }
}

void sub_08b6e988(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    ctx.r[3] = ctx.r[3] + uint32_t(8320);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]); return; }
}

void sub_08b6e9a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    ctx.r[21] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[12] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = ctx.r[12] << 2;
    ctx.r[3] = ctx.r[12] << 4;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[20] = ctx.r[17] + ctx.r[3];
    ctx.r[2] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[18] = ctx.r[16] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[9]);
    { bool _take = (ctx.r[17] == ctx.r[20]); g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[10]); if (_take) { goto L_08b6ea6c; } }
L_08b6ea1c:;
    if (ctx.r[16] == ctx.r[18]) { ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b6ea38; }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08b6ea5c; } }
    ctx.r[16] = g_mem->read32(ctx.r[23] + uint32_t(0));
L_08b6ea38:;
    if (ctx.r[18] == ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b6ec9c; }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_08b6ea50; }
L_08b6ea48:;
    if (ctx.r[18] == ctx.r[16]) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_08b6ec9c; }
L_08b6ea50:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[16] = ctx.r[16] + uint32_t(4); if (_take) { goto L_08b6ea48; } }
L_08b6ea5c:;
    ctx.r[17] = ctx.r[17] + uint32_t(12);
    { bool _take = (ctx.r[20] != ctx.r[17]); /* nop */ if (_take) { goto L_08b6ea1c; } }
    ctx.r[4] = g_mem->read32(ctx.r[23] + uint32_t(4));
L_08b6ea6c:;
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(0));
    { bool _take = (ctx.r[4] == ctx.r[12]); g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]); if (_take) { goto L_08b6ec58; } }
    ctx.r[18] = g_mem->read32(ctx.r[23] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[4] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = ctx.r[12] << 2;
    ctx.r[2] = ctx.r[12] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[4] = ctx.r[5] + ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[7] = ctx.r[5] + 0u; if (_take) { goto L_08b6ec58; } }
L_08b6eaa8:;
    if (ctx.r[5] == ctx.r[4]) { ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0)); goto L_08b6eac4; }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = ctx.r[5] + uint32_t(12); if (_take) { goto L_08b6ec48; } }
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(0));
L_08b6eac4:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[20] = ctx.r[12] + uint32_t(1);
    ctx.r[2] = ctx.r[18] - ctx.r[2];
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[16] = uint32_t(int32_t(ctx.r[2]) >> 2);
    ctx.r[3] = (int32_t(ctx.r[5]) < int32_t(ctx.r[20])) ? 1u : 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[12] - ctx.r[16]; if (_take) { goto L_08b6eafc; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[20])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[20]));
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[6] = 0u + uint32_t(12); ctx.r[31] = 0x08b6eaf8u; sub_08a52414(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b6eafc:;
    ctx.r[2] = ctx.r[16] + uint32_t(1);
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[4] = ctx.r[16] << 2;
    ctx.r[5] = ctx.r[16] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[4] = ctx.r[17] + uint32_t(-1);
    ctx.r[6] = ctx.r[7] + ctx.r[3];
    { bool _take = (int32_t(ctx.r[4]) < 0); ctx.r[8] = ctx.r[7] + ctx.r[5]; if (_take) { goto L_08b6eb6c; } }
    ctx.r[2] = ctx.r[4] << 4;
    ctx.r[3] = ctx.r[4] << 2;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[7] = ctx.r[6] + ctx.r[2];
    ctx.r[6] = ctx.r[8] + ctx.r[2];
    ctx.r[8] = 0u + 0u;
L_08b6eb40:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(-12);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[4]);
    { bool _take = (ctx.r[17] != ctx.r[8]); ctx.r[7] = ctx.r[7] + uint32_t(-12); if (_take) { goto L_08b6eb40; } }
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b6eb6c:;
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[20]);
    ctx.r[17] = ctx.r[5] + ctx.r[7];
    ctx.r[6] = ctx.r[21] + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[20] = ctx.r[21] + uint32_t(4);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6eb94u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[21] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[20] + uint32_t(4), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(0)); ctx.r[31] = 0x08b6ebc0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b6ed28; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = g_mem->read32(ctx.r[22] + uint32_t(0)); if (_take) { goto L_08b6ec88; } }
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1440)));
L_08b6ebf8:;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2464));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[4] = ctx.r[30] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[22] + 0u; ctx.r[31] = 0x08b6ec20u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]);
L_08b6ec24:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[5] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[12] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[3] = ctx.r[12] << 2;
    ctx.r[2] = ctx.r[12] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[7] + ctx.r[2];
L_08b6ec48:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[18] = ctx.r[18] + uint32_t(4);
    { bool _take = (ctx.r[2] != ctx.r[18]); /* nop */ if (_take) { goto L_08b6eaa8; } }
L_08b6ec58:;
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
L_08b6ec88:;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(416))); goto L_08b6ebf8; }
L_08b6ec9c:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(16)); ctx.r[31] = 0x08b6ecacu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = 0xaaaa0000u;
    ctx.r[2] = ctx.r[2] | 0xaaabu;
    ctx.r[3] = ctx.r[17] - ctx.r[7];
    ctx.r[3] = uint32_t(int32_t(ctx.r[3]) >> 2);
    { int64_t p = int64_t(int32_t(ctx.r[3])) * int64_t(int32_t(ctx.r[2])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    ctx.r[12] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[6] = ctx.r[3] << 2;
    ctx.r[12] = ctx.r[12] + uint32_t(-1);
    ctx.r[8] = ctx.lo;
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[12])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[12]); if (_take) { goto L_08b6ecec; } }
    { ctx.r[17] = ctx.r[17] + uint32_t(-12); goto L_08b6ed20; }
L_08b6ece8:;
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b6ecec:;
    ctx.r[2] = ctx.r[6] + ctx.r[7];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(20));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]);
    ctx.r[12] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[8]) < int32_t(ctx.r[12])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(12); if (_take) { goto L_08b6ece8; } }
    ctx.r[17] = ctx.r[17] + uint32_t(-12);
L_08b6ed20:;
    { ctx.r[20] = ctx.r[20] + uint32_t(-12); goto L_08b6ea5c; }
L_08b6ed28:;
    { /* nop */ ctx.r[31] = 0x08b6ed30u; sub_08a16430(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); goto L_08b6ec24; }
}

void sub_08b6ed38(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a02a80(ctx); return; }
}

void sub_08b6ed48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[22]);
    ctx.r[22] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    ctx.r[18] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[21]);
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[20]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(96));
    ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(8));
    psp_vfpu_exec(ctx, *g_mem, 0xda200000u);
    psp_vfpu_exec(ctx, *g_mem, 0xda210010u);
    psp_vfpu_exec(ctx, *g_mem, 0xda220020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba70000u);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(16));
    ctx.r[5] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8)); if (_take) { goto L_08b6f388; } }
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(156));
    ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(156));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(160));
    ctx.f[20] = ctx.f[0] * ctx.f[0];
    ctx.f[12] = ctx.f[12] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.r[21] = 0x08c00000u;
    ctx.f[20] = ctx.f[20] * ctx.f[2];
    ctx.f[12] = ctx.f[12] * ctx.f[1];
    ctx.f[21] = g_mem->readf32(ctx.r[21] + uint32_t(16476));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[12] = ctx.f[12] + ctx.f[20];
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[23] = ctx.r[29] + uint32_t(128);
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[3]; ctx.f[12] = ctx.f[0] + ctx.f[12]; ctx.r[31] = 0x08b6ee0cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + uint32_t(48);
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(80));
    ctx.f[6] = ctx.f[6] - ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[5] = ctx.f[5] - ctx.f[4];
    ctx.f[2] = ctx.f[3] * ctx.f[2];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.f[19] = u32_to_f32(0u);
    ctx.f[18] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[21];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[18]);
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[20] = ctx.f[20] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[9] = ctx.f[19] - ctx.f[20];
    ctx.f[10] = ctx.f[20] + ctx.f[18];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[11] = ctx.f[20] + ctx.f[19];
    ctx.f[7] = ctx.f[18] - ctx.f[20];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[1]);
    ctx.f[8] = ctx.f[1] - ctx.f[20];
    ctx.f[1] = ctx.f[20] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[2];
    ctx.f[5] = ctx.f[5] * ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[8]);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[9]);
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[7]);
    ctx.f[0] = ctx.f[3] - ctx.f[20];
    ctx.f[20] = ctx.f[20] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[20]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[19]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10080u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20060u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00080u);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10090u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00090u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(156));
    ctx.f[16] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.fcr31 = (ctx.f[19] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[17] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[21] = ctx.f[16] - ctx.f[14];
    ctx.f[8] = ctx.f[15] - ctx.f[12];
    ctx.f[20] = ctx.f[13] - ctx.f[11];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[9] = ctx.f[17] - ctx.f[10]; if (_take) { goto L_08b6f014; } }
    ctx.r[2] = ctx.r[17] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(128));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[3] = ctx.f[18] - ctx.f[3];
    ctx.f[1] = ctx.f[1] - ctx.f[4];
    ctx.f[0] = ctx.f[0] - ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xda220090u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(92));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(88));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[2] = ctx.f[1] * ctx.f[2];
    ctx.f[6] = ctx.f[1] * ctx.f[6];
    ctx.f[3] = ctx.f[1] * ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
L_08b6f014:;
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[19]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[19]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00050u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[14] = ctx.f[14] + ctx.f[0];
    ctx.f[12] = ctx.f[12] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[14]);
    ctx.f[11] = ctx.f[11] + ctx.f[0];
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[12]);
    ctx.f[16] = ctx.f[16] + ctx.f[0];
    ctx.f[15] = ctx.f[15] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[11]);
    ctx.f[13] = ctx.f[13] + ctx.f[0];
    ctx.f[17] = ctx.f[17] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[17]);
L_08b6f0a4:;
    if (ctx.r[18] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_08b6f338; }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[14]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4)); if (_take) { goto L_08b6f3e4; } }
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = 0u + uint32_t(8); if (_take) { goto L_08b6f3f4; } }
L_08b6f0d0:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = 0u + uint32_t(4);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6f40c; } }
L_08b6f0e8:;
    ctx.r[4] = 0u + uint32_t(2);
L_08b6f0ec:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[10]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_08b6f104; } }
    ctx.r[3] = 0u + 0u;
L_08b6f104:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.r[2] = ctx.r[4] | ctx.r[2];
    ctx.r[4] = ctx.r[3] | ctx.r[2];
    ctx.fcr31 = (ctx.f[16] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[5] = ctx.r[18] + uint32_t(16); if (_take) { goto L_08b6f41c; } }
    ctx.r[3] = 0u + uint32_t(8);
L_08b6f124:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[15] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08b6f13c; } }
    ctx.r[2] = 0u + uint32_t(4);
L_08b6f13c:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[13] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6f414; } }
    ctx.r[3] = 0u + uint32_t(2);
L_08b6f154:;
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    ctx.r[2] = ctx.r[2] & ctx.r[4];
    ctx.r[3] = 0u + uint32_t(14);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_08b6f350; } }
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(16476));
    ctx.r[2] = 0x08c00000u;
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(16480));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(40), 0u);
    ctx.f[17] = ctx.f[0] + ctx.f[17];
    ctx.f[14] = ctx.f[14] - ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(36), 0u);
    ctx.f[12] = ctx.f[12] - ctx.f[0];
    ctx.f[11] = ctx.f[11] - ctx.f[0];
    g_mem->write32(ctx.r[29] + uint32_t(32), 0u);
    ctx.f[10] = ctx.f[10] - ctx.f[0];
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    ctx.f[16] = ctx.f[0] + ctx.f[16];
    ctx.f[15] = ctx.f[0] + ctx.f[15];
    ctx.f[13] = ctx.f[0] + ctx.f[13];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[5] = ctx.f[5] * ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[5]);
    ctx.f[7] = ctx.f[7] * ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[17]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16484));
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[7]);
    ctx.f[9] = ctx.f[9] * ctx.f[1];
    ctx.f[7] = ctx.f[21] * ctx.f[1];
    ctx.f[8] = ctx.f[8] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = ctx.f[20] * ctx.f[1];
    ctx.f[2] = -ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = -ctx.f[8];
    ctx.f[4] = -ctx.f[1];
    ctx.f[5] = -ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[5]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10050u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00050u);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[9]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20070u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00060u);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[6] = ctx.f[14] + ctx.f[6];
    ctx.f[7] = ctx.f[12] + ctx.f[7];
    ctx.f[5] = ctx.f[11] + ctx.f[5];
    ctx.f[4] = ctx.f[10] + ctx.f[4];
    ctx.f[1] = ctx.f[16] + ctx.f[1];
    ctx.f[3] = ctx.f[15] + ctx.f[3];
    ctx.f[2] = ctx.f[13] + ctx.f[2];
    ctx.f[0] = ctx.f[17] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[7]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[4]);
    g_mem->writef32(ctx.r[18] + uint32_t(0), ctx.f[6]);
    g_mem->writef32(ctx.r[18] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[2]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_08b6f338:;
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[22] + 0u; ctx.r[31] = 0x08b6f34cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = 0u + 0u;
L_08b6f350:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(192));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(176));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(212));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b6f388:;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[21] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[21] + uint32_t(16476));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[23] = ctx.r[29] + uint32_t(128);
    ctx.f[12] = ctx.f[0] * ctx.f[12];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = ctx.r[23] + 0u; ctx.r[31] = 0x08b6f3b0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[16] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[17] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[21] = ctx.f[16] - ctx.f[14];
    ctx.f[8] = ctx.f[15] - ctx.f[12];
    ctx.f[20] = ctx.f[13] - ctx.f[11];
    { ctx.f[9] = ctx.f[17] - ctx.f[10]; goto L_08b6f0a4; }
L_08b6f3e4:;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_08b6f0d0; } }
L_08b6f3f4:;
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = 0u + 0u;
    ctx.fcr31 = (ctx.f[0] <= ctx.f[11]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b6f0e8; } }
L_08b6f40c:;
    { ctx.r[4] = 0u + 0u; goto L_08b6f0ec; }
L_08b6f414:;
    { ctx.r[3] = 0u + 0u; goto L_08b6f154; }
L_08b6f41c:;
    { ctx.r[3] = 0u + 0u; goto L_08b6f124; }
}

void sub_08b6f424(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b6f474; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b6f474u; sub_08a5d770(ctx); }
L_08b6f474:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6f4a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[30] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    ctx.r[22] = ctx.r[11] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    ctx.r[20] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[18] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[13] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[2] = 0x80000000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    ctx.r[5] = ctx.r[18] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = ctx.r[18] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.r[12] = ctx.r[2] + uint32_t(16);
    ctx.r[12] = (ctx.r[12] & ~0xfu) | ((0u & 0xfu) << 0);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[15] = g_mem->read32(ctx.r[13] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[13] + uint32_t(28));
    ctx.r[17] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[14] = ctx.r[15] + ctx.r[12];
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[3] = ctx.r[3] - ctx.r[2];
    ctx.r[5] = ctx.r[17] + ctx.r[5];
    ctx.r[4] = (ctx.r[4] < ctx.r[14]) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[7]);
    ctx.r[23] = ctx.r[16] + ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[10]);
    { bool _take = (ctx.r[4] != 0u); g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[5]); if (_take) { goto L_08b6f978; } }
    ctx.r[4] = ctx.r[15] + 0u;
    g_mem->write32(ctx.r[13] + uint32_t(16), ctx.r[14]);
L_08b6f564:;
    ctx.r[2] = 0x80000000u;
    ctx.r[2] = ctx.r[18] | ctx.r[2];
    ctx.r[18] = g_mem->read32(ctx.r[19] + uint32_t(4));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[3] = (int32_t(ctx.r[5]) < int32_t(ctx.r[18])) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[4]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]); if (_take) { goto L_08b6f5a8; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[18])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[18]));
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = 0u + uint32_t(12); ctx.r[31] = 0x08b6f5a4u; sub_08a52414(ctx); }
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_08b6f5a8:;
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[22] + uint32_t(4);
    ctx.r[3] = ctx.r[22] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[18]);
L_08b6f5c4:;
    { bool _take = (ctx.r[16] == ctx.r[23]); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b6f614; } }
L_08b6f5cc:;
    { bool _take = (ctx.r[4] == ctx.r[17]); /* nop */ if (_take) { goto L_08b6f614; } }
    ctx.r[18] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = (ctx.r[18] == ctx.r[2]); ctx.r[2] = (ctx.r[18] < ctx.r[2]) ? 1u : 0u; if (_take) { goto L_08b6f898; } }
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0)); goto L_08b6f8bc; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    if (ctx.r[4] == 0u) { ctx.r[16] = ctx.r[16] + uint32_t(12); goto L_08b6f60c; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(36)); ctx.r[31] = 0x08b6f608u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[16] = ctx.r[16] + uint32_t(12);
L_08b6f60c:;
    { bool _take = (ctx.r[16] != ctx.r[23]); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b6f5cc; } }
L_08b6f614:;
    { bool _take = (ctx.r[23] == ctx.r[16]); ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20)); if (_take) { goto L_08b6f64c; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_08b6f620:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_08b6f614; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x08b6f640u; g_hle->dispatchCall(ctx, _tgt); }
    if (ctx.r[23] != ctx.r[16]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_08b6f620; }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_08b6f64c:;
    { bool _take = (ctx.r[2] == ctx.r[17]); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b6f754; } }
    ctx.r[21] = ctx.r[22] + uint32_t(4);
    { ctx.r[18] = ctx.r[22] + uint32_t(32); goto L_08b6f6a8; }
L_08b6f660:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(1440)));
L_08b6f664:;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[7];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2464));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[5] = ctx.r[21] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08b6f68cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[3] == ctx.r[17]); ctx.r[19] = ctx.r[19] + uint32_t(12); if (_take) { goto L_08b6f750; } }
L_08b6f6a8:;
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x08b6f6c4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[21] + uint32_t(4), ctx.r[16]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08b6f6f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b6f72c; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(16));
    ctx.r[2] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[2] + ctx.r[5]; if (_take) { goto L_08b6f660; } }
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(416))); goto L_08b6f664; }
L_08b6f72c:;
    { /* nop */ ctx.r[31] = 0x08b6f734u; sub_08a16430(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(20));
    { bool _take = (ctx.r[3] != ctx.r[17]); ctx.r[19] = ctx.r[19] + uint32_t(12); if (_take) { goto L_08b6f6a8; } }
L_08b6f750:;
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b6f754:;
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] + 0u; if (_take) { goto L_08b6f7e0; } }
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_08b6f79c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[6] = ctx.r[2] - ctx.r[6]; ctx.r[31] = 0x08b6f798u; sub_08a5d770(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_08b6f79c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[7] << 4;
    ctx.r[5] = ctx.r[2] - ctx.r[5];
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x08b6f7b8u; sub_08a5dff8(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = 0x40000000u;
    ctx.r[3] = ctx.r[3] & ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[3] = ctx.r[7] | ctx.r[3];
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_08b6f7e0:;
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[7]);
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_08b6f824; } }
    ctx.r[8] = 0u + 0u;
    ctx.r[6] = 0u + 0u;
L_08b6f7f8:;
    ctx.r[2] = ctx.r[9] + ctx.r[6];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    ctx.r[2] = ctx.r[10] + ctx.r[6];
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(12);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[8]); g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[5]); if (_take) { goto L_08b6f7f8; } }
L_08b6f824:;
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[5] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]); if (_take) { goto L_08b6f9c8; } }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_08b6f840:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b6f868; } }
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x08b6f868u; sub_08a5d770(ctx); }
L_08b6f868:;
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
L_08b6f898:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[18]);
    ctx.r[16] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[19] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[3]);
    { ctx.r[19] = ctx.r[19] + uint32_t(12); goto L_08b6f5c4; }
L_08b6f8bc:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[18] + 0u; ctx.r[31] = 0x08b6f8d4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[22] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[30] + 0u;
    g_mem->write32(ctx.r[21] + uint32_t(4), ctx.r[18]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[9] = g_mem->read32(ctx.r[17] + uint32_t(0)); ctx.r[31] = 0x08b6f900u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_08b6f9a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[22] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { bool _take = (ctx.r[4] == 0u); ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(0)); if (_take) { goto L_08b6f994; } }
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(1440)));
L_08b6f938:;
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(2464));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[4] = ctx.r[30] + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[20] + 0u; ctx.r[31] = 0x08b6f960u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    { ctx.r[19] = ctx.r[19] + uint32_t(12); goto L_08b6f5c4; }
L_08b6f978:;
    ctx.r[3] = g_mem->read32(ctx.r[13] + uint32_t(0));
    ctx.r[4] = ctx.r[13] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[12] + 0u; ctx.r[31] = 0x08b6f98cu; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[2] + 0u; goto L_08b6f564; }
L_08b6f994:;
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(416))); goto L_08b6f938; }
L_08b6f9a8:;
    { /* nop */ ctx.r[31] = 0x08b6f9b0u; sub_08a16430(ctx); }
    g_mem->write32(ctx.r[19] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[17] = ctx.r[17] + uint32_t(4);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
    { ctx.r[19] = ctx.r[19] + uint32_t(12); goto L_08b6f5c4; }
L_08b6f9c8:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b6f9d8u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(8)); goto L_08b6f840; }
}

void sub_08b6f9e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b6fa10u; sub_08a0364c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b6faa8; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b6fa24:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b6fa24; } }
L_08b6faa8:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b6fb38; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b6fb50; } }
L_08b6fb38:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b6fb50:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b6fb78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b6fbc4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b6fbc4u; sub_08a5d770(ctx); }
L_08b6fbc4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b6fbe0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b6fc08:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b6fc08; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16500));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b6fd0c; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b6fcf4u; sub_08a02fc0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b6fd0c:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b6fd24u; sub_08a02fc0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b6fd30(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16504));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b6fd68u; sub_08a03338(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b6fd74(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b6fda4u; sub_08a02ca0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b6fdb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b6fddcu; sub_08a02ca0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b6fde8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16508));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]); ctx.r[31] = 0x08b6fe1cu; sub_08a03338(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b6fe28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    ctx.r[15] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[24] = ctx.r[5] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[11] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b6fe48:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[10] != ctx.r[6]); g_mem->write32(ctx.r[11] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b6fe48; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16512));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b6ff4c; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[9]); ctx.r[31] = 0x08b6ff34u; sub_08a02fc0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b6ff4c:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b6ff64u; sub_08a02fc0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b6ff70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b6ffc0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b6ffc0u; sub_08a5d770(ctx); }
L_08b6ffc0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b6fff0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b7003c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b7003cu; sub_08a5d770(ctx); }
L_08b7003c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b70058(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b700a4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b700a4u; sub_08a5d770(ctx); }
L_08b700a4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b700c0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[17] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13080);
    { bool _take = (int32_t(ctx.r[3]) < 0); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_08b70110; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b70110u; sub_08a5d770(ctx); }
L_08b70110:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b70140(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a06118(ctx); return; }
}

void sub_08b70150(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a04044(ctx); return; }
}

void sub_08b70160(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b70190u; sub_08a043b8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b70228; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b701a4:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b701a4; } }
L_08b70228:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b702b8; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b702d0; } }
L_08b702b8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b702d0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b702f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b70328u; sub_08a0556c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b703c0; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b7033c:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b7033c; } }
L_08b703c0:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b70450; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b70468; } }
L_08b70450:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b70468:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b70490(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13448);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b704d0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b704d0u; sub_08a5d770(ctx); }
L_08b704d0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b70500(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16536));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b70538u; sub_08a056dc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b70544(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b70574u; sub_08a059cc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b70580(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b705acu; sub_08a02ca0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b705b8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16540));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]); ctx.r[31] = 0x08b705ecu; sub_08a03338(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b705f8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13448);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b70634; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b70634u; sub_08a5d770(ctx); }
L_08b70634:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b70650(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[25] = ctx.r[6] + 0u;
    ctx.r[15] = ctx.r[9] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[31] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[7] + 0u;
    ctx.r[10] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b70678:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(12));
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    g_mem->write32(ctx.r[10] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[10] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[9] != ctx.r[6]); g_mem->write32(ctx.r[10] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b70678; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[11] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[9] + uint32_t(8));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[4] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[9] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16548));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[10] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[10] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[15] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b70780; } }
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[9] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[15]); ctx.r[31] = 0x08b70768u; sub_08a0584c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b70780:;
    ctx.r[6] = ctx.r[31] + 0u;
    ctx.r[8] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[24] + 0u;
    ctx.r[5] = ctx.r[25] + 0u;
    ctx.r[7] = ctx.r[14] + 0u;
    { ctx.r[9] = 0u + 0u; ctx.r[31] = 0x08b7079cu; sub_08a0584c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b707a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    ctx.r[15] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[24] = ctx.r[5] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[11] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b707c8:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[10] != ctx.r[6]); g_mem->write32(ctx.r[11] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b707c8; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16552));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b708cc; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[9]); ctx.r[31] = 0x08b708b4u; sub_08a02fc0(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b708cc:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b708e4u; sub_08a02fc0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b708f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13448);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b70930; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b70930u; sub_08a5d770(ctx); }
L_08b70930:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b70960(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13448);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b7099c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b7099cu; sub_08a5d770(ctx); }
L_08b7099c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b709b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13448);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b709f4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b709f4u; sub_08a5d770(ctx); }
L_08b709f4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b70a10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13448);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(56));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b70a50; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(48)); ctx.r[31] = 0x08b70a50u; sub_08a5d770(ctx); }
L_08b70a50:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b70a80(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14472);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b70ac0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b70ac0u; sub_08a5d770(ctx); }
L_08b70ac0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b70af0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14472);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b70b2c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b70b2cu; sub_08a5d770(ctx); }
L_08b70b2c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b70b48(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14472);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b70b84; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b70b84u; sub_08a5d770(ctx); }
L_08b70b84:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b70ba0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14472);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b70be0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b70be0u; sub_08a5d770(ctx); }
L_08b70be0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b70c10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b70c40u; sub_08a04d70(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b70cd8; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b70c54:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b70c54; } }
L_08b70cd8:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b70d68; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b70d80; } }
L_08b70d68:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b70d80:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b70da8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14104);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b70de8; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b70de8u; sub_08a5d770(ctx); }
L_08b70de8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b70e18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[6]);
    ctx.r[4] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[8]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b70e58u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[2]); ctx.r[31] = 0x08b70e68u; sub_08980594(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_08b70e78(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b70eb4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b70eb4u; sub_08a5d770(ctx); }
L_08b70eb4:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b70ed0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16560));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b70f08u; sub_08a05b48(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b70f14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16564));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]); ctx.r[31] = 0x08b70f48u; sub_08b70ed0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b70f54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b70f7c:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b70f7c; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16568));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b71080; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b71068u; sub_08a05d3c(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b71080:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b71098u; sub_08a05d3c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b710a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[14] = ctx.r[29] + uint32_t(96);
    ctx.r[15] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[24] = ctx.r[5] + 0u;
    ctx.r[10] = ctx.r[7] + 0u;
    ctx.r[11] = ctx.r[14] + 0u;
    ctx.r[6] = ctx.r[7] + uint32_t(96);
L_08b710c4:;
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(12));
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[2]);
    ctx.r[10] = ctx.r[10] + uint32_t(16);
    ctx.r[11] = ctx.r[11] + uint32_t(16);
    g_mem->write32(ctx.r[11] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[11] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[10] != ctx.r[6]); g_mem->write32(ctx.r[11] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b710c4; } }
    ctx.r[3] = ctx.r[7] + uint32_t(80);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(80));
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = -ctx.f[1];
    ctx.f[0] = -ctx.f[0];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[6] = g_mem->read32(ctx.r[10] + uint32_t(8));
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[4] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[10] + uint32_t(4));
    ctx.r[12] = g_mem->read32(ctx.r[7] + uint32_t(80));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16572));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[11] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[11] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[11] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[9] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[13]); if (_take) { goto L_08b711c8; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[13]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[9]); ctx.r[31] = 0x08b711b0u; sub_08b70f54(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b711c8:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[14] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b711e0u; sub_08b70f54(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b711ec(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b7121cu; sub_08a05f3c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b71228(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b71254u; sub_08b711ec(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b71260(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14104);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b712a0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b712a0u; sub_08a5d770(ctx); }
L_08b712a0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b712d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b7130c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b7130cu; sub_08a5d770(ctx); }
L_08b7130c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b71328(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14104);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b71364; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b71364u; sub_08a5d770(ctx); }
L_08b71364:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b71380(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14104);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 2; if (_take) { goto L_08b713c0; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16)); ctx.r[31] = 0x08b713c0u; sub_08a5d770(ctx); }
L_08b713c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b713f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14472);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b71430; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b71430u; sub_08a5d770(ctx); }
L_08b71430:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_08b71460(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14472);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(20));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 3; if (_take) { goto L_08b7149c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(12)); ctx.r[31] = 0x08b7149cu; sub_08a5d770(ctx); }
L_08b7149c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_08b714b8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b714c0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b714e4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b714f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b71518(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b71528(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-288);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[21]);
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[20] = ctx.r[8] + 0u; if (_take) { goto L_08b71998; } }
L_08b71580:;
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[23] + uint32_t(8));
    ctx.r[6] = ctx.r[22] + uint32_t(4);
    ctx.r[14] = g_mem->read32(ctx.r[23] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[0]);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[0]);
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.r[15] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[6]);
    ctx.r[10] = ctx.r[29] + uint32_t(80);
    ctx.r[9] = ctx.r[29] + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[0]);
    ctx.r[8] = ctx.r[29] + uint32_t(112);
    ctx.r[13] = ctx.r[29] + uint32_t(68);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[10] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    ctx.f[0] = ctx.f[1];
    ctx.r[12] = ctx.r[29] + uint32_t(72);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[1]);
    ctx.r[3] = ctx.r[14] + uint32_t(48);
    ctx.r[2] = ctx.r[15] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[2]);
    ctx.r[4] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[12]);
    ctx.r[11] = g_mem->read32(ctx.r[21] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[13]);
L_08b71658:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[13] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b71990; } }
    ctx.r[2] = g_mem->read32(ctx.r[21] + uint32_t(8));
    ctx.r[7] = ctx.r[11] + uint32_t(48);
    ctx.r[6] = ctx.r[29] + uint32_t(48);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[12]);
L_08b71790:;
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[13] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[6] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[3]);
    ctx.r[6] = ctx.r[6] + uint32_t(-16);
    { bool _take = (ctx.r[6] != ctx.r[15]); ctx.r[7] = ctx.r[7] + uint32_t(-16); if (_take) { goto L_08b71988; } }
    ctx.f[12] = g_mem->readf32(ctx.r[14] + uint32_t(16));
    ctx.f[13] = g_mem->readf32(ctx.r[11] + uint32_t(16));
    ctx.r[16] = ctx.r[29] + uint32_t(128);
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[29] + 0u;
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x08b71848u; sub_08996e40(ctx); }
    ctx.r[17] = ctx.r[30] + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u | 0xffffu;
L_08b71854:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(224));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12))); if (_take) { goto L_08b71960; } }
    ctx.r[10] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = ctx.r[21] + 0u;
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[8] = ctx.r[20] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[9] = 0u + 0u; if (_take) { goto L_08b719b8; } }
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_08b71890:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(48);
    g_mem->write32(ctx.r[20] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12)));
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
L_08b718e4:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[16] = ctx.r[16] + uint32_t(32);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(2); if (_take) { goto L_08b71854; } }
    ctx.r[6] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[6] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276)); if (_take) { goto L_08b71934; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20616);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b71924u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(276));
L_08b71934:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(256));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(288); return; }
L_08b71960:;
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b718e4; } }
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(4)); ctx.r[31] = 0x08b7197cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    { g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(ctx.r[3])); goto L_08b718e4; }
L_08b71988:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64)); goto L_08b71790; }
L_08b71990:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64)); goto L_08b71658; }
L_08b71998:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20628);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b719a8u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b71580; }
L_08b719b8:;
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b719ccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[3] == ctx.r[19]); g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(ctx.r[2])); if (_take) { goto L_08b718e4; } }
    { ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_08b71890; }
}

void sub_08b719e0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b719e8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b71a0c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-304);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[30]);
    ctx.r[30] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(284), ctx.r[23]);
    ctx.r[23] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(280), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[4]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[21] = ctx.r[8] + 0u; if (_take) { goto L_08b71e78; } }
L_08b71a64:;
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[15] = g_mem->read32(ctx.r[30] + uint32_t(0));
    ctx.r[16] = ctx.r[29] + uint32_t(16);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[13] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[14] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(240));
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[0]);
    ctx.f[0] = ctx.f[1];
    ctx.r[6] = ctx.r[2] + uint32_t(20);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[1]);
    ctx.r[11] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[29] + uint32_t(112);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[2]);
    ctx.r[9] = ctx.r[29] + uint32_t(128);
    ctx.r[14] = ctx.r[29] + uint32_t(84);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[3]);
    ctx.r[13] = ctx.r[29] + uint32_t(88);
    ctx.r[3] = ctx.r[15] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[7]);
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[4] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    ctx.r[12] = g_mem->read32(ctx.r[22] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[14]);
L_08b71b2c:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[14] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[13] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b71d08; } }
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(8));
    ctx.r[8] = ctx.r[12] + uint32_t(64);
    ctx.r[7] = ctx.r[29] + uint32_t(64);
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + uint32_t(32);
    ctx.r[5] = ctx.r[2] + uint32_t(48);
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[15] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.f[0] = ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[12]);
L_08b71c64:;
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[14] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[13] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->write32(ctx.r[7] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]);
    ctx.r[7] = ctx.r[7] + uint32_t(-16);
    { bool _take = (ctx.r[7] == ctx.r[16]); ctx.r[8] = ctx.r[8] + uint32_t(-16); if (_take) { goto L_08b71d10; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80)); goto L_08b71c64; }
L_08b71d08:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80)); goto L_08b71b2c; }
L_08b71d10:;
    ctx.f[12] = g_mem->readf32(ctx.r[15] + uint32_t(16));
    ctx.f[13] = g_mem->readf32(ctx.r[12] + uint32_t(16));
    ctx.f[14] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.r[16] = ctx.r[29] + uint32_t(144);
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[7] = 0u + uint32_t(1);
    { ctx.r[8] = ctx.r[16] + 0u; ctx.r[31] = 0x08b71d34u; sub_08997630(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[20] = ctx.r[23] + uint32_t(4);
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u | 0xffffu;
L_08b71d44:;
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12))); if (_take) { goto L_08b71e4c; } }
    ctx.r[10] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[7] = ctx.r[23] + 0u;
    ctx.r[8] = ctx.r[21] + 0u;
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[9] = 0u + 0u; if (_take) { goto L_08b71e98; } }
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
L_08b71d7c:;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[3] + uint32_t(48);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(28));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12)));
    g_mem->write32(ctx.r[3] + uint32_t(32), ctx.r[2]);
L_08b71dd0:;
    ctx.r[18] = ctx.r[18] + uint32_t(1);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[16] = ctx.r[16] + uint32_t(32);
    { bool _take = (ctx.r[18] != ctx.r[2]); ctx.r[17] = ctx.r[17] + uint32_t(2); if (_take) { goto L_08b71d44; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(292)); if (_take) { goto L_08b71e20; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20596);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b71e10u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(292));
L_08b71e20:;
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(288));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(284));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(280));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { ctx.r[29] = ctx.r[29] + uint32_t(304); return; }
L_08b71e4c:;
    { bool _take = (ctx.r[2] == ctx.r[19]); ctx.r[5] = ctx.r[2] + 0u; if (_take) { goto L_08b71dd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[21] + uint32_t(4)); ctx.r[31] = 0x08b71e6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    { g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(ctx.r[3])); goto L_08b71dd0; }
L_08b71e78:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20612);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b71e88u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b71a64; }
L_08b71e98:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(240));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x08b71eb0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[3] == ctx.r[19]); g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(ctx.r[2])); if (_take) { goto L_08b71dd0; } }
    { ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0)); goto L_08b71d7c; }
}

void sub_08b71ec4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b71ef4u; sub_08b71a0c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b71f8c; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b71f08:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b71f08; } }
L_08b71f8c:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b7201c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b72034; } }
L_08b7201c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b72034:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7205c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b72080(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b72090(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b720a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b720c8:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b720c8; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16616));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b721cc; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b721b4u; sub_08a15e80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b721cc:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b721e4u; sub_08a15e80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b721f0(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16620));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b72228u; sub_08a08548(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b72234(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16624));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b7226cu; sub_08a09088(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b72278(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b722a8u; sub_08a094fc(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b722b4(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b722e4u; sub_08a098e0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b722f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b72314(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b72324(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b72348(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b72358(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b72360(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[21]);
    ctx.r[21] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[19] = ctx.r[2] + uint32_t(48);
    { ctx.r[6] = ctx.r[19] + 0u; ctx.r[31] = 0x08b723acu; sub_08a5cf74(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[4] = std::fabs(ctx.f[4]);
    ctx.f[5] = std::fabs(ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[5]);
    ctx.r[7] = g_mem->read32(ctx.r[18] + uint32_t(0));
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8e20020u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[6] = ctx.f[6] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[3] = ctx.f[3] - ctx.f[4];
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.fcr31 = (ctx.f[6] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[2]);
    ctx.r[4] = ctx.r[7] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[1]);
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(0));
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[6]); if (_take) { goto L_08b727b8; } }
    ctx.r[3] = 0u + 0u;
L_08b72438:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(4); if (_take) { goto L_08b72454; } }
    ctx.r[2] = 0u + 0u;
L_08b72454:;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[3] | ctx.r[2]; if (_take) { goto L_08b727b0; } }
    ctx.r[3] = 0u + 0u;
L_08b72470:;
    ctx.r[2] = ctx.r[3] | ctx.r[2];
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0)); goto L_08b72648; }
    psp_vfpu_exec(ctx, *g_mem, 0xdba00040u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160103u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba30000u);
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[9] = ctx.f[1] - ctx.f[0];
    ctx.fcr31 = (ctx.f[3] < ctx.f[9]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104)); if (_take) { goto L_08b7278c; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(64));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[8] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[2] = (ctx.r[2] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(72));
    ctx.r[4] = ctx.r[4] ^ ctx.r[2];
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(76));
    ctx.r[6] = (ctx.r[6] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    ctx.r[7] = (ctx.r[7] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    ctx.r[8] = (ctx.r[8] & ~0x7fffffffu) | ((0u & 0x7fffffffu) << 0);
    ctx.r[5] = ctx.r[5] ^ ctx.r[6];
    ctx.r[3] = ctx.r[3] ^ ctx.r[7];
    ctx.r[2] = ctx.r[2] ^ ctx.r[8];
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[4]);
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[2]);
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[3] = -ctx.f[3];
    ctx.f[5] = -ctx.f[5];
    ctx.f[4] = -ctx.f[4];
    ctx.f[0] = -ctx.f[0];
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[3]);
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    ctx.r[3] = ctx.r[2] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[7] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[7]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[2] = ctx.f[4] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[2];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[8] = ctx.f[3];
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[3]);
    g_mem->write32(ctx.r[6] + uint32_t(12), 0u);
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16));
L_08b725cc:;
    ctx.f[0] = -ctx.f[9];
    ctx.f[6] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[0] - ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[6] = ctx.f[0] * ctx.f[6];
    ctx.f[7] = ctx.f[0] * ctx.f[7];
    ctx.f[3] = ctx.f[0] * ctx.f[3];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[5] = ctx.f[5] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[7];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[5]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[9]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08b72648:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[4] = ctx.f[0] - ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[1] = ctx.f[0] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.fcr31 = (ctx.f[1] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[0] = ctx.f[0] - ctx.f[3]; if (_take) { goto L_08b726e8; } }
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8)); if (_take) { goto L_08b727c0; } }
    ctx.f[3] = ctx.f[1];
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[7]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
L_08b726ac:;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16)); goto L_08b72748; }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(16));
L_08b726d0:;
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    ctx.f[8] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    { ctx.f[9] = ctx.f[0] - ctx.f[2]; goto L_08b725cc; }
L_08b726e8:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[4]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_08b727ec; }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = ctx.f[0];
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[2] << 2;
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + ctx.r[21];
    ctx.f[0] = u32_to_f32(0u);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[7]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(16)); goto L_08b726d0; }
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(16));
L_08b72748:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = -ctx.f[0];
    ctx.f[7] = -ctx.f[7];
    ctx.f[2] = -ctx.f[2];
    ctx.f[1] = -ctx.f[1];
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[7]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[8] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[0] = ctx.f[3] - ctx.f[0];
    { ctx.f[9] = ctx.f[0] - ctx.f[2]; goto L_08b725cc; }
L_08b7278c:;
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(96));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_08b727b0:;
    { ctx.r[3] = 0u + uint32_t(2); goto L_08b72470; }
L_08b727b8:;
    { ctx.r[3] = 0u + uint32_t(8); goto L_08b72438; }
L_08b727c0:;
    ctx.f[3] = ctx.f[0];
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = ctx.r[3] + uint32_t(32);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[7]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]); goto L_08b726ac; }
L_08b727ec:;
    ctx.f[3] = ctx.f[4];
    ctx.r[6] = ctx.r[17] + uint32_t(16);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[2] = 0u + 0u;
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[7]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]); goto L_08b726ac; }
}

void sub_08b72814(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[17] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); ctx.r[31] = 0x08b72844u; sub_08a0b244(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[17] + uint32_t(12336); if (_take) { goto L_08b728dc; } }
    ctx.r[3] = ctx.r[16] + uint32_t(16);
L_08b72858:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b72858; } }
L_08b728dc:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[17] + uint32_t(12320); if (_take) { goto L_08b7296c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[17] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[17] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b72984; } }
L_08b7296c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_08b72984:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b729ac(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b729d0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b729f4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b72a04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b72a14(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16636));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b72a4cu; sub_08a0b02c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b72a58(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b72a88u; sub_08a0ad90(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b72a94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b72abc:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b72abc; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16640));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b72bc0; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b72ba8u; sub_08a15e80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b72bc0:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b72bd8u; sub_08a15e80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b72be4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b72c10u; sub_08a0ad90(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b72c1c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16644));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b72c54u; sub_08a0b138(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b72c60(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b72c68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[20]);
    ctx.r[11] = ctx.r[29] + uint32_t(48);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(140), ctx.r[19]);
    ctx.r[6] = ctx.r[29] + uint32_t(96);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[17]);
    ctx.r[17] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[18] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[8] = ctx.r[2] + uint32_t(16);
    ctx.r[9] = ctx.r[2] + uint32_t(32);
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[12] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[11] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[8] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[0]);
    ctx.f[0] = ctx.f[2];
    ctx.r[16] = ctx.r[10] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[2]);
    ctx.r[8] = ctx.r[29] + uint32_t(80);
    ctx.r[5] = ctx.r[29] + uint32_t(112);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[1]);
    ctx.r[10] = ctx.r[29] + uint32_t(68);
    ctx.r[9] = ctx.r[29] + uint32_t(72);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[3]);
    ctx.r[3] = ctx.r[18] + uint32_t(48);
    ctx.r[2] = ctx.r[11] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[11]);
    ctx.r[19] = g_mem->read32(ctx.r[4] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[14]);
L_08b72d54:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b72f38; } }
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[6] = ctx.r[11] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x08b72e00u; sub_08a87998(ctx); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(16));
    ctx.f[7] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[6] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[9] = ctx.f[4] + ctx.f[3];
    ctx.f[2] = ctx.f[7] * ctx.f[7];
    ctx.f[5] = ctx.f[1] - ctx.f[0];
    ctx.f[0] = ctx.f[6] * ctx.f[6];
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[1] = ctx.f[9] + ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.fcr31 = (ctx.f[1] <= ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.f[4] = ctx.f[4] - ctx.f[0]; if (_take) { goto L_08b72f40; } }
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[6] = ctx.r[17] + uint32_t(16); if (_take) { goto L_08b72f64; } }
    ctx.r[2] = f32_to_u32(ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[7]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[5]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[4]);
L_08b72ea0:;
    psp_vfpu_exec(ctx, *g_mem, 0xda200010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa200010u);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[0] = ctx.f[0] - ctx.f[8];
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[7] = ctx.f[0] * ctx.f[7];
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    ctx.f[4] = ctx.f[0] * ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[6] = ctx.f[6] + ctx.f[7];
    ctx.f[0] = ctx.f[8] - ctx.f[9];
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[1]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[6]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08b72f38:;
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(64)); goto L_08b72d54; }
L_08b72f40:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(144));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(140));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[2] = 0u + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_08b72f64:;
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[5] = std::fabs(ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[2]);
    ctx.f[6] = std::fabs(ctx.f[4]);
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[4]);
    ctx.fcr31 = (ctx.f[6] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[3]);
    ctx.f[0] = std::fabs(ctx.f[3]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[1]); if (_take) { goto L_08b73020; } }
    ctx.f[5] = ctx.f[6];
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[5] = 0u + 0u;
L_08b72fc4:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[5]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[4] = 0u + uint32_t(2); if (_take) { goto L_08b72fd8; } }
    ctx.r[4] = ctx.r[2] + 0u;
L_08b72fd8:;
    ctx.r[5] = ctx.r[5] << 2;
    ctx.r[3] = ctx.r[29] + uint32_t(64);
    ctx.r[2] = ctx.r[3] + ctx.r[5];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[8] = u32_to_f32(0u);
    ctx.r[4] = ctx.r[6] + ctx.r[4];
    ctx.r[5] = ctx.r[6] + ctx.r[5];
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[8]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[8]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[8]);
    g_mem->writef32(ctx.r[6] + uint32_t(0), ctx.f[8]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[1]);
    { g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]); goto L_08b72ea0; }
L_08b73020:;
    ctx.r[2] = 0u + 0u;
    { ctx.r[5] = 0u + uint32_t(1); goto L_08b72fc4; }
}

void sub_08b7302c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[23] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[8] + 0u; if (_take) { goto L_08b7314c; } }
L_08b73080:;
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[22] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x08b73098u; sub_08b72c68(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12))); goto L_08b73120; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12)));
    ctx.r[17] = 0u | 0xffffu;
    if (ctx.r[2] == ctx.r[17]) { ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(8)); goto L_08b7316c; }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
L_08b730c0:;
    ctx.r[17] = g_mem->read32(ctx.r[23] + uint32_t(-3140));
L_08b730c4:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32)); if (_take) { goto L_08b730f8; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20500);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b730e8u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
L_08b730f8:;
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_08b73120:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[17] = g_mem->read32(ctx.r[23] + uint32_t(-3140)); if (_take) { goto L_08b730c4; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(4)); ctx.r[31] = 0x08b73140u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    { g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(ctx.r[3])); goto L_08b730c0; }
L_08b7314c:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20516);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b7315cu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b73080; }
L_08b7316c:;
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[6] = ctx.r[20] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[22] + 0u;
    ctx.r[8] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[9] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[10] = ctx.r[16] + 0u; ctx.r[31] = 0x08b73190u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] == ctx.r[17]); g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(ctx.r[2])); if (_take) { goto L_08b730c0; } }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    { g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]); goto L_08b730c0; }
}

void sub_08b731b0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b731d4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b731f8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b73208(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b73218(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16652));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b73250u; sub_08a0b6a0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b7325c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[7]);
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b7328cu; sub_08a0b7a8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b73298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[13] = ctx.r[29] + uint32_t(96);
    ctx.r[10] = ctx.r[6] + 0u;
    ctx.r[14] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[31]);
    ctx.r[8] = ctx.r[6] + 0u;
    ctx.r[24] = ctx.r[4] + 0u;
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[9] = ctx.r[13] + 0u;
    ctx.r[6] = ctx.r[6] + uint32_t(96);
L_08b732c0:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(12));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    ctx.r[9] = ctx.r[9] + uint32_t(16);
    g_mem->write32(ctx.r[9] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[9] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[8] != ctx.r[6]); g_mem->write32(ctx.r[9] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_08b732c0; } }
    ctx.r[3] = ctx.r[10] + uint32_t(80);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.f[3] = -ctx.f[3];
    ctx.r[11] = g_mem->read32(ctx.r[10] + uint32_t(80));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(12));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[8] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(16656));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(18576);
    g_mem->write32(ctx.r[9] + uint32_t(8), ctx.r[6]);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[9] + uint32_t(4), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(180), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    { bool _take = (ctx.r[14] == 0u); g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[12]); if (_take) { goto L_08b733c4; } }
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[8] = ctx.r[29] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[10]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[12]);
    { g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[14]); ctx.r[31] = 0x08b733acu; sub_08a15e80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[2] = ctx.r[2] + uint32_t(30792);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[2]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_08b733c4:;
    ctx.r[7] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[5] = ctx.r[24] + 0u;
    ctx.r[6] = ctx.r[13] + 0u;
    { ctx.r[8] = 0u + 0u; ctx.r[31] = 0x08b733dcu; sub_08a15e80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_08b733e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    ctx.r[4] = ctx.r[6] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(18600);
    ctx.r[6] = ctx.r[7] + 0u;
    ctx.r[7] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(0u)); ctx.r[31] = 0x08b73414u; sub_08a0b7a8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b73420(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[6] = ctx.r[2] + 0u;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16660));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[8]);
    ctx.r[2] = ctx.r[2] + uint32_t(18552);
    ctx.r[8] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b73458u; sub_08a0b598(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_08b73464(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[3] = ctx.r[8] + uint32_t(12336);
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[30]);
    ctx.r[30] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[22]);
    ctx.r[22] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[20]);
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[16] = g_mem->read32(ctx.r[8] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    ctx.r[20] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.f[20] = g_mem->readf32(ctx.r[8] + uint32_t(12336)); if (_take) { goto L_08b73728; } }
L_08b734d4:;
    ctx.r[4] = ctx.r[22] + 0u;
    ctx.r[5] = ctx.r[23] + 0u;
    ctx.r[6] = ctx.r[30] + 0u;
    { ctx.r[7] = ctx.r[20] + 0u; ctx.r[31] = 0x08b734e8u; sub_08b72c68(ctx); }
    if (ctx.r[2] == 0u) { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(12))); goto L_08b73680; }
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(12)));
    ctx.r[17] = 0u | 0xffffu;
    if (ctx.r[2] == ctx.r[17]) { ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8)); goto L_08b7374c; }
    g_mem->write32(ctx.r[20] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]);
L_08b73510:;
    ctx.r[2] = 0x08c90000u;
L_08b73514:;
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b735ac; }
    { ctx.r[2] = 0x08c00000u; goto L_08b736c8; }
L_08b73534:;
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[5];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    ctx.f[5] = -ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[6];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = -ctx.f[3];
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[5]);
    ctx.r[16] = ctx.r[16] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
L_08b735a8:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_08b735ac:;
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[16] + uint32_t(16); if (_take) { goto L_08b73534; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.fcr31 = (ctx.f[20] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = ctx.r[19] + uint32_t(12320); if (_take) { goto L_08b7364c; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(12320));
    ctx.f[0] = -ctx.f[0];
    ctx.f[1] = -ctx.f[1];
    ctx.f[2] = -ctx.f[2];
    ctx.r[9] = ctx.r[19] + uint32_t(12352);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(12320), ctx.f[2]);
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[5] = (ctx.r[4] >> 4) & 0xfu;
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[3] = ctx.r[8] + ctx.r[7];
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((ctx.r[5] & 0xfu) << 0);
    ctx.r[3] = ctx.r[3] + uint32_t(-1);
    ctx.r[2] = (ctx.r[2] & ~0xf0u) | ((ctx.r[4] & 0xfu) << 4);
    ctx.r[3] = ctx.r[3] << 1;
    g_mem->write16(ctx.r[9] + uint32_t(10), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + ctx.r[9];
    ctx.r[6] = ctx.r[8] & ctx.r[7];
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(0)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12352)));
    g_mem->write8(ctx.r[9] + uint32_t(8), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[19] + uint32_t(12352), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(2);
    g_mem->write16(ctx.r[3] + uint32_t(0), uint16_t(ctx.r[4]));
    { bool _take = (ctx.r[6] == ctx.r[2]); g_mem->write8(ctx.r[9] + uint32_t(9), uint8_t(ctx.r[7])); if (_take) { goto L_08b736e4; } }
L_08b7364c:;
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
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08b73680:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b73514; } }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(4)); ctx.r[31] = 0x08b736a0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[21] + uint32_t(12), uint16_t(ctx.r[3]));
    ctx.r[2] = 0x08c90000u;
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[2] = (ctx.r[17] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b735ac; }
    ctx.r[2] = 0x08c00000u;
L_08b736c8:;
    ctx.r[2] = ctx.r[2] + uint32_t(-20500);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b736d4u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]); goto L_08b735a8; }
L_08b736e4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(2)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    g_mem->write16(ctx.r[9] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[9] + uint32_t(2), uint16_t(ctx.r[3]));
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
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_08b73728:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20516);
    { g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b73738u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[17] + uint32_t(12);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(4), ctx.r[3]);
    { ctx.r[20] = g_mem->read32(ctx.r[19] + uint32_t(0)); goto L_08b734d4; }
L_08b7374c:;
    ctx.r[5] = ctx.r[22] + 0u;
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[30] + 0u;
    ctx.r[8] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[9] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[10] = ctx.r[20] + 0u; ctx.r[31] = 0x08b73770u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] == ctx.r[17]); g_mem->write16(ctx.r[21] + uint32_t(12), uint16_t(ctx.r[2])); if (_take) { goto L_08b73510; } }
    g_mem->write32(ctx.r[20] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    { g_mem->write32(ctx.r[19] + uint32_t(0), ctx.r[2]); goto L_08b73510; }
}

void sub_08b73790(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + uint32_t(48);
    ctx.r[8] = ctx.r[3] + uint32_t(48);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.f[7] = ctx.f[3] - ctx.f[0];
    ctx.f[8] = ctx.f[2] - ctx.f[1];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(16));
    ctx.f[1] = ctx.f[7] * ctx.f[7];
    ctx.f[5] = ctx.f[4] - ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[2] = ctx.f[8] * ctx.f[8];
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[4] = ctx.f[5] * ctx.f[5];
    ctx.f[9] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.f[3] = ctx.f[1] + ctx.f[4];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[6] = u32_to_f32(0u);
    ctx.f[1] = ctx.f[2] - ctx.f[9];
    ctx.fcr31 = (ctx.f[3] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_08b738d4; } }
    ctx.fcr31 = (ctx.f[6] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = 0x08c90000u;
    ctx.r[3] = ctx.r[7] + uint32_t(16);
    ctx.r[4] = ctx.r[2] + uint32_t(-3312);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[10] = ctx.f[6]; if (_take) { goto L_08b738dc; } }
    ctx.r[2] = f32_to_u32(ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = ctx.f[7] * ctx.f[0];
    ctx.f[10] = ctx.f[3] * ctx.f[0];
    ctx.f[3] = ctx.f[8] * ctx.f[0];
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]);
    ctx.f[1] = ctx.f[2];
    ctx.f[5] = ctx.f[3];
    ctx.f[8] = ctx.f[0];
    ctx.f[9] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    g_mem->writef32(ctx.r[7] + uint32_t(16), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
L_08b7387c:;
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[6] = g_mem->readf32(ctx.r[9] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = ctx.f[0] * ctx.f[1];
    ctx.f[6] = ctx.f[6] + ctx.f[0];
    ctx.f[2] = ctx.f[0] * ctx.f[2];
    ctx.f[5] = ctx.f[0] * ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[8];
    ctx.f[7] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[6] = ctx.f[10] - ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[2] = ctx.f[9] + ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[0];
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[3]);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[7]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[6]);
L_08b738d4:;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_08b738dc:;
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(-3312));
    ctx.f[8] = ctx.f[0];
    ctx.f[5] = ctx.f[2];
    ctx.r[3] = ctx.r[7] + uint32_t(16);
    g_mem->writef32(ctx.r[7] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]); goto L_08b7387c; }
}

void sub_08b73904(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b73928(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_08b73938(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_08b73940(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[30]);
    ctx.r[30] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[22]);
    ctx.r[22] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[20]);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(156), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_08b73c70; } }
L_08b73998:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(8));
    ctx.r[6] = g_mem->read32(ctx.r[20] + uint32_t(8));
    ctx.r[23] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = ctx.r[2] + uint32_t(32);
    ctx.r[3] = ctx.r[2] + uint32_t(48);
    ctx.f[11] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[15] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[14] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[0]);
    ctx.f[0] = ctx.f[2];
    ctx.r[17] = ctx.r[6] + uint32_t(48);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[2]);
    ctx.r[6] = ctx.r[18] + uint32_t(16);
    ctx.r[7] = ctx.r[29] + uint32_t(96);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[1]);
    ctx.r[5] = ctx.r[29] + uint32_t(112);
    ctx.r[4] = ctx.r[29] + uint32_t(128);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[4]);
    ctx.r[10] = ctx.r[29] + uint32_t(84);
    ctx.r[9] = ctx.r[29] + uint32_t(88);
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[3]);
    ctx.r[3] = ctx.r[23] + uint32_t(64);
    ctx.r[2] = ctx.r[29] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[11]);
    ctx.r[8] = ctx.r[29] + uint32_t(16);
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[9]);
    ctx.r[16] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[21] = g_mem->read32(ctx.r[20] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[14]);
L_08b73a64:;
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[1] = ctx.f[5] * ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { bool _take = (ctx.r[8] == ctx.r[2]); ctx.r[3] = ctx.r[3] + uint32_t(-16); if (_take) { goto L_08b73b08; } }
    { ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(80)); goto L_08b73a64; }
L_08b73b08:;
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[7] = ctx.r[29] + 0u; ctx.r[31] = 0x08b73b18u; sub_08998ac8(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[23] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[8] = ctx.f[1] + ctx.f[3];
    ctx.f[0] = ctx.f[8] + ctx.f[0];
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[5] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(12))); goto L_08b73c44; }
    ctx.f[1] = ctx.f[3] - ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[6] = ctx.f[1] * ctx.f[6];
    ctx.f[4] = ctx.f[1] * ctx.f[4];
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[1];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[17] = 0u | 0xffffu;
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[7]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[1] - ctx.f[8];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(12)));
    if (ctx.r[2] == ctx.r[17]) { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_08b73c90; }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]);
L_08b73bdc:;
    ctx.r[2] = 0x08c90000u;
L_08b73be0:;
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(180)); if (_take) { goto L_08b73c18; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20464);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b73c08u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(180));
L_08b73c18:;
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
L_08b73c44:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[2] = 0x08c90000u; if (_take) { goto L_08b73be0; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = g_mem->read32(ctx.r[22] + uint32_t(4)); ctx.r[31] = 0x08b73c64u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(-1);
    { g_mem->write16(ctx.r[18] + uint32_t(12), uint16_t(ctx.r[3])); goto L_08b73bdc; }
L_08b73c70:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20476);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x08b73c80u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_08b73998; }
L_08b73c90:;
    ctx.r[5] = ctx.r[20] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[30] + 0u;
    ctx.r[8] = ctx.r[22] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[9] = 0u + 0u;
    { uint32_t _tgt = ctx.r[2]; ctx.r[10] = ctx.r[16] + 0u; ctx.r[31] = 0x08b73cb4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = ctx.r[2] & 0xffffu;
    { bool _take = (ctx.r[2] == ctx.r[17]); g_mem->write16(ctx.r[18] + uint32_t(12), uint16_t(ctx.r[2])); if (_take) { goto L_08b73bdc; } }
    g_mem->write32(ctx.r[16] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[22] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + uint32_t(48);
    { g_mem->write32(ctx.r[22] + uint32_t(0), ctx.r[2]); goto L_08b73bdc; }
}

void sub_08b73cd4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b73cf8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    { ctx.r[7] = 0u + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_08b73d1c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

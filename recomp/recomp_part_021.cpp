#include "recomp_funcs.h"
#include "psp_vfpu.h"
#include <cmath>
#include <cstdint>

void sub_0899b9a4(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-13808); return; }
}

void sub_0899b9b8(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-13872); return; }
}

void sub_0899b9cc(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-13936); return; }
}

void sub_0899b9e0(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14000); return; }
}

void sub_0899b9f4(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14064); return; }
}

void sub_0899ba08(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14128); return; }
}

void sub_0899ba1c(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14192); return; }
}

void sub_0899ba30(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14256); return; }
}

void sub_0899ba44(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14320); return; }
}

void sub_0899ba58(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14384); return; }
}

void sub_0899ba6c(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14448); return; }
}

void sub_0899ba80(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14512); return; }
}

void sub_0899ba94(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14576); return; }
}

void sub_0899baa8(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14640); return; }
}

void sub_0899babc(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14704); return; }
}

void sub_0899bad0(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14768); return; }
}

void sub_0899bae4(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14832); return; }
}

void sub_0899baf8(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14896); return; }
}

void sub_0899bb0c(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-14960); return; }
}

void sub_0899bb20(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-15024); return; }
}

void sub_0899bb34(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-15088); return; }
}

void sub_0899bb48(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899bb50(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-15152); return; }
}

void sub_0899bb64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[30]);
    ctx.r[30] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]); if (_take) { goto L_0899bbcc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
L_0899bba0:;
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
L_0899bbcc:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84)); if (_take) { goto L_0899bba0; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(14112));
    ctx.r[2] = 0x08c30000u;
    ctx.r[17] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(14328);
    ctx.r[16] = 0x08bf0000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[2] + uint32_t(8), ctx.r[3]);
    ctx.r[4] = ctx.r[17] + uint32_t(-13232);
    ctx.r[5] = ctx.r[16] + uint32_t(28740);
    ctx.r[10] = ctx.r[10] + uint32_t(-25504);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(2);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(28740);
    ctx.r[18] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    ctx.r[19] = 0x08bf0000u;
    ctx.r[20] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[21] = 0x08bf0000u;
    ctx.r[22] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[23] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899bc50u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-13248), ctx.r[16]);
    ctx.r[3] = ctx.r[2] + uint32_t(-13248);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13208);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18192);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23156);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[18] + uint32_t(28760);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-13296);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(28760);
    ctx.r[16] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899bcccu; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[2] + uint32_t(-13312), ctx.r[18]);
    ctx.r[3] = ctx.r[2] + uint32_t(-13312);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13144);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18172);
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[19] + uint32_t(28784);
    ctx.r[2] = ctx.r[2] + uint32_t(-23180);
    ctx.r[4] = ctx.r[4] + uint32_t(-13360);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[19] = ctx.r[19] + uint32_t(28784);
    ctx.r[18] = 0x08bf0000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899bd44u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13376);
    ctx.r[2] = ctx.r[2] + uint32_t(-13232);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23372);
    g_mem->write32(ctx.r[3] + uint32_t(-13376), ctx.r[19]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-18152);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    ctx.r[5] = ctx.r[20] + uint32_t(28800);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-13424);
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[20] = ctx.r[20] + uint32_t(28800);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899bdbcu; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[6] = ctx.r[3] + uint32_t(-13440);
    ctx.r[2] = ctx.r[2] + uint32_t(-13392);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[4] = 0x08c30000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14492));
    g_mem->write32(ctx.r[3] + uint32_t(-13440), ctx.r[20]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-18132);
    ctx.r[5] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[3]);
    ctx.r[4] = ctx.r[4] + uint32_t(14320);
    g_mem->write32(ctx.r[6] + uint32_t(12), 0u);
    { g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]); ctx.r[31] = 0x0899be00u; sub_08a71a80(ctx); }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23444);
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = 0x08c30000u;
    ctx.r[5] = ctx.r[21] + uint32_t(28832);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(14308);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[4] = ctx.r[4] + uint32_t(-13488);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    ctx.r[21] = ctx.r[21] + uint32_t(28832);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); ctx.r[31] = 0x0899be58u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    g_mem->write32(ctx.r[3] + uint32_t(-13504), ctx.r[21]);
    ctx.r[12] = ctx.r[3] + uint32_t(-13504);
    ctx.r[2] = ctx.r[2] + uint32_t(-13240);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-18112);
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[22] + uint32_t(28860);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[2] = ctx.r[2] + uint32_t(-23468);
    ctx.r[4] = ctx.r[4] + uint32_t(-13552);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[22] = ctx.r[22] + uint32_t(28860);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899beccu; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13568);
    ctx.r[2] = ctx.r[2] + uint32_t(-13248);
    g_mem->write32(ctx.r[3] + uint32_t(-13568), ctx.r[22]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-18092);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23516);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[23] + uint32_t(28892);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[4] = ctx.r[4] + uint32_t(-13616);
    ctx.r[7] = 0u + uint32_t(144);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[23] = ctx.r[23] + uint32_t(28892);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899bf44u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13632);
    ctx.r[2] = ctx.r[2] + uint32_t(-13152);
    g_mem->write32(ctx.r[3] + uint32_t(-13632), ctx.r[23]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-18072);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23564);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(28928);
    ctx.r[4] = ctx.r[4] + uint32_t(-13680);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899bfbcu; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(28928);
    g_mem->write32(ctx.r[3] + uint32_t(-13696), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13696);
    ctx.r[2] = ctx.r[2] + uint32_t(-13256);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-18052);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23612);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(28968);
    ctx.r[4] = ctx.r[4] + uint32_t(-13744);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c03cu; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(28968);
    g_mem->write32(ctx.r[3] + uint32_t(-13760), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13760);
    ctx.r[2] = ctx.r[2] + uint32_t(-13160);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-18032);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29004);
    ctx.r[2] = ctx.r[2] + uint32_t(-23636);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[4] = ctx.r[4] + uint32_t(-13808);
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c0b8u; sub_08a6263c(ctx); }
    ctx.r[7] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[7] + uint32_t(29004);
    g_mem->write32(ctx.r[3] + uint32_t(-13824), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13824);
    ctx.r[2] = ctx.r[2] + uint32_t(-13264);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-18012);
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[16] + uint32_t(29036);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[2] = ctx.r[2] + uint32_t(-23660);
    ctx.r[4] = ctx.r[4] + uint32_t(-13872);
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(29036);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c134u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[5] = ctx.r[2] + uint32_t(29060);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13888);
    ctx.r[2] = ctx.r[2] + uint32_t(-13272);
    g_mem->write32(ctx.r[3] + uint32_t(-13888), ctx.r[16]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17992);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23732);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[4] = ctx.r[4] + uint32_t(-13936);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c1acu; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29060);
    g_mem->write32(ctx.r[3] + uint32_t(-13952), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13952);
    ctx.r[2] = ctx.r[2] + uint32_t(-13280);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17972);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23804);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29088);
    ctx.r[4] = ctx.r[4] + uint32_t(-14000);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c22cu; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29088);
    g_mem->write32(ctx.r[3] + uint32_t(-14016), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14016);
    ctx.r[2] = ctx.r[2] + uint32_t(-13288);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-17952);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29116);
    ctx.r[2] = ctx.r[2] + uint32_t(-23828);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[4] = ctx.r[4] + uint32_t(-14064);
    ctx.r[7] = 0u + uint32_t(4);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c2a8u; sub_08a6263c(ctx); }
    ctx.r[7] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[7] + uint32_t(29116);
    g_mem->write32(ctx.r[3] + uint32_t(-14080), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14080);
    ctx.r[2] = ctx.r[2] + uint32_t(-13296);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17932);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23876);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29140);
    ctx.r[4] = ctx.r[4] + uint32_t(-14128);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c328u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29140);
    g_mem->write32(ctx.r[3] + uint32_t(-14144), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14144);
    ctx.r[2] = ctx.r[2] + uint32_t(-13304);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-17912);
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23996);
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[6] + uint32_t(29164);
    ctx.r[3] = ctx.r[3] + uint32_t(-24020);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-14192);
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c3b0u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29164);
    g_mem->write32(ctx.r[3] + uint32_t(-14208), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14208);
    ctx.r[2] = ctx.r[2] + uint32_t(-13312);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-17892);
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24164);
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[6] + uint32_t(29192);
    ctx.r[3] = ctx.r[3] + uint32_t(-24192);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-14256);
    ctx.r[2] = 0u + uint32_t(6);
    ctx.r[7] = 0u + uint32_t(20);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c438u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c30000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[14] = g_mem->read32(ctx.r[2] + uint32_t(14104));
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29192);
    g_mem->write32(ctx.r[3] + uint32_t(-14272), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[13] = ctx.r[3] + uint32_t(-14272);
    ctx.r[2] = ctx.r[2] + uint32_t(-13320);
    ctx.r[12] = 0x08c30000u;
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[13] + uint32_t(4), ctx.r[2]);
    ctx.r[12] = ctx.r[12] + uint32_t(14116);
    ctx.r[3] = ctx.r[3] + uint32_t(-17872);
    ctx.r[2] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[13] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[13] + uint32_t(12), 0u);
    ctx.r[10] = 0x08be0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(29220);
    g_mem->write32(ctx.r[12] + uint32_t(80), ctx.r[14]);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[4] = ctx.r[4] + uint32_t(-14320);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24232);
    ctx.r[10] = ctx.r[10] + uint32_t(-25540);
    ctx.r[7] = 0u + uint32_t(20);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c4d0u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29220);
    g_mem->write32(ctx.r[3] + uint32_t(-14336), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14336);
    ctx.r[2] = ctx.r[2] + uint32_t(-13328);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17852);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24328);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29248);
    ctx.r[4] = ctx.r[4] + uint32_t(-14384);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c550u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29248);
    g_mem->write32(ctx.r[3] + uint32_t(-14400), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14400);
    ctx.r[2] = ctx.r[2] + uint32_t(-13336);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17832);
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29280);
    ctx.r[2] = ctx.r[2] + uint32_t(-24496);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[3] = 0u + uint32_t(7);
    ctx.r[4] = ctx.r[4] + uint32_t(-14448);
    ctx.r[7] = 0u + uint32_t(20);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c5d0u; sub_08a6263c(ctx); }
    ctx.r[7] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[7] + uint32_t(29280);
    g_mem->write32(ctx.r[3] + uint32_t(-14464), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14464);
    ctx.r[2] = ctx.r[2] + uint32_t(-13344);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17812);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24616);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29308);
    ctx.r[4] = ctx.r[4] + uint32_t(-14512);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c650u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29308);
    g_mem->write32(ctx.r[3] + uint32_t(-14528), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14528);
    ctx.r[2] = ctx.r[2] + uint32_t(-13352);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17792);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24688);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29340);
    ctx.r[4] = ctx.r[4] + uint32_t(-14576);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c6d0u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29340);
    g_mem->write32(ctx.r[3] + uint32_t(-14592), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14592);
    ctx.r[2] = ctx.r[2] + uint32_t(-13360);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17772);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24832);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29372);
    ctx.r[4] = ctx.r[4] + uint32_t(-14640);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(6);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c750u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29372);
    g_mem->write32(ctx.r[3] + uint32_t(-14656), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14656);
    ctx.r[2] = ctx.r[2] + uint32_t(-13368);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17752);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-24928);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29400);
    ctx.r[4] = ctx.r[4] + uint32_t(-14704);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[7] = 0u + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c7d0u; sub_08a6263c(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + uint32_t(29400);
    g_mem->write32(ctx.r[3] + uint32_t(-14720), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14720);
    ctx.r[2] = ctx.r[2] + uint32_t(-13376);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17732);
    ctx.r[5] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25024);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = ctx.r[17] + uint32_t(-13232);
    ctx.r[4] = ctx.r[5] + uint32_t(-14768);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[18] + uint32_t(29424);
    ctx.r[7] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = 0u + 0u;
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(29424);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c850u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14784);
    ctx.r[2] = ctx.r[2] + uint32_t(-13384);
    g_mem->write32(ctx.r[3] + uint32_t(-14784), ctx.r[18]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17712);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25072);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29452);
    ctx.r[4] = ctx.r[4] + uint32_t(-14832);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[7] + uint32_t(-14768);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = 0u + uint32_t(48);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c8ccu; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29452);
    g_mem->write32(ctx.r[3] + uint32_t(-14848), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14848);
    ctx.r[2] = ctx.r[2] + uint32_t(-13200);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17692);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25120);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29492);
    ctx.r[4] = ctx.r[4] + uint32_t(-14896);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[7] + uint32_t(-14768);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); ctx.r[31] = 0x0899c950u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29492);
    g_mem->write32(ctx.r[3] + uint32_t(-14912), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-14912);
    ctx.r[2] = ctx.r[2] + uint32_t(-13192);
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-17672);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-25168);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29532);
    ctx.r[4] = ctx.r[4] + uint32_t(-14960);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[7] + uint32_t(-14768);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899c9d4u; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29532);
    g_mem->write32(ctx.r[3] + uint32_t(-14976), ctx.r[2]);
    ctx.r[12] = ctx.r[3] + uint32_t(-14976);
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13184);
    ctx.r[3] = ctx.r[3] + uint32_t(-17652);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08c90000u;
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[5] = ctx.r[6] + uint32_t(29580);
    ctx.r[4] = ctx.r[4] + uint32_t(-15024);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[6] = ctx.r[7] + uint32_t(-14768);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899ca4cu; sub_08a6263c(ctx); }
    ctx.r[5] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[5] + uint32_t(29580);
    g_mem->write32(ctx.r[3] + uint32_t(-15040), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-15040);
    ctx.r[2] = ctx.r[2] + uint32_t(-13176);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-17632);
    ctx.r[6] = 0x08bf0000u;
    ctx.r[7] = 0x08c90000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[6] + uint32_t(29620);
    ctx.r[2] = ctx.r[2] + uint32_t(-25192);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[7] + uint32_t(-14768);
    ctx.r[4] = ctx.r[4] + uint32_t(-15088);
    ctx.r[7] = 0u + uint32_t(48);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899caccu; sub_08a6263c(ctx); }
    ctx.r[4] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + uint32_t(29620);
    g_mem->write32(ctx.r[3] + uint32_t(-15104), ctx.r[2]);
    ctx.r[12] = ctx.r[3] + uint32_t(-15104);
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-13168);
    ctx.r[3] = ctx.r[3] + uint32_t(-17612);
    ctx.r[5] = 0x08c90000u;
    ctx.r[7] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-15152);
    ctx.r[6] = ctx.r[5] + uint32_t(-14768);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[7] + uint32_t(29660);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899cb44u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08bf0000u;
    ctx.r[3] = 0x08c90000u;
    ctx.r[5] = ctx.r[2] + uint32_t(29660);
    g_mem->write32(ctx.r[3] + uint32_t(-15168), ctx.r[5]);
    ctx.r[4] = ctx.r[3] + uint32_t(-15168);
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-17592);
    ctx.r[3] = ctx.r[3] + uint32_t(-17584);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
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

void sub_0899cba4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899bb64(ctx); return; }
}

void sub_0899cbb0(PspCpuContext& ctx) {
    { /* nop */ sub_0899ad20(ctx); return; }
}

void sub_0899cbb8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbc0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbc8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbd0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbd8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbe0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbe8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbf0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cbf8(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc00(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc08(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc10(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc18(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc20(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc28(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc30(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc38(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc40(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc48(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc50(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] != 0u); /* nop */ if (_take) { goto L_0899cc60; } }
    { /* nop */ return; }
L_0899cc60:;
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_0899acfc(ctx); return; }
}

void sub_0899cc68(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc70(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc78(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc80(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc88(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc90(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cc98(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cca0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899cca8(PspCpuContext& ctx) {
    { bool _take = (ctx.r[5] != 0u); /* nop */ if (_take) { goto L_0899ccb8; } }
    { /* nop */ return; }
L_0899ccb8:;
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8)); sub_0899acfc(ctx); return; }
}

void sub_0899ccc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[15] = ctx.r[5] + 0u;
    ctx.r[14] = ctx.r[4] + uint32_t(48);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(4)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[8] = g_mem->read32(ctx.r[15] + uint32_t(28));
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[16] = ctx.r[15] + uint32_t(48);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[5] + uint32_t(6)));
    ctx.r[6] = g_mem->read32(ctx.r[15] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(16));
    ctx.r[7] = g_mem->read32(ctx.r[15] + uint32_t(24));
    ctx.r[9] = g_mem->read32(ctx.r[15] + uint32_t(32));
    ctx.r[10] = g_mem->read32(ctx.r[15] + uint32_t(36));
    ctx.r[11] = g_mem->read32(ctx.r[15] + uint32_t(40));
    ctx.r[12] = g_mem->read32(ctx.r[15] + uint32_t(44));
    ctx.r[13] = uint32_t(g_mem->read16(ctx.r[15] + uint32_t(4)));
    ctx.r[2] = ctx.r[2] << 5;
    g_mem->write32(ctx.r[4] + uint32_t(28), ctx.r[8]);
    ctx.r[25] = ctx.r[14] + ctx.r[3];
    ctx.r[24] = ctx.r[16] + ctx.r[2];
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(20), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(24), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(32), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(40), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(44), ctx.r[12]);
    { bool _take = (int32_t(ctx.r[13]) <= 0); ctx.r[8] = uint32_t(g_mem->read8(ctx.r[15] + uint32_t(10))); if (_take) { goto L_0899cde4; } }
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[7] = uint32_t(int32_t(ctx.r[8]) >> 2);
    ctx.r[9] = 0u + 0u;
L_0899cd4c:;
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    g_mem->writef32(ctx.r[14] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[6] + uint32_t(16);
    ctx.r[3] = ctx.r[14] + uint32_t(16);
    g_mem->writef32(ctx.r[14] + uint32_t(8), ctx.f[1]);
    ctx.r[10] = ctx.r[14] + uint32_t(32);
    ctx.r[5] = ctx.r[24] + 0u;
    g_mem->writef32(ctx.r[14] + uint32_t(12), ctx.f[2]);
    ctx.r[4] = ctx.r[25] + 0u;
    g_mem->writef32(ctx.r[14] + uint32_t(0), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[14] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    { bool _take = (int32_t(ctx.r[7]) <= 0); g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]); if (_take) { goto L_0899cdc0; } }
    ctx.r[3] = 0u + 0u;
L_0899cda8:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(4);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[7] != ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0899cda8; } }
L_0899cdc0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[15] + uint32_t(4)));
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.r[25] = ctx.r[25] + ctx.r[8];
    ctx.r[2] = (int32_t(ctx.r[9]) < int32_t(ctx.r[2])) ? 1u : 0u;
    ctx.r[24] = ctx.r[24] + ctx.r[8];
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[6] + uint32_t(32); if (_take) { goto L_0899cde4; } }
    { ctx.r[14] = ctx.r[10] + 0u; goto L_0899cd4c; }
L_0899cde4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899cdf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + ctx.r[6];
    ctx.r[17] = ctx.r[17] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[17] + uint32_t(52);
    { int64_t p = int64_t(int32_t(ctx.r[16])) * int64_t(int32_t(ctx.r[4])); ctx.lo = uint32_t(p); ctx.hi = uint32_t(uint64_t(p) >> 32); }
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[21] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[16] = ctx.lo;
    ctx.r[16] = ctx.r[16] + uint32_t(63);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[16] = (ctx.r[16] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[20] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[6] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[19] = ctx.r[7] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[17] = ctx.r[17] + uint32_t(20); ctx.r[31] = 0x0899ce54u; sub_08a5dff8(ctx); }
    ctx.r[3] = ctx.r[2] + uint32_t(16);
    g_mem->write16(ctx.r[2] + uint32_t(2), uint16_t(ctx.r[16]));
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[18]));
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(7);
    g_mem->write8(ctx.r[2] + uint32_t(8), uint8_t(ctx.r[20]));
    g_mem->write8(ctx.r[2] + uint32_t(9), uint8_t(ctx.r[21]));
    g_mem->write16(ctx.r[2] + uint32_t(12), uint16_t(ctx.r[19]));
    g_mem->write8(ctx.r[2] + uint32_t(10), uint8_t(ctx.r[17]));
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->write16(ctx.r[3] + uint32_t(2), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[5] + uint32_t(16), uint16_t(0u));
L_0899ce8c:;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    { bool _take = (ctx.r[6] != ctx.r[7]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_0899ce8c; } }
    ctx.r[2] = 0u + uint32_t(22);
    g_mem->write16(ctx.r[5] + uint32_t(0), uint16_t(ctx.r[2]));
    ctx.r[2] = ctx.r[5] + 0u;
    g_mem->write16(ctx.r[5] + uint32_t(4), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0899ced0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[2] = (int32_t(ctx.r[3]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[3] >> 1; if (_take) { goto L_0899cf4c; } }
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(9)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(12)));
    { ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8))); ctx.r[31] = 0x0899cf1cu; sub_0899cdf0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0899cf2cu; sub_0899ccc0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x0899cf44u; sub_08a5d770(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[18] + uint32_t(0), uint8_t(ctx.r[2]));
L_0899cf4c:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899cf68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[19] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(4)));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(6)));
    ctx.r[2] = (int32_t(ctx.r[18]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_0899cffc; } }
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(12)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(9)));
    ctx.r[3] = (int32_t(ctx.r[18]) < 3) ? 1u : 0u;
    ctx.r[2] = ctx.r[18] << 1;
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(8)));
    ctx.r[4] = 0u + uint32_t(4);
    if (ctx.r[3] == 0) { ctx.r[4] = ctx.r[2]; }
    ctx.r[7] = ctx.r[8] + 0u;
    { ctx.r[4] = uint32_t((int32_t(ctx.r[4]) < int32_t(ctx.r[8])) ? int32_t(ctx.r[4]) : int32_t(ctx.r[8])); ctx.r[31] = 0x0899cfc8u; sub_0899cdf0(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    { ctx.r[17] = ctx.r[2] + 0u; ctx.r[31] = 0x0899cfd8u; sub_0899ccc0(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(2)));
    ctx.r[7] = 0u + uint32_t(4);
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0899cff0u; sub_08a5d770(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write8(ctx.r[19] + uint32_t(0), uint8_t(ctx.r[2]));
    ctx.r[7] = ctx.r[17] + 0u;
L_0899cffc:;
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(6)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(10)));
    ctx.r[2] = ctx.r[7] + uint32_t(48);
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[5] = uint32_t(int32_t(int16_t(ctx.r[18] & 0xFFFFu)));
    ctx.lo = ctx.r[2];
    { int64_t acc = (int64_t(int32_t(ctx.hi)) << 32) | ctx.lo; acc += int64_t(int32_t(ctx.r[5])) * int64_t(int32_t(ctx.r[6])); ctx.lo = uint32_t(acc); ctx.hi = uint32_t(uint64_t(acc) >> 32); }
    ctx.r[8] = uint32_t(int32_t(ctx.r[6]) >> 2);
    ctx.r[4] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[8] + uint32_t(-1);
    g_mem->write16(ctx.r[7] + uint32_t(4), uint16_t(ctx.r[4]));
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[2] = ctx.lo; if (_take) { goto L_0899d048; } }
    ctx.r[3] = 0u + 0u;
L_0899d038:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    { bool _take = (ctx.r[8] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(4); if (_take) { goto L_0899d038; } }
L_0899d048:;
    ctx.r[2] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0899d068(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-13104); return; }
}

void sub_0899d07c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-13168); return; }
}

void sub_0899d098(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899d0a0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10528);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899d0b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]); if (_take) { goto L_0899d0ec; } }
L_0899d0d4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
L_0899d0ec:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-13104);
    ctx.r[5] = ctx.r[17] + uint32_t(29720);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_0899d0d4; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-23084);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899d148u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-13120);
    ctx.r[13] = ctx.r[17] + uint32_t(29720);
    ctx.r[2] = ctx.r[2] + uint32_t(-12136);
    g_mem->write32(ctx.r[3] + uint32_t(-13120), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(29756);
    ctx.r[3] = ctx.r[3] + uint32_t(-12184);
    ctx.r[2] = ctx.r[2] + uint32_t(-23108);
    ctx.r[4] = ctx.r[4] + uint32_t(-13168);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(80);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899d1c0u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(29756);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-13184), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-13184);
    ctx.r[4] = ctx.r[4] + uint32_t(10528);
    ctx.r[2] = ctx.r[2] + uint32_t(-12128);
    ctx.r[3] = ctx.r[3] + uint32_t(-12164);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0899d210(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899d0b0(ctx); return; }
}

void sub_0899d21c(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12976); return; }
}

void sub_0899d230(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-13040); return; }
}

void sub_0899d24c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899d254(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]); if (_take) { goto L_0899d290; } }
L_0899d278:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_0899d290:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12976);
    ctx.r[10] = ctx.r[10] + uint32_t(-23036);
    ctx.r[5] = ctx.r[17] + uint32_t(29848);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(160);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_0899d278; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22984);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899d2f0u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-12992);
    ctx.r[13] = ctx.r[17] + uint32_t(29848);
    ctx.r[2] = ctx.r[2] + uint32_t(-11700);
    g_mem->write32(ctx.r[3] + uint32_t(-12992), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(29876);
    ctx.r[3] = ctx.r[3] + uint32_t(-11748);
    ctx.r[2] = ctx.r[2] + uint32_t(-23008);
    ctx.r[4] = ctx.r[4] + uint32_t(-13040);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(176);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899d368u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(29876);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-13056), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-13056);
    ctx.r[4] = ctx.r[4] + uint32_t(10648);
    ctx.r[2] = ctx.r[2] + uint32_t(-11324);
    ctx.r[3] = ctx.r[3] + uint32_t(-11728);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_0899d3b8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899d254(ctx); return; }
}

void sub_0899d3c4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10648);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899d3d4(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(216), ctx.f[12]); return; }
}

void sub_0899d3dc(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(216)); return; }
}

void sub_0899d3e4(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    { g_mem->write8(ctx.r[4] + uint32_t(214), uint8_t(ctx.r[2])); return; }
}

void sub_0899d3f4(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(214)));
    { ctx.r[2] = ctx.r[2] >> 1; return; }
}

void sub_0899d400(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_0899d428; } }
    { /* nop */ ctx.r[31] = 0x0899d428u; sub_08a62010(ctx); }
L_0899d428:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(176));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0899d43c; } }
    { /* nop */ ctx.r[31] = 0x0899d43cu; sub_08a62084(ctx); }
L_0899d43c:;
    g_mem->write32(ctx.r[17] + uint32_t(176), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899d454(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[5] = 0u + uint32_t(204); sub_089d4f18(ctx); return; }
}

void sub_0899d464(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(80);
    ctx.r[3] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]); return; }
}

void sub_0899d478(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(2); return; }
}

void sub_0899d480(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14496));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x0899d4a8u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + uint32_t(96); if (_take) { goto L_0899d4d4; } }
L_0899d4b8:;
    ctx.r[3] = 0u + 0u;
L_0899d4bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_0899d4d4:;
    { /* nop */ ctx.r[31] = 0x0899d4dcu; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + 0u; if (_take) { goto L_0899d4bc; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(162)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_0899d4bc; } }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(194)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0899d4b8; } }
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0899d514(PspCpuContext& ctx) {
    ctx.r[6] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    ctx.r[2] = (ctx.r[6] < uint32_t(1)) ? 1u : 0u;
    g_mem->write8(ctx.r[4] + uint32_t(182), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[5] == 0u); g_mem->write8(ctx.r[4] + uint32_t(162), uint8_t(ctx.r[6])); if (_take) { goto L_0899d550; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(48));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_0899d550; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(28));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_0899d550; } }
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
L_0899d550:;
    { /* nop */ return; }
}

void sub_0899d558(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[18]);
    ctx.r[12] = 0u + uint32_t(1);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[10] = g_mem->read32(ctx.r[8] + uint32_t(12));
    ctx.r[9] = g_mem->read32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[8] = ctx.r[5] + 0u;
    ctx.r[2] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[10]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = std::fabs(ctx.f[0]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[0] = std::fabs(ctx.f[0]); if (_take) { goto L_0899d744; } }
    ctx.f[2] = ctx.f[1];
L_0899d5e0:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[7] = ctx.r[29] + uint32_t(16);
    ctx.r[10] = ctx.r[7] + ctx.r[2];
    ctx.r[11] = ctx.r[29] + ctx.r[2];
    ctx.r[5] = ctx.r[8] + 0u;
    ctx.r[4] = ctx.r[17] + uint32_t(80);
    ctx.r[6] = ctx.r[18] + 0u;
    ctx.r[9] = ctx.r[17] + uint32_t(32);
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0899d610; } }
    ctx.r[2] = ctx.r[12] + 0u;
L_0899d610:;
    ctx.r[2] = ctx.r[2] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    ctx.r[3] = ctx.r[29] + ctx.r[2];
    ctx.r[7] = ctx.r[7] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    g_mem->writef32(ctx.r[10] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(0));
    ctx.f[0] = -ctx.f[0];
    g_mem->writef32(ctx.r[7] + uint32_t(0), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9020020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa270020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9020020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9270010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9020020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9270020u);
    { /* nop */ ctx.r[31] = 0x0899d6c0u; sub_08a5cf74(ctx); }
    ctx.r[4] = ctx.r[17] + uint32_t(144);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = ctx.r[18] + 0u;
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xda010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xda020020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa270060u);
    ctx.r[2] = ctx.r[17] + uint32_t(96);
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xda010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xda020020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8470010u);
    psp_vfpu_exec(ctx, *g_mem, 0xda000000u);
    psp_vfpu_exec(ctx, *g_mem, 0xda010010u);
    psp_vfpu_exec(ctx, *g_mem, 0xda020020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8470020u);
    { /* nop */ ctx.r[31] = 0x0899d72cu; sub_08a5cf74(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(60));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_0899d744:;
    ctx.r[12] = 0u + 0u;
    { ctx.r[2] = 0u + uint32_t(1); goto L_0899d5e0; }
}

void sub_0899d750(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[2]);
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    ctx.r[7] = ctx.r[4] + uint32_t(80);
    ctx.r[11] = ctx.r[4] + uint32_t(96);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    ctx.r[12] = ctx.r[4] + uint32_t(144);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    ctx.r[9] = ctx.r[4] + uint32_t(112);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8400020u);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->writef32(ctx.r[11] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[11] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[11] + uint32_t(8), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800060u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800060u);
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800070u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800070u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820070u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9600020u);
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[0]);
    g_mem->writef32(ctx.r[12] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[12] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[12] + uint32_t(8), ctx.f[2]); return; }
}

void sub_0899d89c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(4376);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(176));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0899d8cc; } }
    { /* nop */ ctx.r[31] = 0x0899d8ccu; sub_08a62084(ctx); }
L_0899d8cc:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(45);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_0899d8fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[6] = ctx.r[4] + uint32_t(160);
    ctx.r[3] = 0u + uint32_t(18);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14500));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4376);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[7] = ctx.r[4] + uint32_t(180);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(212);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[4] + uint32_t(215);
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(17);
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(12);
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[6] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[6] + uint32_t(6), uint16_t(0u));
    g_mem->write16(ctx.r[6] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(180), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(14);
    g_mem->write8(ctx.r[7] + uint32_t(4), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[7] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(192), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write16(ctx.r[16] + uint32_t(208), uint16_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(194), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(212), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[18] + uint32_t(2), uint8_t(0u));
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x0899d9a0u; sub_08a71a80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14504));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(144);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000020u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020040u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14508));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = 0u + uint32_t(68);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020080u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(196), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14512));
    ctx.r[2] = 0u + uint32_t(64);
    g_mem->write16(ctx.r[16] + uint32_t(164), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[16] + uint32_t(200), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[20]);
    g_mem->write8(ctx.r[16] + uint32_t(184), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(166), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[16] + uint32_t(168), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(163), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(210), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(195), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(183), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(162), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0899da68(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[6] = ctx.r[4] + uint32_t(160);
    ctx.r[3] = 0u + uint32_t(18);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14516));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4376);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[7] = ctx.r[4] + uint32_t(180);
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(212);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[4] + uint32_t(215);
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(17);
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(12);
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[6] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[6] + uint32_t(6), uint16_t(0u));
    g_mem->write16(ctx.r[6] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(180), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(14);
    g_mem->write8(ctx.r[7] + uint32_t(4), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[7] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(192), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write16(ctx.r[16] + uint32_t(208), uint16_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(194), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(212), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[18] + uint32_t(2), uint8_t(0u));
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x0899db0cu; sub_08a71a80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14520));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[16] + uint32_t(80);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(144);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000020u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020040u);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14524));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = 0u + uint32_t(68);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020080u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(196), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14528));
    ctx.r[2] = 0u + uint32_t(64);
    g_mem->write16(ctx.r[16] + uint32_t(164), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->writef32(ctx.r[16] + uint32_t(200), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(204), ctx.f[20]);
    g_mem->write8(ctx.r[16] + uint32_t(184), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(166), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[16] + uint32_t(168), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(163), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(210), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(195), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(183), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(162), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(172), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0899dbd4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(4376);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(176));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0899dc04; } }
    { /* nop */ ctx.r[31] = 0x0899dc04u; sub_08a62084(ctx); }
L_0899dc04:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899dc20(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = ctx.r[2] + uint32_t(4376);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(176));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0899dc50; } }
    { /* nop */ ctx.r[31] = 0x0899dc50u; sub_08a62084(ctx); }
L_0899dc50:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899dc6c(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12848); return; }
}

void sub_0899dc80(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12912); return; }
}

void sub_0899dc9c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899dca4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-272);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(268), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(264), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(260), ctx.r[17]); if (_take) { goto L_0899dce0; } }
L_0899dcc8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
L_0899dce0:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12848);
    ctx.r[10] = ctx.r[10] + uint32_t(-22912);
    ctx.r[5] = ctx.r[17] + uint32_t(30036);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(208);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_0899dcc8; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22844);
    ctx.r[3] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899dd40u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-12864);
    ctx.r[13] = ctx.r[17] + uint32_t(30036);
    ctx.r[2] = ctx.r[2] + uint32_t(-9060);
    g_mem->write32(ctx.r[3] + uint32_t(-12864), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(30072);
    ctx.r[3] = ctx.r[3] + uint32_t(-9108);
    ctx.r[2] = ctx.r[2] + uint32_t(-22868);
    ctx.r[4] = ctx.r[4] + uint32_t(-12912);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(224);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899ddb8u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(30072);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-12928), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-12928);
    ctx.r[4] = ctx.r[4] + uint32_t(4376);
    ctx.r[2] = ctx.r[2] + uint32_t(-8684);
    ctx.r[3] = ctx.r[3] + uint32_t(-9088);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(268));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(264));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(260));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(256));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(272); return; }
}

void sub_0899de08(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899dca4(ctx); return; }
}

void sub_0899de14(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4376);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899de24(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12784); return; }
}

void sub_0899de40(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]); if (_take) { goto L_0899de68; } }
L_0899de58:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_0899de68:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12784);
    ctx.r[6] = ctx.r[6] + uint32_t(-12736);
    ctx.r[5] = ctx.r[16] + uint32_t(30192);
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_0899de58; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22700);
    ctx.r[3] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899dec4u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(30192);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-12800), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-12800);
    ctx.r[4] = ctx.r[4] + uint32_t(10768);
    ctx.r[2] = ctx.r[2] + uint32_t(-8424);
    ctx.r[3] = ctx.r[3] + uint32_t(-8668);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_0899df0c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899de40(ctx); return; }
}

void sub_0899df18(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10768);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899df28(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_0899df48; } }
L_0899df3c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_0899df48:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12736);
    ctx.r[5] = ctx.r[5] + uint32_t(30220);
    ctx.r[6] = ctx.r[6] + uint32_t(-3084);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_0899df3c; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899df98u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0899dfa4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899df28(ctx); return; }
}

void sub_0899dfb0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12672); return; }
}

void sub_0899dfcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]); if (_take) { goto L_0899dff0; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
L_0899dfe4:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_0899dff0:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212)); if (_take) { goto L_0899dfe4; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[12] = g_mem->read32(ctx.r[2] + uint32_t(14480));
    ctx.r[3] = 0x08c30000u;
    ctx.r[3] = ctx.r[3] + uint32_t(14360);
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[3] + uint32_t(80), ctx.r[12]);
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[4] = ctx.r[4] + uint32_t(-12672);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[10] = ctx.r[10] + uint32_t(-22580);
    ctx.r[5] = ctx.r[16] + uint32_t(30504);
    ctx.r[7] = 0u + uint32_t(176);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899e060u; sub_08a6263c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10888);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_0899e074:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_0899e074; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-12688);
    ctx.r[3] = ctx.r[16] + uint32_t(30504);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-7992);
    g_mem->write32(ctx.r[5] + uint32_t(-12688), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-8272);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_0899e0bc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899dfcc(ctx); return; }
}

void sub_0899e0c8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10888);
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    { bool _take = (ctx.r[5] != 0u); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_0899e100; } }
L_0899e0e8:;
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_0899e0ec:;
    if (ctx.r[2] != 0u) { ctx.r[2] = ctx.r[2] + uint32_t(-1); goto L_0899e0ec; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0899e100:;
    { ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(8)); ctx.r[31] = 0x0899e108u; sub_0899acfc(ctx); }
    { ctx.r[2] = 0u + uint32_t(2); goto L_0899e0e8; }
}

void sub_0899e110(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12544); return; }
}

void sub_0899e124(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12608); return; }
}

void sub_0899e140(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899e148(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(220), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(216), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[17]); if (_take) { goto L_0899e184; } }
L_0899e16c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
L_0899e184:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12544);
    ctx.r[5] = ctx.r[17] + uint32_t(30560);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(160);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_0899e16c; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22496);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899e1e0u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-12560);
    ctx.r[13] = ctx.r[17] + uint32_t(30560);
    ctx.r[2] = ctx.r[2] + uint32_t(-7872);
    g_mem->write32(ctx.r[3] + uint32_t(-12560), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(30596);
    ctx.r[3] = ctx.r[3] + uint32_t(-7920);
    ctx.r[2] = ctx.r[2] + uint32_t(-22520);
    ctx.r[4] = ctx.r[4] + uint32_t(-12608);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(176);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899e258u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(30596);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-12624), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-12624);
    ctx.r[4] = ctx.r[4] + uint32_t(11016);
    ctx.r[2] = ctx.r[2] + uint32_t(-7500);
    ctx.r[3] = ctx.r[3] + uint32_t(-7900);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(220));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(216));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(208));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
}

void sub_0899e2a8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899e148(ctx); return; }
}

void sub_0899e2b4(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11016);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899e2c4(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12416); return; }
}

void sub_0899e2d8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12480); return; }
}

void sub_0899e2f4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899e2fc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-256);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[17]); if (_take) { goto L_0899e338; } }
L_0899e320:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(240));
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
L_0899e338:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12416);
    ctx.r[10] = ctx.r[10] + uint32_t(-22448);
    ctx.r[5] = ctx.r[17] + uint32_t(30740);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(192);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_0899e320; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22388);
    ctx.r[3] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899e398u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-12432);
    ctx.r[13] = ctx.r[17] + uint32_t(30740);
    ctx.r[2] = ctx.r[2] + uint32_t(-7436);
    g_mem->write32(ctx.r[3] + uint32_t(-12432), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(30772);
    ctx.r[3] = ctx.r[3] + uint32_t(-7484);
    ctx.r[2] = ctx.r[2] + uint32_t(-22412);
    ctx.r[4] = ctx.r[4] + uint32_t(-12480);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(208);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899e410u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(30772);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-12496), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-12496);
    ctx.r[4] = ctx.r[4] + uint32_t(11144);
    ctx.r[2] = ctx.r[2] + uint32_t(-7060);
    ctx.r[3] = ctx.r[3] + uint32_t(-7464);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(252));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(248));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(244));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(240));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(256); return; }
}

void sub_0899e460(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899e2fc(ctx); return; }
}

void sub_0899e46c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11144);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899e47c(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(316), ctx.f[12]); return; }
}

void sub_0899e484(PspCpuContext& ctx) {
    { ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(316)); return; }
}

void sub_0899e48c(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(1);
    ctx.r[2] = ctx.r[2] << (ctx.r[5] & 31u);
    { g_mem->write8(ctx.r[4] + uint32_t(314), uint8_t(ctx.r[2])); return; }
}

void sub_0899e49c(PspCpuContext& ctx) {
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(314)));
    { ctx.r[2] = ctx.r[2] >> 1; return; }
}

void sub_0899e4a8(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[5] = 0u + uint32_t(304); sub_089d4f18(ctx); return; }
}

void sub_0899e4b8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(128);
    ctx.r[3] = 0u + uint32_t(12);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]); return; }
    { g_mem->writef32(ctx.r[4] + uint32_t(248), ctx.f[12]); return; }
    ctx.r[2] = ctx.r[4] + 0u;
    ctx.r[6] = ctx.r[4] + uint32_t(176);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + uint32_t(96); sub_08a55d84(ctx); return; }
}

void sub_0899e4e8(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(224)); return; }
}

void sub_0899e4f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[6] + 0u;
    { bool _take = (ctx.r[6] == 0u); g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]); if (_take) { goto L_0899e520; } }
    { /* nop */ ctx.r[31] = 0x0899e520u; sub_08a62010(ctx); }
L_0899e520:;
    ctx.r[2] = ctx.r[17] << 2;
    ctx.r[17] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(224));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_0899e53c; } }
    { /* nop */ ctx.r[31] = 0x0899e53cu; sub_08a62084(ctx); }
L_0899e53c:;
    g_mem->write32(ctx.r[17] + uint32_t(224), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899e558(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(232)); return; }
}

void sub_0899e560(PspCpuContext& ctx) {
    { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(228)); return; }
    { ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(162))); return; }
}

void sub_0899e570(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(7); return; }
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[5] = (0u < ctx.r[5]) ? 1u : 0u;
    ctx.r[2] = ctx.r[5] << 6;
    ctx.r[5] = ctx.r[5] << 3;
    ctx.r[2] = ctx.r[2] - ctx.r[5];
    { g_mem->write8(ctx.r[4] + uint32_t(278), uint8_t(ctx.r[2])); return; }
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[4] + uint32_t(96);
    { ctx.r[4] = ctx.r[4] + uint32_t(176); sub_08a576f0(ctx); return; }
    ctx.r[6] = ctx.r[4] + uint32_t(32);
    { ctx.r[4] = ctx.r[4] + uint32_t(176); sub_08a576f0(ctx); return; }
}

void sub_0899e5b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14532));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x0899e5d8u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + uint32_t(96); if (_take) { goto L_0899e600; } }
    ctx.r[2] = 0u + 0u;
L_0899e5ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_0899e5f0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_0899e5f4:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_0899e600:;
    { /* nop */ ctx.r[31] = 0x0899e608u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_0899e5ec; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(280));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14536));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_0899e5ec; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(284));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_0899e5f0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14540));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_0899e5f0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(300));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(304));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_0899e5f4; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(264));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(260));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_0899e5f0; } }
    { ctx.r[2] = 0u + 0u; goto L_0899e5f0; }
    ctx.r[2] = ctx.r[4] + uint32_t(96);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(112);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[4] + uint32_t(128);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]); return; }
}

void sub_0899e710(PspCpuContext& ctx) {
    ctx.r[6] = uint32_t(int32_t(int8_t(ctx.r[6] & 0xFFu)));
    ctx.r[2] = (ctx.r[6] < uint32_t(1)) ? 1u : 0u;
    g_mem->write8(ctx.r[4] + uint32_t(242), uint8_t(ctx.r[2]));
    { bool _take = (ctx.r[5] == 0u); g_mem->write8(ctx.r[4] + uint32_t(162), uint8_t(ctx.r[6])); if (_take) { goto L_0899e76c; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(48));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_0899e76c; } }
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(28));
    { bool _take = (ctx.r[5] == 0u); /* nop */ if (_take) { goto L_0899e76c; } }
    g_mem->write32(ctx.r[5] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(24), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(36), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(40), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(44), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(16), 0u);
L_0899e76c:;
    { /* nop */ return; }
}

void sub_0899e774(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[22]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[22] = ctx.f[12];
    ctx.f[12] = ctx.f[13] + ctx.f[12];
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[21]);
    ctx.f[21] = g_mem->readf32(ctx.r[2] + uint32_t(14544));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[12] = ctx.f[12] * ctx.f[21];
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    ctx.r[5] = ctx.r[16] + uint32_t(112);
    ctx.r[17] = ctx.r[4] + uint32_t(96);
    ctx.f[12] = -ctx.f[12];
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    { ctx.f[20] = ctx.f[13]; ctx.r[31] = 0x0899e7c0u; sub_08a59a50(ctx); }
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[16] + uint32_t(96));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[0] = ctx.f[8] * ctx.f[9];
    ctx.f[3] = ctx.f[7] * ctx.f[10];
    ctx.f[11] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[1] = ctx.f[6] * ctx.f[6];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[4] = ctx.f[11] * ctx.f[2];
    ctx.f[5] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = ctx.f[1] - ctx.f[21];
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xda020060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[5] = ctx.f[1] * ctx.f[5];
    ctx.f[8] = ctx.f[1] * ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[9] = ctx.f[9] * ctx.f[0];
    ctx.f[10] = ctx.f[10] * ctx.f[0];
    ctx.f[7] = ctx.f[1] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[3] = ctx.f[6] * ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[4] = ctx.f[6] * ctx.f[4];
    ctx.f[8] = ctx.f[8] + ctx.f[9];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[10];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[20] = ctx.f[20] - ctx.f[22];
    ctx.f[8] = ctx.f[8] + ctx.f[4];
    ctx.f[7] = ctx.f[7] + ctx.f[3];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[5] = ctx.f[5] + ctx.f[6];
    ctx.f[20] = ctx.f[20] * ctx.f[21];
    ctx.f[8] = ctx.f[8] + ctx.f[8];
    ctx.f[7] = ctx.f[7] + ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[5];
    g_mem->writef32(ctx.r[16] + uint32_t(96), ctx.f[8]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[7]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[5]);
    psp_vfpu_exec(ctx, *g_mem, 0xda010060u);
    psp_vfpu_exec(ctx, *g_mem, 0xda020070u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa200020u);
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[20]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[22] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[21] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_0899e8c8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    g_mem->write32(ctx.r[29] + uint32_t(108), ctx.r[19]);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    ctx.r[19] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[31]);
    ctx.r[6] = ctx.r[18] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[9] = ctx.r[29] + uint32_t(32);
    ctx.r[7] = ctx.r[9] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[8] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[6]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[13]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[12]);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[5]);
L_0899e9e0:;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8c70000u);
    ctx.r[7] = ctx.r[7] + uint32_t(-16);
    { bool _take = (ctx.r[8] != ctx.r[7]); ctx.r[6] = ctx.r[6] + uint32_t(-16); if (_take) { goto L_0899e9e0; } }
    ctx.r[2] = ctx.r[17] + uint32_t(16);
    ctx.r[3] = ctx.r[17] + uint32_t(32);
    ctx.f[10] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[7] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.r[3] = ctx.r[9] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[16] = ctx.r[18] + uint32_t(96);
    ctx.r[2] = ctx.r[18] + uint32_t(128);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[11]);
L_0899ea7c:;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8630000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8470000u);
    ctx.r[3] = ctx.r[3] + uint32_t(-16);
    { bool _take = (ctx.r[8] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(-16); if (_take) { goto L_0899ea7c; } }
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[4] + uint32_t(48); ctx.r[31] = 0x0899eab0u; sub_08a5cf74(ctx); }
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[6] = ctx.r[19] + 0u;
    { ctx.r[4] = ctx.r[16] + uint32_t(48); ctx.r[31] = 0x0899eac0u; sub_08a5cf74(ctx); }
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.r[2] = ctx.r[18] + uint32_t(176);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[3] = ctx.r[16] + uint32_t(16);
    ctx.r[4] = ctx.r[18] + uint32_t(192);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    ctx.r[5] = ctx.r[16] + uint32_t(32);
    ctx.r[6] = ctx.r[18] + uint32_t(208);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(176), ctx.f[3]);
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[18] + uint32_t(192), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[18] + uint32_t(208), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(112));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(108));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0899eb50(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[2]);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[9] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[11] = ctx.r[4] + uint32_t(80);
    ctx.r[2] = ctx.r[4] + uint32_t(96);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    ctx.r[12] = ctx.r[4] + uint32_t(144);
    ctx.r[13] = ctx.r[4] + uint32_t(176);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    ctx.r[14] = ctx.r[4] + uint32_t(192);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    ctx.r[7] = ctx.r[4] + uint32_t(112);
    ctx.r[15] = ctx.r[4] + uint32_t(128);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8600020u);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(208);
    g_mem->writef32(ctx.r[11] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    g_mem->writef32(ctx.r[11] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[11] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800060u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800060u);
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800070u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800070u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820070u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8400020u);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[12] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[12] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[12] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[1]);
    g_mem->writef32(ctx.r[13] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[13] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[13] + uint32_t(12), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[14] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[14] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[14] + uint32_t(8), ctx.f[2]);
    ctx.f[3] = g_mem->readf32(ctx.r[15] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[15] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[15] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(208), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(192), ctx.f[4]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]); return; }
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[4] + uint32_t(64);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]); return; }
}

void sub_0899ed84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(4608);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
L_0899edbc:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0899edd4; } }
    { /* nop */ ctx.r[31] = 0x0899edd4u; sub_08a62084(ctx); }
L_0899edd4:;
    if (ctx.r[17] != ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224)); goto L_0899edbc; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(45);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_0899ee18(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_0899ee40; } }
    { /* nop */ ctx.r[31] = 0x0899ee40u; sub_08a62010(ctx); }
L_0899ee40:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(224));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0899ee54; } }
    { /* nop */ ctx.r[31] = 0x0899ee54u; sub_08a62084(ctx); }
L_0899ee54:;
    g_mem->write32(ctx.r[17] + uint32_t(224), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899ee6c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_0899ee94; } }
    { /* nop */ ctx.r[31] = 0x0899ee94u; sub_08a62010(ctx); }
L_0899ee94:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(232));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0899eea8; } }
    { /* nop */ ctx.r[31] = 0x0899eea8u; sub_08a62084(ctx); }
L_0899eea8:;
    g_mem->write32(ctx.r[17] + uint32_t(232), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899eec0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[5] == 0u); g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]); if (_take) { goto L_0899eee8; } }
    { /* nop */ ctx.r[31] = 0x0899eee8u; sub_08a62010(ctx); }
L_0899eee8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(228));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0899eefc; } }
    { /* nop */ ctx.r[31] = 0x0899eefcu; sub_08a62084(ctx); }
L_0899eefc:;
    g_mem->write32(ctx.r[17] + uint32_t(228), ctx.r[16]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899ef14(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[6] = ctx.r[4] + uint32_t(160);
    ctx.r[3] = 0u + uint32_t(19);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14548));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4608);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[7] = ctx.r[4] + uint32_t(240);
    ctx.r[8] = ctx.r[4] + uint32_t(272);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[10] = ctx.r[4] + uint32_t(292);
    ctx.r[18] = ctx.r[4] + uint32_t(312);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[9] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[4] + uint32_t(315);
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(17);
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[6] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[6] + uint32_t(6), uint16_t(0u));
    g_mem->write16(ctx.r[6] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(240), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write8(ctx.r[7] + uint32_t(4), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[7] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(252), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write8(ctx.r[16] + uint32_t(254), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(272), uint16_t(ctx.r[9]));
    g_mem->write8(ctx.r[8] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[8] + uint32_t(6), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(292), uint16_t(ctx.r[9]));
    g_mem->write8(ctx.r[10] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[10] + uint32_t(6), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(312), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[18] + uint32_t(2), uint8_t(0u));
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x0899efd4u; sub_08a71a80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14552));
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(14564));
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    ctx.r[3] = ctx.r[16] + uint32_t(144);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000020u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020040u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020080u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = 0u + uint32_t(96);
    g_mem->write8(ctx.r[16] + uint32_t(244), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write16(ctx.r[16] + uint32_t(166), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14556));
    ctx.r[2] = 0x08c00000u;
    g_mem->write16(ctx.r[16] + uint32_t(164), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(243), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(248), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(162), uint8_t(0u));
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0000b0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0100c0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0200d0u);
    g_mem->writef32(ctx.r[16] + uint32_t(260), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14560));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[16] + uint32_t(256), uint8_t(ctx.r[17]));
    g_mem->writef32(ctx.r[16] + uint32_t(264), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14568));
    ctx.r[2] = 0u + uint32_t(56);
    g_mem->write32(ctx.r[16] + uint32_t(224), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(228), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(232), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(255), uint8_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(268), ctx.f[1]);
    g_mem->write8(ctx.r[16] + uint32_t(275), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(276), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(277), uint8_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(280), ctx.f[0]);
    g_mem->write8(ctx.r[16] + uint32_t(278), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14572));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14576));
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[20]);
    g_mem->write8(ctx.r[16] + uint32_t(297), uint8_t(ctx.r[17]));
    g_mem->writef32(ctx.r[16] + uint32_t(304), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[1]);
    g_mem->write8(ctx.r[16] + uint32_t(295), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(296), uint8_t(ctx.r[17]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0899f100(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[20]);
    ctx.r[6] = ctx.r[4] + uint32_t(160);
    ctx.r[3] = 0u + uint32_t(19);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14580));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4608);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[7] = ctx.r[4] + uint32_t(240);
    ctx.r[8] = ctx.r[4] + uint32_t(272);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[10] = ctx.r[4] + uint32_t(292);
    ctx.r[18] = ctx.r[4] + uint32_t(312);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = 0u + uint32_t(1);
    ctx.r[9] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[4] + uint32_t(315);
    g_mem->write16(ctx.r[16] + uint32_t(16), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(17);
    g_mem->write16(ctx.r[16] + uint32_t(160), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[17]));
    g_mem->write32(ctx.r[16] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[6] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[6] + uint32_t(6), uint16_t(0u));
    g_mem->write16(ctx.r[6] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(240), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(15);
    g_mem->write8(ctx.r[7] + uint32_t(4), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[7] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(252), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write8(ctx.r[16] + uint32_t(254), uint8_t(ctx.r[17]));
    g_mem->write16(ctx.r[16] + uint32_t(272), uint16_t(ctx.r[9]));
    g_mem->write8(ctx.r[8] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[8] + uint32_t(6), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(292), uint16_t(ctx.r[9]));
    g_mem->write8(ctx.r[10] + uint32_t(2), uint8_t(ctx.r[17]));
    g_mem->write8(ctx.r[10] + uint32_t(6), uint8_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(312), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[18] + uint32_t(2), uint8_t(0u));
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[20]); ctx.r[31] = 0x0899f1c0u; sub_08a71a80(ctx); }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14584));
    ctx.r[3] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(14596));
    ctx.r[4] = ctx.r[16] + uint32_t(80);
    ctx.r[3] = ctx.r[16] + uint32_t(144);
    ctx.r[2] = 0u + uint32_t(3);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000020u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010030u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020040u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(80), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa000060u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa010070u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa020080u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    ctx.r[3] = 0u + uint32_t(96);
    g_mem->write8(ctx.r[16] + uint32_t(244), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(100);
    g_mem->write16(ctx.r[16] + uint32_t(166), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14588));
    ctx.r[2] = 0x08c00000u;
    g_mem->write16(ctx.r[16] + uint32_t(164), uint16_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(144), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(243), uint8_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(248), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(162), uint8_t(0u));
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0000b0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0100c0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfa0200d0u);
    g_mem->writef32(ctx.r[16] + uint32_t(260), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14592));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[16] + uint32_t(256), uint8_t(ctx.r[17]));
    g_mem->writef32(ctx.r[16] + uint32_t(264), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14600));
    ctx.r[2] = 0u + uint32_t(56);
    g_mem->write32(ctx.r[16] + uint32_t(224), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(228), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(232), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(255), uint8_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(268), ctx.f[1]);
    g_mem->write8(ctx.r[16] + uint32_t(275), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(276), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(277), uint8_t(0u));
    g_mem->writef32(ctx.r[16] + uint32_t(280), ctx.f[0]);
    g_mem->write8(ctx.r[16] + uint32_t(278), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14604));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[16] + uint32_t(308), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(300), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14608));
    g_mem->writef32(ctx.r[16] + uint32_t(284), ctx.f[20]);
    g_mem->write8(ctx.r[16] + uint32_t(297), uint8_t(ctx.r[17]));
    g_mem->writef32(ctx.r[16] + uint32_t(304), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(288), ctx.f[1]);
    g_mem->write8(ctx.r[16] + uint32_t(295), uint8_t(0u));
    g_mem->write8(ctx.r[16] + uint32_t(296), uint8_t(ctx.r[17]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0899f2ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(4608);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
L_0899f324:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0899f33c; } }
    { /* nop */ ctx.r[31] = 0x0899f33cu; sub_08a62084(ctx); }
L_0899f33c:;
    if (ctx.r[17] != ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224)); goto L_0899f324; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0899f36c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(4608);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224));
L_0899f3a4:;
    ctx.r[17] = ctx.r[17] + uint32_t(1);
    ctx.r[16] = ctx.r[16] + uint32_t(4);
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_0899f3bc; } }
    { /* nop */ ctx.r[31] = 0x0899f3bcu; sub_08a62084(ctx); }
L_0899f3bc:;
    if (ctx.r[17] != ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(224)); goto L_0899f3a4; }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_0899f3ec(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12288); return; }
}

void sub_0899f400(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12352); return; }
}

void sub_0899f41c(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899f424(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-192);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(176), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(184), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[17]); if (_take) { goto L_0899f460; } }
L_0899f448:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(176));
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
L_0899f460:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12288);
    ctx.r[5] = ctx.r[17] + uint32_t(30824);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(128);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_0899f448; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22196);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899f4bcu; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-12304);
    ctx.r[13] = ctx.r[17] + uint32_t(30824);
    ctx.r[2] = ctx.r[2] + uint32_t(-3044);
    g_mem->write32(ctx.r[3] + uint32_t(-12304), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(30860);
    ctx.r[3] = ctx.r[3] + uint32_t(-3092);
    ctx.r[2] = ctx.r[2] + uint32_t(-22220);
    ctx.r[4] = ctx.r[4] + uint32_t(-12352);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(144);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899f534u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(30860);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-12368), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-12368);
    ctx.r[4] = ctx.r[4] + uint32_t(11272);
    ctx.r[2] = ctx.r[2] + uint32_t(-2672);
    ctx.r[3] = ctx.r[3] + uint32_t(-3072);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(188));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(184));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(180));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(176));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(192); return; }
}

void sub_0899f584(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899f424(ctx); return; }
}

void sub_0899f590(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11272);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899f5a0(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12160); return; }
}

void sub_0899f5b4(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12224); return; }
}

void sub_0899f5d0(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899f5d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11400);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899f5e8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(124), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[17]); if (_take) { goto L_0899f624; } }
L_0899f60c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
L_0899f624:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12160);
    ctx.r[5] = ctx.r[17] + uint32_t(30912);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_0899f60c; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-22124);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899f680u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-12176);
    ctx.r[13] = ctx.r[17] + uint32_t(30912);
    ctx.r[2] = ctx.r[2] + uint32_t(-2608);
    g_mem->write32(ctx.r[3] + uint32_t(-12176), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(30948);
    ctx.r[3] = ctx.r[3] + uint32_t(-2656);
    ctx.r[2] = ctx.r[2] + uint32_t(-22148);
    ctx.r[4] = ctx.r[4] + uint32_t(-12224);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(80);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899f6f8u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(30948);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-12240), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-12240);
    ctx.r[4] = ctx.r[4] + uint32_t(11400);
    ctx.r[2] = ctx.r[2] + uint32_t(-2600);
    ctx.r[3] = ctx.r[3] + uint32_t(-2636);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(124));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(120));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_0899f748(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899f5e8(ctx); return; }
}

void sub_0899f754(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12032); return; }
}

void sub_0899f768(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-12096); return; }
}

void sub_0899f784(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899f78c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-400);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(392), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(388), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(384), ctx.r[16]); if (_take) { goto L_0899f7bc; } }
L_0899f7a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(392));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(388));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(384));
    { ctx.r[29] = ctx.r[29] + uint32_t(400); return; }
L_0899f7bc:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-12032);
    ctx.r[10] = ctx.r[10] + uint32_t(-22076);
    ctx.r[5] = ctx.r[16] + uint32_t(31184);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(304);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0x08bf0000u; if (_take) { goto L_0899f7a8; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21952);
    ctx.r[3] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899f81cu; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[13] = ctx.r[16] + uint32_t(31184);
    ctx.r[2] = 0x089a0000u;
    g_mem->write32(ctx.r[3] + uint32_t(-12048), ctx.r[13]);
    ctx.r[12] = ctx.r[3] + uint32_t(-12048);
    ctx.r[2] = ctx.r[2] + uint32_t(-2172);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(-2220);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[17] + uint32_t(31212);
    ctx.r[2] = ctx.r[2] + uint32_t(-22024);
    ctx.r[4] = ctx.r[4] + uint32_t(-12096);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[7] = 0u + uint32_t(352);
    ctx.r[3] = 0u + uint32_t(3);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x0899f898u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(31212);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-12112), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-12112);
    ctx.r[4] = ctx.r[4] + uint32_t(11520);
    ctx.r[2] = ctx.r[2] + uint32_t(-1808);
    ctx.r[3] = ctx.r[3] + uint32_t(-2200);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(392));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(388));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(384));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(400); return; }
}

void sub_0899f8e4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899f78c(ctx); return; }
}

void sub_0899f8f0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(11520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_0899f900(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11968); return; }
}

void sub_0899f91c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]); if (_take) { goto L_0899f944; } }
L_0899f934:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_0899f944:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11968);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[5] = ctx.r[16] + uint32_t(31372);
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_0899f934; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21784);
    ctx.r[3] = 0u + uint32_t(7);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899f9a0u; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x0899f9acu; sub_089d9ba8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-11984);
    ctx.r[3] = ctx.r[16] + uint32_t(31372);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-1544);
    g_mem->write32(ctx.r[5] + uint32_t(-11984), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-1792);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_0899f9ec(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899f91c(ctx); return; }
}

void sub_0899f9f8(PspCpuContext& ctx) {
    { /* nop */ sub_089d9ba8(ctx); return; }
}

void sub_0899fa00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_0899fa20; } }
L_0899fa14:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_0899fa20:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11920);
    ctx.r[5] = ctx.r[5] + uint32_t(31400);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_0899fa14; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x0899fa70u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_0899fa7c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_0899fa00(ctx); return; }
}

void sub_0899fa88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[2]);
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(64)); ctx.r[31] = 0x0899fab8u; sub_089ba688(ctx); }
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x0899fac4u; sub_089cc5d8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(144));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[17] + uint32_t(144), ctx.r[2]); if (_take) { goto L_0899fb08; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(152)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0899fb0c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0899fb2c; } }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(160));
L_0899faf0:;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_0899fb0c; } }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(140));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0899fb1c; } }
L_0899fb08:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_0899fb0c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_0899fb1c:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089b67f0(ctx); return; }
L_0899fb2c:;
    { /* nop */ ctx.r[31] = 0x0899fb34u; sub_089b67e0(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(160)); goto L_0899faf0; }
}

void sub_0899fb3c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[3] = (int32_t(ctx.r[6]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[2] + ctx.r[4]; if (_take) { goto L_0899fbe8; } }
L_0899fb68:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[6] == ctx.r[2]); ctx.r[5] = 0u + uint32_t(4); if (_take) { goto L_0899fbac; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[5] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[17]);
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a62010(ctx); return; }
L_0899fbac:;
    { /* nop */ ctx.r[31] = 0x0899fbb4u; sub_08a524cc(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[5] = ctx.r[6] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[17]);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[5]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a62010(ctx); return; }
L_0899fbe8:;
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(20));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_0899fb68; } }
    { g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[17]); ctx.r[31] = 0x0899fbfcu; sub_08a62010(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(4)); goto L_0899fb68; }
}

void sub_0899fc04(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(4736);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0899fc8c; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64));
L_0899fc38:;
    { ctx.r[16] = 0x08c90000u; ctx.r[31] = 0x0899fc40u; sub_08a62084(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[6] = ctx.r[6] << 2; if (_take) { goto L_0899fc5c; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-3164));
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x0899fc5cu; sub_08a5d770(ctx); }
L_0899fc5c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x0899fc64u; sub_0899a908(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(45);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_0899fc8c:;
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0899fc94:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0899fca8u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0899fc94; }
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64)); goto L_0899fc38; }
}

void sub_0899fcc0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(4736);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0899fd34; } }
L_0899fcf0:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64)); ctx.r[31] = 0x0899fcf8u; sub_08a62084(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0899fd18; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x0899fd18u; sub_08a5d770(ctx); }
L_0899fd18:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0899a908(ctx); return; }
L_0899fd34:;
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0899fd3c:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0899fd50u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0899fd3c; }
    { /* nop */ goto L_0899fcf0; }
}

void sub_0899fd68(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(4736);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) > 0); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_0899fddc; } }
L_0899fd98:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(64)); ctx.r[31] = 0x0899fda0u; sub_08a62084(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_0899fdc0; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x0899fdc0u; sub_08a5d770(ctx); }
L_0899fdc0:;
    ctx.r[4] = ctx.r[18] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0899a908(ctx); return; }
L_0899fddc:;
    ctx.r[16] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_0899fde4:;
    ctx.r[2] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0)); ctx.r[31] = 0x0899fdf8u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[16]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_0899fde4; }
    { /* nop */ goto L_0899fd98; }
}

void sub_0899fe10(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0899fe30u; sub_0899a870(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4736);
    ctx.r[3] = ctx.r[16] + uint32_t(52);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x80000000u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]); ctx.r[31] = 0x0899fe5cu; sub_08a62010(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[6] = 0u + uint32_t(42);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x0899fe78u; sub_08a5dff8(ctx); }
    ctx.r[3] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[3] = 0x08c10000u;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4824);
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[4]));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899fec0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x0899fee0u; sub_0899a870(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4736);
    ctx.r[3] = ctx.r[16] + uint32_t(52);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x80000000u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[3] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(52), 0u);
    { g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[17]); ctx.r[31] = 0x0899ff0cu; sub_08a62010(ctx); }
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[16] + uint32_t(20), 0u);
    ctx.r[5] = 0u + uint32_t(28);
    ctx.r[6] = 0u + uint32_t(42);
    g_mem->write32(ctx.r[16] + uint32_t(24), 0u);
    { ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164)); ctx.r[31] = 0x0899ff28u; sub_08a5dff8(ctx); }
    ctx.r[3] = 0u + uint32_t(28);
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[3] = 0x08c10000u;
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4824);
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[4]));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[2] + uint32_t(24), ctx.r[16]);
    g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_0899ff70(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_0899ff78(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_0899ff80(PspCpuContext& ctx) {
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_0899ff94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[17] = ctx.r[2] + uint32_t(52);
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[7])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_089a0060; } }
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[18] = 0x08c90000u; if (_take) { goto L_0899ffec; } }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(24);
    { ctx.r[6] = ctx.r[6] << 2; ctx.r[31] = 0x0899ffe8u; sub_08a5d770(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
L_0899ffec:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(-3164));
    ctx.r[5] = ctx.r[7] << 2;
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x0899fffcu; sub_08a5dff8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[4] = 0x40000000u;
    ctx.r[3] = ctx.r[3] & ctx.r[4];
    ctx.r[3] = ctx.r[7] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[3]);
L_089a001c:;
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[7]);
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); if (_take) { goto L_089a0048; } }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[4] = 0u + 0u;
L_089a0030:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + uint32_t(4);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[7] != ctx.r[4]); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089a0030; } }
L_089a0048:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a0060:;
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(0)); goto L_089a001c; }
}

void sub_089a0068(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11856); return; }
}

void sub_089a0084(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4824);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a0094(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[12] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); if (_take) { goto L_089a00c0; } }
L_089a00b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_089a00c0:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11856);
    ctx.r[6] = ctx.r[6] + uint32_t(-15824);
    ctx.r[5] = ctx.r[16] + uint32_t(31444);
    ctx.r[7] = 0u + uint32_t(28);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[12] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a00b0; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21616);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a0118u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(31444);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-11872), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-11872);
    ctx.r[4] = ctx.r[4] + uint32_t(4824);
    ctx.r[2] = ctx.r[2] + uint32_t(132);
    ctx.r[3] = ctx.r[3] + uint32_t(104);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089a0160(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a0094(ctx); return; }
}

void sub_089a016c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11792); return; }
}

void sub_089a0188(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-128);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[16]); if (_take) { goto L_089a01b0; } }
L_089a01a0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
L_089a01b0:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11792);
    ctx.r[6] = ctx.r[6] + uint32_t(-15360);
    ctx.r[5] = ctx.r[16] + uint32_t(31504);
    ctx.r[7] = 0u + uint32_t(68);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a01a0; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21592);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a020cu; sub_08a6263c(ctx); }
    ctx.r[6] = 0x08c90000u;
    ctx.r[4] = 0x08c10000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-11808);
    ctx.r[3] = ctx.r[16] + uint32_t(31504);
    ctx.r[4] = ctx.r[4] + uint32_t(4736);
    ctx.r[2] = 0u + uint32_t(-32768);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write16(ctx.r[29] + uint32_t(70), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(624);
    g_mem->write32(ctx.r[6] + uint32_t(-11808), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(364);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(116));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(112));
    g_mem->write32(ctx.r[29] + uint32_t(64), 0u);
    g_mem->write16(ctx.r[29] + uint32_t(68), uint16_t(0u));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(128); return; }
}

void sub_089a0264(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a0188(ctx); return; }
}

void sub_089a0270(PspCpuContext& ctx) {
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = 0u + uint32_t(-32768);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4736);
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a0294(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(101); return; }
}

void sub_089a029c(PspCpuContext& ctx) {
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    if (ctx.r[5] == 0u) { g_mem->write32(ctx.r[6] + uint32_t(0), 0u); goto L_089a02c4; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[4] = ctx.r[3] << 3;
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[4]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]); return; }
L_089a02c4:;
    { g_mem->write32(ctx.r[6] + uint32_t(4), 0u); return; }
}

void sub_089a02cc(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[4] + uint32_t(12);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[4] = ctx.r[6] << 4;
    ctx.r[2] = ctx.r[6] << 7;
    ctx.r[2] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[2] << 1;
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(51);
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[3] = ctx.r[6] << 1;
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]); return; }
}

void sub_089a0338(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a03ec; } }
    ctx.r[4] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a03ec:;
    { /* nop */ ctx.r[31] = 0x089a03f4u; sub_08a524cc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(24));
    ctx.r[4] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[4]);
    ctx.r[3] = ctx.r[3] << 5;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    ctx.r[4] = ctx.r[2] + uint32_t(16);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a046c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4952);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[17] = 0x08c90000u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 5; if (_take) { goto L_089a04ac; } }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x089a04acu; sub_08a5d770(ctx); }
L_089a04ac:;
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

void sub_089a04dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-336);
    g_mem->write32(ctx.r[29] + uint32_t(316), ctx.r[23]);
    ctx.r[23] = ctx.r[5] + 0u;
    ctx.r[7] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(308), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[23] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(276), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(312), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(304), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(300), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(296), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(292), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(288), ctx.r[16]);
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(76));
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(276)); ctx.r[31] = 0x089a0528u; sub_089e4d68(ctx); }
    ctx.r[6] = ctx.r[23] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(32);
    ctx.r[8] = ctx.r[23] + uint32_t(80);
L_089a0534:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_089a0534; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = ctx.r[29] + uint32_t(140);
    ctx.r[5] = 0u + uint32_t(32);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(136), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(104), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(108), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(132), 0u);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
L_089a05a0:;
    { bool _take = (ctx.r[5] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_089a05a0; } }
    ctx.r[6] = g_mem->read32(ctx.r[23] + uint32_t(72));
    ctx.r[8] = g_mem->read32(ctx.r[23] + uint32_t(48));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(20));
    ctx.r[4] = ctx.r[9] << 2;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(160));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(160));
    ctx.r[19] = ctx.r[8] - ctx.r[5];
    ctx.r[6] = ctx.r[6] + uint32_t(52);
    ctx.r[3] = ctx.r[19] + ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(272), ctx.r[6]);
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = ctx.r[3] - ctx.r[19];
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[3]);
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    ctx.r[7] = ctx.r[7] + uint32_t(240);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[30] = ctx.r[5] + uint32_t(-1);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14616));
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[7]);
    { g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[0]); ctx.r[31] = 0x089a0628u; sub_089efd54(ctx); }
    { bool _take = (int32_t(ctx.r[30]) <= 0); ctx.r[18] = ctx.r[2] + 0u; if (_take) { goto L_089a0834; } }
    ctx.r[20] = 0u + 0u;
    { ctx.r[22] = 0u + 0u; goto L_089a07d8; }
L_089a063c:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[2] = ctx.r[9] << 2;
    ctx.r[5] = ctx.r[16] + uint32_t(240);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[4] = ctx.r[9] + uint32_t(1);
    ctx.r[12] = ctx.r[16] + uint32_t(256);
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(88));
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[5]);
    ctx.r[3] = ctx.r[3] + ctx.r[22];
    ctx.r[7] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[4]);
    ctx.r[6] = ctx.r[2] + uint32_t(32);
    ctx.r[8] = ctx.r[2] + uint32_t(48);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[9] = ctx.r[3] + uint32_t(16);
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[10] = ctx.r[16] + uint32_t(272);
    ctx.r[11] = ctx.r[16] + uint32_t(288);
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.r[22] = ctx.r[22] + uint32_t(32);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[6] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(256));
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(272));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(288));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]); ctx.r[31] = 0x089a07b8u; sub_089e9240(ctx); }
    ctx.r[7] = ctx.r[18] + 0u;
    ctx.f[12] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(16);
    { ctx.r[6] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x089a07d0u; sub_089e997c(ctx); }
    { bool _take = (ctx.r[30] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(144); if (_take) { goto L_089a0834; } }
L_089a07d8:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(272));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    ctx.r[3] = ctx.r[20] << 2;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(92));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(136));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(132));
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[2]);
    ctx.r[4] = (ctx.r[4] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[19] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[2]);
    { bool _take = (ctx.r[9] != ctx.r[4]); ctx.r[17] = ctx.r[2] - ctx.r[19]; if (_take) { goto L_089a063c; } }
    ctx.r[4] = ctx.r[29] + uint32_t(128);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x089a082cu; sub_08a524cc(ctx); }
    { ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(132)); goto L_089a063c; }
L_089a0834:;
    ctx.f[14] = g_mem->readf32(ctx.r[21] + uint32_t(44));
    ctx.f[12] = g_mem->readf32(ctx.r[21] + uint32_t(36));
    ctx.f[13] = g_mem->readf32(ctx.r[21] + uint32_t(40));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[9] = g_mem->read32(ctx.r[29] + uint32_t(276));
    ctx.r[6] = ctx.r[19] + 0u;
    ctx.r[4] = ctx.r[30] + 0u;
    ctx.r[7] = ctx.r[18] + 0u;
    { ctx.r[8] = ctx.r[23] + 0u; ctx.r[31] = 0x089a085cu; sub_089ea008(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(136));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a087c; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(128));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a087cu; sub_08a5d770(ctx); }
L_089a087c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(324));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(320));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(316));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(312));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(308));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(304));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(300));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(296));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(292));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(288));
    { ctx.r[29] = ctx.r[29] + uint32_t(336); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4952);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[4] + uint32_t(24);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = 0x80000000u;
    g_mem->write16(ctx.r[3] + uint32_t(12), uint16_t(ctx.r[6]));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14620));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14624));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[3] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14628));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14632));
    { g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]); sub_0899acfc(ctx); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4952);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[4] + uint32_t(24);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = 0x80000000u;
    g_mem->write16(ctx.r[3] + uint32_t(12), uint16_t(ctx.r[6]));
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14636));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(36), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14640));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[3] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(40), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14644));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(44), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14648));
    { g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]); sub_0899acfc(ctx); return; }
}

void sub_089a098c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(4952);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a09cc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a09cc:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x089a09d4u; sub_0899acfc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0899acfc(ctx); return; }
}

void sub_089a09f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(4952);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a0a30; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a0a30:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x089a0a38u; sub_0899acfc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0899acfc(ctx); return; }
}

void sub_089a0a54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4952);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 5; if (_take) { goto L_089a0a90; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x089a0a90u; sub_08a5d770(ctx); }
L_089a0a90:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a0aac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(4952);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(32));
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[6] = ctx.r[3] << 5; if (_take) { goto L_089a0ae8; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(24)); ctx.r[31] = 0x089a0ae8u; sub_08a5d770(ctx); }
L_089a0ae8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a0b04(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11664); return; }
}

void sub_089a0b18(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11728); return; }
}

void sub_089a0b34(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]); if (_take) { goto L_089a0b64; } }
L_089a0b50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_089a0b64:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11664);
    ctx.r[5] = ctx.r[16] + uint32_t(31608);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0x08bf0000u; if (_take) { goto L_089a0b50; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21400);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a0bc0u; sub_08a6263c(ctx); }
    ctx.r[13] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-11680);
    ctx.r[2] = ctx.r[2] + uint32_t(2820);
    ctx.r[3] = ctx.r[16] + uint32_t(31608);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21544);
    ctx.r[5] = ctx.r[17] + uint32_t(31648);
    g_mem->write32(ctx.r[13] + uint32_t(-11680), ctx.r[3]);
    ctx.r[4] = ctx.r[4] + uint32_t(-11728);
    ctx.r[3] = 0u + uint32_t(6);
    ctx.r[6] = ctx.r[6] + uint32_t(-11920);
    ctx.r[7] = 0u + uint32_t(52);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a0c34u; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089a0c40u; sub_089a09f0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-11744);
    ctx.r[3] = ctx.r[17] + uint32_t(31648);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(3216);
    g_mem->write32(ctx.r[5] + uint32_t(-11744), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(2840);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_089a0c84(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a0b34(ctx); return; }
}

void sub_089a0c90(PspCpuContext& ctx) {
    { /* nop */ sub_089a09f0(ctx); return; }
}

void sub_089a0c98(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[5] = 0u + uint32_t(132); sub_089d4f18(ctx); return; }
}

void sub_089a0ca8(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(28);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]); return; }
}

void sub_089a0cbc(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(18); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[9] = ctx.r[4] + uint32_t(80);
    ctx.r[10] = ctx.r[4] + uint32_t(96);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8600020u);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800060u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800060u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9020000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9200020u);
    { /* nop */ return; }
}

void sub_089a0dcc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14656));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x089a0df4u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + uint32_t(80); if (_take) { goto L_089a0e20; } }
L_089a0e04:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a0e20:;
    { /* nop */ ctx.r[31] = 0x089a0e28u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(1); if (_take) { goto L_089a0e04; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.r[2] = ctx.r[3] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = std::fabs(ctx.f[0]);
    ctx.f[1] = std::fabs(ctx.f[1]);
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[12] = 0u + uint32_t(1);
    ctx.r[2] = 0u + 0u;
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[8] = ctx.r[4] + 0u;
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[2] = std::fabs(ctx.f[2]); if (_take) { goto L_089a0fa8; } }
    ctx.f[0] = ctx.f[1];
L_089a0e80:;
    ctx.fcr31 = (ctx.f[2] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[4] = 0u + uint32_t(2);
    ctx.r[10] = ctx.r[8] + uint32_t(32);
    ctx.r[11] = ctx.r[8] + uint32_t(80);
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[9] = ctx.r[29] + ctx.r[2]; if (_take) { goto L_089a0ea4; } }
    ctx.r[4] = ctx.r[12] + 0u;
L_089a0ea4:;
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = ctx.r[4] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.f[1] = -ctx.f[1];
    ctx.r[3] = ctx.r[7] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[4] = ctx.r[29] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->writef32(ctx.r[9] + uint32_t(0), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8e10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9070020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9470010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9470020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8e30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9070050u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9670010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba30010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf9670020u);
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a0fa8:;
    ctx.r[12] = 0u + 0u;
    { ctx.r[2] = 0u + uint32_t(1); goto L_089a0e80; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5152);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(14);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(128), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(12);
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write16(ctx.r[4] + uint32_t(144), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14668));
    ctx.r[2] = 0x08c00000u;
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    g_mem->write8(ctx.r[4] + uint32_t(130), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820040u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820070u);
    g_mem->writef32(ctx.r[4] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14660));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(146), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(132), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14664));
    g_mem->write8(ctx.r[4] + uint32_t(131), uint8_t(0u));
    { g_mem->writef32(ctx.r[4] + uint32_t(136), ctx.f[0]); return; }
}

void sub_089a1038(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5152);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(14);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(128), uint16_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(12);
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write16(ctx.r[4] + uint32_t(144), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14680));
    ctx.r[2] = 0x08c00000u;
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    g_mem->write8(ctx.r[4] + uint32_t(130), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820040u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820070u);
    g_mem->writef32(ctx.r[4] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14672));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(146), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(132), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14676));
    g_mem->write8(ctx.r[4] + uint32_t(131), uint8_t(0u));
    { g_mem->writef32(ctx.r[4] + uint32_t(136), ctx.f[0]); return; }
}

void sub_089a10bc(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11536); return; }
}

void sub_089a10d0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11600); return; }
}

void sub_089a10ec(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089a10f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-208);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); if (_take) { goto L_089a1130; } }
L_089a1118:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
L_089a1130:;
    ctx.r[17] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11536);
    ctx.r[10] = ctx.r[10] + uint32_t(-21352);
    ctx.r[5] = ctx.r[17] + uint32_t(31772);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(144);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08bf0000u; if (_take) { goto L_089a1118; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21284);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a1190u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-11552);
    ctx.r[13] = ctx.r[17] + uint32_t(31772);
    ctx.r[2] = ctx.r[2] + uint32_t(4332);
    g_mem->write32(ctx.r[3] + uint32_t(-11552), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(31796);
    ctx.r[3] = ctx.r[3] + uint32_t(4284);
    ctx.r[2] = ctx.r[2] + uint32_t(-21308);
    ctx.r[4] = ctx.r[4] + uint32_t(-11600);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(160);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x089a1208u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(31796);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-11616), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-11616);
    ctx.r[4] = ctx.r[4] + uint32_t(5152);
    ctx.r[2] = ctx.r[2] + uint32_t(4708);
    ctx.r[3] = ctx.r[3] + uint32_t(4304);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(208); return; }
}

void sub_089a1258(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a10f4(ctx); return; }
}

void sub_089a1264(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5152);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a1274(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(102); return; }
}

void sub_089a127c(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = ctx.r[3] << 1;
    ctx.r[4] = ctx.r[3] << 3;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(3);
    ctx.r[2] = ctx.r[2] << 3;
    ctx.r[3] = (ctx.r[3] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[4]); return; }
}

void sub_089a12ac(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[23] = ctx.r[10] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[22] = ctx.r[9] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[21] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[20] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    ctx.r[5] = 0u + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = (ctx.r[2] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[17] + 0u; if (_take) { goto L_089a1410; } }
L_089a130c:;
    ctx.r[4] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[4]);
    ctx.r[2] = ctx.r[3] << 4;
    ctx.r[3] = ctx.r[3] << 6;
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[16] = ctx.r[16] + ctx.r[2];
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[16] + uint32_t(16);
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    ctx.r[4] = ctx.r[21] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[19] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[20] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[3]);
    { g_mem->write32(ctx.r[16] + uint32_t(64), ctx.r[21]); ctx.r[31] = 0x089a139cu; sub_08a62010(ctx); }
    ctx.r[4] = ctx.r[22] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(68), ctx.r[22]); ctx.r[31] = 0x089a13a8u; sub_08a62010(ctx); }
    ctx.r[4] = ctx.r[23] + 0u;
    { g_mem->write32(ctx.r[16] + uint32_t(72), ctx.r[23]); ctx.r[31] = 0x089a13b4u; sub_08a62010(ctx); }
    ctx.r[4] = 0x08c90000u;
    g_mem->write8(ctx.r[16] + uint32_t(76), uint8_t(0u));
    ctx.r[2] = ctx.r[4] + uint32_t(-3200);
    ctx.r[3] = ctx.r[16] + uint32_t(48);
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(-3200));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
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
L_089a1410:;
    { /* nop */ ctx.r[31] = 0x089a1418u; sub_08a524cc(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(4)); goto L_089a130c; }
}

void sub_089a1420(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[4] + uint32_t(12);
    ctx.r[3] = ctx.r[4] + uint32_t(24);
    ctx.r[3] = ctx.r[3] - ctx.r[6];
    ctx.r[2] = 0u + uint32_t(16);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[7] = ctx.r[6] << 6;
    ctx.r[2] = ctx.r[6] << 4;
    ctx.r[4] = ctx.r[6] << 8;
    ctx.r[3] = ctx.r[6] << 10;
    ctx.r[4] = ctx.r[4] - ctx.r[2];
    ctx.r[3] = ctx.r[3] - ctx.r[7];
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = ctx.r[7] + ctx.r[4];
    ctx.r[3] = ctx.r[6] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    ctx.r[2] = ctx.r[2] + uint32_t(83);
    ctx.r[3] = ctx.r[6] << 1;
    ctx.r[2] = (ctx.r[2] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[6] = ctx.r[6] << 3;
    ctx.r[6] = ctx.r[6] - ctx.r[3];
    ctx.r[2] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[6]); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[6] = ctx.r[6] << 1;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(28));
    ctx.r[2] = ctx.r[3] << 6;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[2] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[2] = ~(0u | ctx.r[2]);
    ctx.r[2] = ctx.r[2] & ctx.r[3];
    { g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[2])); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[6] = ctx.r[6] << 1;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(28));
    ctx.r[2] = ctx.r[3] << 6;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[5];
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(0)));
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[2] = ctx.r[2] << (ctx.r[6] & 31u);
    ctx.r[2] = ~(0u | ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[2] = ctx.r[2] & ctx.r[5];
    ctx.r[3] = ctx.r[3] << (ctx.r[6] & 31u);
    ctx.r[3] = ctx.r[3] | ctx.r[2];
    { g_mem->write8(ctx.r[4] + uint32_t(0), uint8_t(ctx.r[3])); return; }
}

void sub_089a1534(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(5272);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[21] = ctx.r[4] + 0u; if (_take) { goto L_089a15c4; } }
    ctx.r[20] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u + uint32_t(3);
L_089a157c:;
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_089a1584:;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_089a15a8; } }
    { /* nop */ ctx.r[31] = 0x089a15a8u; sub_08a62084(ctx); }
L_089a15a8:;
    if (ctx.r[16] != ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_089a1584; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(80); if (_take) { goto L_089a157c; } }
L_089a15c4:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[16] = 0x08c90000u; if (_take) { goto L_089a15f0; } }
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-3164));
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a15f0u; sub_08a5d770(ctx); }
L_089a15f0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[21] + 0u;
    ctx.r[7] = 0u + uint32_t(45);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08a5d770(ctx); return; }
}

void sub_089a1630(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-2688);
    g_mem->write32(ctx.r[29] + uint32_t(2608), ctx.r[5]);
    ctx.r[7] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(2644), ctx.r[21]);
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2612), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(2660), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(2656), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(2652), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(2648), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(2640), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(2636), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(2632), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(2628), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(2624), ctx.r[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(2672), ctx.f[20]);
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(76));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(2608));
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2612)); ctx.r[31] = 0x089a1680u; sub_089e4d68(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(2608));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(2608));
    ctx.r[7] = ctx.r[29] + uint32_t(272);
    ctx.r[2] = ctx.r[2] + uint32_t(76);
    g_mem->write32(ctx.r[29] + uint32_t(2600), ctx.r[2]);
    ctx.r[8] = ctx.r[6] + uint32_t(80);
L_089a1698:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(12));
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(16);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[7] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[7] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[6] != ctx.r[8]); g_mem->write32(ctx.r[7] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_089a1698; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(4));
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | 0x0020u;
    g_mem->write32(ctx.r[7] + uint32_t(0), ctx.r[3]);
    ctx.r[3] = ctx.r[29] + uint32_t(380);
    ctx.r[5] = 0u + uint32_t(31);
    g_mem->write32(ctx.r[7] + uint32_t(4), ctx.r[4]);
    ctx.r[6] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[29] + uint32_t(368), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(376), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(344), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(348), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(372), 0u);
    ctx.r[5] = ctx.r[5] + uint32_t(-1);
L_089a1708:;
    { bool _take = (ctx.r[5] != ctx.r[6]); ctx.r[5] = ctx.r[5] + uint32_t(-1); if (_take) { goto L_089a1708; } }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2608));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(2608));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(72));
    g_mem->write32(ctx.r[29] + uint32_t(2604), ctx.r[3]);
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(2604));
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(20));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(48));
    ctx.r[7] = ctx.r[7] + uint32_t(52);
    g_mem->write32(ctx.r[29] + uint32_t(2592), ctx.r[7]);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(160));
    ctx.r[3] = ctx.r[29] + uint32_t(520);
    ctx.r[30] = ctx.r[2] + uint32_t(-1);
    ctx.r[2] = 0x80000000u;
    ctx.r[5] = ctx.r[5] - ctx.r[4];
    ctx.r[2] = ctx.r[2] | 0x0020u;
    ctx.r[6] = (int32_t(ctx.r[30]) < 33) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2596), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(508), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(516), ctx.r[2]);
    { bool _take = (ctx.r[6] != 0u); g_mem->write32(ctx.r[29] + uint32_t(512), 0u); if (_take) { goto L_089a1780; } }
    ctx.r[2] = (int32_t(ctx.r[30]) < 64) ? 1u : 0u;
    ctx.r[5] = 0u + uint32_t(64);
    if (ctx.r[2] == 0) { ctx.r[5] = ctx.r[30]; }
    ctx.r[4] = ctx.r[29] + uint32_t(508);
    { ctx.r[6] = 0u + uint32_t(64); ctx.r[31] = 0x089a1780u; sub_08a52414(ctx); }
L_089a1780:;
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2604));
    g_mem->write32(ctx.r[29] + uint32_t(512), ctx.r[30]);
    ctx.r[2] = g_mem->read32(ctx.r[13] + uint32_t(52));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(372));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(368));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[6] << 2;
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(160));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2596));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[5] = ctx.r[5] + uint32_t(240);
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    ctx.r[3] = ctx.r[2] - ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(2612));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(280));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(300), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14688));
    g_mem->write32(ctx.r[29] + uint32_t(372), ctx.r[6]);
    g_mem->write32(ctx.r[29] + uint32_t(332), ctx.r[5]);
    { g_mem->writef32(ctx.r[29] + uint32_t(304), ctx.f[0]); ctx.r[31] = 0x089a17e8u; sub_089efd74(ctx); }
    ctx.r[5] = ctx.r[30] + 0u;
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2612));
    ctx.r[16] = ctx.r[2] + 0u;
    { ctx.r[4] = g_mem->read32(ctx.r[13] + uint32_t(0)); ctx.r[31] = 0x089a17fcu; sub_089efd5c(ctx); }
    { bool _take = (int32_t(ctx.r[30]) <= 0); ctx.r[22] = ctx.r[2] + 0u; if (_take) { goto L_089a21c0; } }
    g_mem->write32(ctx.r[29] + uint32_t(2580), ctx.r[2]);
    ctx.r[2] = ctx.r[21] + uint32_t(24);
    ctx.r[23] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(2616), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(324));
    g_mem->write32(ctx.r[29] + uint32_t(2584), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2584));
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(332));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(2592));
    g_mem->write32(ctx.r[29] + uint32_t(2584), ctx.r[3]);
    ctx.r[3] = ctx.r[3] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(2588), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(2576), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(328), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2596));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(376));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(372));
    ctx.r[4] = (ctx.r[4] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(2580));
    ctx.r[2] = ctx.r[13] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[2]);
    { bool _take = (ctx.r[6] == ctx.r[4]); ctx.r[17] = ctx.r[2] - ctx.r[13]; if (_take) { goto L_089a2180; } }
L_089a1878:;
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(368));
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[5] = ctx.r[16] + uint32_t(240);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[4] = ctx.r[6] + uint32_t(1);
    ctx.r[12] = ctx.r[16] + uint32_t(256);
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(328));
    g_mem->write32(ctx.r[29] + uint32_t(332), ctx.r[5]);
    ctx.r[3] = ctx.r[3] + ctx.r[23];
    ctx.r[7] = ctx.r[2] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(372), ctx.r[4]);
    ctx.r[6] = ctx.r[2] + uint32_t(32);
    ctx.r[8] = ctx.r[2] + uint32_t(48);
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[1] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(48));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2576));
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.r[13] = ctx.r[13] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(2620), ctx.r[13]);
    ctx.r[9] = ctx.r[3] + uint32_t(16);
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.r[10] = ctx.r[16] + uint32_t(272);
    ctx.r[11] = ctx.r[16] + uint32_t(288);
    ctx.r[4] = ctx.r[29] + uint32_t(272);
    ctx.f[1] = ctx.f[1] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    ctx.f[6] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(240));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(256));
    ctx.f[5] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[1] = ctx.f[3] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(272));
    ctx.f[4] = g_mem->readf32(ctx.r[16] + uint32_t(288));
    ctx.f[0] = ctx.f[5] * ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[2] = ctx.f[5] * ctx.f[2];
    ctx.f[4] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[1];
    ctx.f[6] = ctx.f[6] * ctx.f[0];
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(44), 0u);
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    { g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[3]); ctx.r[31] = 0x089a19fcu; sub_089e9240(ctx); }
    ctx.r[6] = ctx.r[29] + uint32_t(272);
    ctx.f[12] = g_mem->readf32(ctx.r[21] + uint32_t(60));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(2588));
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    { ctx.r[5] = ctx.r[29] + uint32_t(32); ctx.r[31] = 0x089a1a14u; sub_089e997c(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(2588));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(328));
    ctx.r[4] = ctx.r[29] + uint32_t(48);
    ctx.r[2] = ctx.r[2] + uint32_t(144);
    { g_mem->write32(ctx.r[29] + uint32_t(2588), ctx.r[2]); ctx.r[31] = 0x089a1a2cu; sub_08a5a054(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(64);
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(332)); ctx.r[31] = 0x089a1a38u; sub_08a5a054(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(24));
    ctx.r[2] = ctx.r[4] + ctx.r[23];
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[2] + uint32_t(76)))));
    { bool _take = (ctx.r[3] == 0u); ctx.f[17] = g_mem->readf32(ctx.r[29] + uint32_t(60)); if (_take) { goto L_089a21a0; } }
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[19] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[14] = ctx.f[13];
    ctx.f[15] = ctx.f[12];
    ctx.f[16] = ctx.f[11];
    ctx.f[17] = ctx.f[19];
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[19] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[14]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[16]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[19]);
L_089a1a9c:;
    ctx.r[6] = ctx.r[4] + ctx.r[23];
    ctx.r[2] = ctx.r[6] + uint32_t(48);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c20030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(48));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[3] = ctx.f[6] * ctx.f[3];
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[7] = ctx.f[7] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[8] = ctx.f[8] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[7]);
    ctx.f[20] = u32_to_f32(0u);
    ctx.r[7] = ctx.r[6] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[8]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(60));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2616));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2600));
    ctx.f[1] = ctx.f[0] * ctx.f[13];
    ctx.f[2] = ctx.f[0] * ctx.f[12];
    ctx.f[3] = ctx.f[0] * ctx.f[11];
    ctx.f[0] = ctx.f[0] * ctx.f[19];
    ctx.f[7] = ctx.f[7] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(48));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[4]);
    ctx.f[1] = ctx.f[12] * ctx.f[1];
    ctx.f[0] = ctx.f[13] * ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[8]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[11] * ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(60));
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(164), ctx.f[5]);
    ctx.f[6] = ctx.f[6] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(160), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(168), ctx.f[4]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2576));
    ctx.r[5] = ctx.r[2] << 4;
    ctx.r[3] = ctx.r[2] << 6;
    ctx.r[3] = ctx.r[3] - ctx.r[5];
    ctx.r[2] = ctx.r[2] + uint32_t(3);
    ctx.r[4] = ctx.r[4] + ctx.r[3];
    ctx.r[2] = (ctx.r[2] & ~0x3u) | ((0u & 0x3u) << 0);
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[4] = ctx.r[4] + ctx.r[13];
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(0));
    ctx.f[4] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[5] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[1] * ctx.f[1];
    ctx.f[6] = ctx.f[4] * ctx.f[4];
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[1]);
    ctx.f[0] = ctx.f[0] + ctx.f[5];
    ctx.f[1] = ctx.f[2] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[3]);
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[4]);
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.fcr31 = (ctx.f[0] == ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[2]); if (_take) { goto L_089a2194; } }
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[8] = ctx.f[0];
    ctx.f[11] = ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[3]);
L_089a1c34:;
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c20020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[0] = ctx.f[6] * ctx.f[0];
    ctx.f[1] = ctx.f[6] * ctx.f[1];
    ctx.f[2] = ctx.f[6] * ctx.f[2];
    ctx.f[3] = ctx.f[6] * ctx.f[3];
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[9] = ctx.f[9] + ctx.f[2];
    ctx.f[7] = ctx.f[7] + ctx.f[3];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.f[10] = ctx.f[14] * ctx.f[8];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[7]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(44));
    ctx.f[2] = ctx.f[0] * ctx.f[15];
    ctx.f[1] = ctx.f[0] * ctx.f[14];
    ctx.f[3] = ctx.f[0] * ctx.f[16];
    ctx.f[0] = ctx.f[0] * ctx.f[17];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[9] = ctx.f[9] + ctx.f[3];
    ctx.f[7] = ctx.f[7] + ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[5]);
    ctx.f[3] = ctx.f[15] * ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    ctx.f[10] = ctx.f[10] + ctx.f[3];
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[9]);
    ctx.f[0] = ctx.f[14] * ctx.f[0];
    ctx.f[1] = ctx.f[15] * ctx.f[1];
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[7]);
    ctx.f[2] = ctx.f[16] * ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(44));
    ctx.f[7] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[4]);
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[6] = ctx.f[6] * ctx.f[1];
    ctx.f[1] = ctx.f[16] * ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[5]);
    ctx.f[6] = ctx.f[6] - ctx.f[0];
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[6]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.f[8] = ctx.f[0] * ctx.f[8];
    ctx.f[3] = ctx.f[0] * ctx.f[1];
    ctx.f[11] = ctx.f[0] * ctx.f[11];
    ctx.f[7] = ctx.f[0] * ctx.f[7];
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    ctx.f[4] = ctx.f[4] + ctx.f[8];
    ctx.f[6] = ctx.f[6] + ctx.f[11];
    ctx.f[8] = ctx.f[1] * ctx.f[15];
    ctx.f[5] = ctx.f[5] + ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[7] = ctx.f[1] * ctx.f[14];
    ctx.f[0] = ctx.f[3];
    ctx.f[3] = ctx.f[1] * ctx.f[17];
    ctx.f[1] = ctx.f[1] * ctx.f[16];
    ctx.f[4] = ctx.f[4] + ctx.f[7];
    ctx.f[6] = ctx.f[6] + ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[3];
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[0] = ctx.f[0] - ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(104), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(112), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(120), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(32));
    g_mem->writef32(ctx.r[4] + uint32_t(0), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(44));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00080u);
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(96));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(100));
    ctx.f[19] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[2] = ctx.f[4] * ctx.f[13];
    ctx.f[0] = ctx.f[5] * ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(104));
    ctx.f[8] = ctx.f[1] * ctx.f[19];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[6] = ctx.f[1] * ctx.f[13];
    ctx.f[7] = ctx.f[1] * ctx.f[12];
    ctx.f[9] = ctx.f[10] * ctx.f[11];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[17] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(108));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[16] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[18] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.f[17] = ctx.f[17] + ctx.f[6];
    ctx.f[16] = ctx.f[16] + ctx.f[1];
    ctx.f[15] = ctx.f[15] + ctx.f[7];
    ctx.f[18] = ctx.f[18] + ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    ctx.f[1] = ctx.f[19] * ctx.f[3];
    ctx.f[4] = ctx.f[19] * ctx.f[4];
    ctx.f[5] = ctx.f[19] * ctx.f[5];
    ctx.f[0] = ctx.f[19] * ctx.f[10];
    ctx.f[18] = ctx.f[18] - ctx.f[1];
    ctx.f[17] = ctx.f[17] - ctx.f[4];
    ctx.f[15] = ctx.f[15] - ctx.f[5];
    ctx.f[16] = ctx.f[16] - ctx.f[0];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[17] = ctx.f[17] + ctx.f[17];
    ctx.f[15] = ctx.f[15] + ctx.f[15];
    ctx.f[16] = ctx.f[16] + ctx.f[16];
    ctx.f[18] = ctx.f[18] + ctx.f[18];
    ctx.fcr31 = (ctx.f[2] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[16]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[18]); if (_take) { goto L_089a2308; } }
L_089a1e94:;
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(112));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(116));
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20070u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00090u);
    ctx.f[2] = ctx.f[4] * ctx.f[13];
    ctx.f[0] = ctx.f[5] * ctx.f[12];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(120));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[8] = ctx.f[1] * ctx.f[19];
    ctx.f[6] = ctx.f[1] * ctx.f[13];
    ctx.f[7] = ctx.f[1] * ctx.f[12];
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[9] = ctx.f[10] * ctx.f[11];
    ctx.f[1] = ctx.f[1] * ctx.f[11];
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(124));
    ctx.f[4] = ctx.f[3] * ctx.f[4];
    ctx.f[5] = ctx.f[3] * ctx.f[5];
    ctx.f[0] = ctx.f[3] * ctx.f[0];
    ctx.f[12] = ctx.f[12] + ctx.f[6];
    ctx.f[13] = ctx.f[13] + ctx.f[7];
    ctx.f[14] = ctx.f[14] + ctx.f[1];
    ctx.f[11] = ctx.f[11] + ctx.f[8];
    ctx.f[2] = ctx.f[2] + ctx.f[9];
    ctx.f[3] = ctx.f[3] * ctx.f[10];
    ctx.f[12] = ctx.f[12] - ctx.f[4];
    ctx.f[11] = ctx.f[11] - ctx.f[0];
    ctx.f[13] = ctx.f[13] - ctx.f[5];
    ctx.f[14] = ctx.f[14] - ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.f[12] = ctx.f[12] + ctx.f[12];
    ctx.f[13] = ctx.f[13] + ctx.f[13];
    ctx.f[14] = ctx.f[14] + ctx.f[14];
    ctx.f[11] = ctx.f[11] + ctx.f[11];
    ctx.fcr31 = (ctx.f[2] < ctx.f[20]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[14]);
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[11]); if (_take) { goto L_089a22e4; } }
L_089a1f4c:;
    ctx.f[0] = ctx.f[18] - ctx.f[11];
    ctx.f[17] = ctx.f[17] - ctx.f[12];
    ctx.f[15] = ctx.f[15] - ctx.f[13];
    ctx.f[16] = ctx.f[16] - ctx.f[14];
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(24));
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[0]);
    ctx.r[3] = ctx.r[3] + ctx.r[23];
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[16]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[3] + uint32_t(76)))));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[29] + uint32_t(208); if (_take) { goto L_089a1fb0; } }
    ctx.f[0] = -ctx.f[17];
    ctx.f[1] = -ctx.f[15];
    ctx.f[2] = -ctx.f[16];
    ctx.f[3] = -ctx.f[12];
    ctx.f[4] = -ctx.f[13];
    ctx.f[5] = -ctx.f[14];
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[5]);
L_089a1fb0:;
    { ctx.r[5] = ctx.r[29] + uint32_t(64); ctx.r[31] = 0x089a1fb8u; sub_08a58808(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2576));
    ctx.r[19] = 0u + 0u;
    ctx.r[20] = 0u + 0u;
    ctx.r[2] = ctx.r[3] << 1;
    ctx.r[17] = ctx.r[2] + ctx.r[3];
    ctx.r[18] = ctx.r[29] + uint32_t(208);
L_089a1fd0:;
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[6] = g_mem->read32(ctx.r[18] + uint32_t(12));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[5]);
    ctx.r[4] = ctx.r[21] + 0u;
    ctx.r[18] = ctx.r[18] + uint32_t(16);
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2604));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[6]);
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(44));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[6] + uint32_t(28)); ctx.r[31] = 0x089a2010u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = ctx.r[22] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    ctx.r[5] = ctx.r[29] + uint32_t(272);
    ctx.r[7] = ctx.r[29] + uint32_t(184);
    ctx.r[16] = ctx.r[2] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(192), 0u);
    ctx.r[16] = ctx.r[16] + ctx.r[17];
    ctx.r[17] = ctx.r[17] + uint32_t(8);
    { g_mem->write32(ctx.r[29] + uint32_t(196), 0u); ctx.r[31] = 0x089a2038u; sub_089e4ddc(ctx); }
    ctx.r[7] = ctx.r[29] + uint32_t(272);
    g_mem->write32(ctx.r[29] + uint32_t(188), ctx.r[7]);
    ctx.r[3] = ctx.r[19] << 2;
    ctx.r[13] = ctx.r[29] + uint32_t(128);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[7] = ctx.r[13] + ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + uint32_t(144);
    ctx.r[8] = ctx.r[5] + ctx.r[3];
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[4]);
    ctx.r[5] = ctx.r[29] + uint32_t(184);
    ctx.r[6] = ctx.r[29] + uint32_t(160);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(2616));
    ctx.r[19] = ctx.r[19] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[0]);
    ctx.r[2] = ctx.r[2] + ctx.r[23];
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[0]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(64)); ctx.r[31] = 0x089a2098u; sub_089efa60(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(276));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(168));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(508));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2620));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.r[2] = ctx.r[2] + ctx.r[13];
    ctx.r[2] = ctx.r[2] + ctx.r[20];
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = ctx.r[2] + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(276));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(172));
    ctx.r[20] = ctx.r[20] + uint32_t(20);
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(164));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(280));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[22] + uint32_t(28), ctx.f[0]);
    { bool _take = (ctx.r[19] != ctx.r[2]); ctx.r[22] = ctx.r[22] + uint32_t(32); if (_take) { goto L_089a1fd0; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(2580));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(2576));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(2584));
    ctx.r[2] = ctx.r[2] + uint32_t(96);
    ctx.r[3] = ctx.r[3] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(2580), ctx.r[2]);
    ctx.r[23] = ctx.r[23] + uint32_t(80);
    { bool _take = (ctx.r[30] == ctx.r[4]); g_mem->write32(ctx.r[29] + uint32_t(2576), ctx.r[3]); if (_take) { goto L_089a21c0; } }
    ctx.r[22] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(324));
    ctx.r[3] = ctx.r[4] + 0u;
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(2592));
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(332));
    g_mem->write32(ctx.r[29] + uint32_t(2584), ctx.r[3]);
    ctx.r[3] = ctx.r[3] << 2;
    g_mem->write32(ctx.r[29] + uint32_t(328), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2596));
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(376));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(372));
    ctx.r[4] = (ctx.r[4] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(160));
    ctx.r[2] = ctx.r[13] + ctx.r[2];
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[2]);
    { bool _take = (ctx.r[6] != ctx.r[4]); ctx.r[17] = ctx.r[2] - ctx.r[13]; if (_take) { goto L_089a1878; } }
L_089a2180:;
    ctx.r[4] = ctx.r[29] + uint32_t(368);
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x089a218cu; sub_08a524cc(ctx); }
    { ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(372)); goto L_089a1878; }
L_089a2194:;
    ctx.f[11] = ctx.f[3];
    { ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(80)); goto L_089a1c34; }
L_089a21a0:;
    ctx.f[16] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[15] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[14] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    { ctx.f[19] = g_mem->readf32(ctx.r[29] + uint32_t(76)); goto L_089a1a9c; }
L_089a21c0:;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2604));
    ctx.r[3] = g_mem->read32(ctx.r[21] + uint32_t(28));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.r[2] = ctx.r[3] << 6;
    ctx.r[3] = ctx.r[3] << 4;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[2] = ctx.r[2] - ctx.r[3];
    { bool _take = (int32_t(ctx.r[30]) <= 0); ctx.r[7] = ctx.r[5] + ctx.r[2]; if (_take) { goto L_089a2208; } }
    ctx.r[5] = 0u + 0u;
L_089a21e8:;
    ctx.r[2] = ctx.r[7] + ctx.r[5];
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(0)));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(508));
    ctx.r[3] = ctx.r[5] << 6;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    { bool _take = (ctx.r[30] != ctx.r[5]); g_mem->write8(ctx.r[3] + uint32_t(0), uint8_t(ctx.r[4])); if (_take) { goto L_089a21e8; } }
L_089a2208:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(368));
    ctx.f[5] = g_mem->readf32(ctx.r[21] + uint32_t(56));
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(44));
    ctx.f[3] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(52));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(2612));
    g_mem->write32(ctx.r[29] + uint32_t(236), ctx.r[2]);
    ctx.r[4] = ctx.r[29] + uint32_t(208);
    ctx.r[13] = g_mem->read32(ctx.r[29] + uint32_t(2596));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(508));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(2608));
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[30]);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(216), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[5]);
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[13]);
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(252), ctx.r[7]);
    g_mem->write32(ctx.r[29] + uint32_t(256), ctx.r[22]);
    { g_mem->write32(ctx.r[29] + uint32_t(248), 0u); ctx.r[31] = 0x089a2270u; sub_089ec128(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(516));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a2290; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(508));
    ctx.r[6] = ctx.r[6] << 6;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a2290u; sub_08a5d770(ctx); }
L_089a2290:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(376));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a22b0; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(368));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a22b0u; sub_08a5d770(ctx); }
L_089a22b0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(2660));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(2656));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(2652));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(2648));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(2644));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(2640));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(2636));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(2632));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(2628));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(2624));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(2672));
    { ctx.r[29] = ctx.r[29] + uint32_t(2688); return; }
L_089a22e4:;
    ctx.f[12] = -ctx.f[12];
    ctx.f[13] = -ctx.f[13];
    ctx.f[14] = -ctx.f[14];
    ctx.f[11] = -ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(144), ctx.f[12]);
    g_mem->writef32(ctx.r[29] + uint32_t(148), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(152), ctx.f[14]);
    { g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[11]); goto L_089a1f4c; }
L_089a2308:;
    ctx.f[17] = -ctx.f[17];
    ctx.f[15] = -ctx.f[15];
    ctx.f[16] = -ctx.f[16];
    ctx.f[18] = -ctx.f[18];
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[17]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[15]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[16]);
    { g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[18]); goto L_089a1e94; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14696));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5272);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[4] + uint32_t(24);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = 0x80000000u;
    g_mem->write16(ctx.r[3] + uint32_t(12), uint16_t(ctx.r[6]));
    ctx.r[5] = 0x08c00000u;
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14692));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(14700));
    g_mem->writef32(ctx.r[3] + uint32_t(36), ctx.f[0]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14704));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(44), ctx.f[2]);
    { g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[1]); sub_0899acfc(ctx); return; }
}

void sub_089a23a8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14712));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5272);
    ctx.r[3] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[4] + uint32_t(24);
    ctx.r[6] = 0u + uint32_t(1);
    ctx.r[2] = 0x80000000u;
    g_mem->write16(ctx.r[3] + uint32_t(12), uint16_t(ctx.r[6]));
    ctx.r[5] = 0x08c00000u;
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[6]));
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14708));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(14716));
    g_mem->writef32(ctx.r[3] + uint32_t(36), ctx.f[0]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(12);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14720));
    g_mem->writef32(ctx.r[3] + uint32_t(52), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(56), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(60), ctx.f[0]);
    g_mem->write32(ctx.r[3] + uint32_t(24), 0u);
    g_mem->writef32(ctx.r[3] + uint32_t(40), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(44), ctx.f[2]);
    { g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[1]); sub_0899acfc(ctx); return; }
}

void sub_089a2424(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(5272);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a2464; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a2464:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x089a246cu; sub_0899acfc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0899acfc(ctx); return; }
}

void sub_089a2488(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = 0x08c10000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = ctx.r[2] + uint32_t(5272);
    ctx.r[16] = ctx.r[4] + uint32_t(12);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    { bool _take = (ctx.r[5] != 0u); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a24c8; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a24c8:;
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x089a24d0u; sub_0899acfc(ctx); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_0899acfc(ctx); return; }
}

void sub_089a24ec(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(5272);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[21] = ctx.r[4] + 0u; if (_take) { goto L_089a257c; } }
    ctx.r[20] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u + uint32_t(3);
L_089a2534:;
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_089a253c:;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_089a2560; } }
    { /* nop */ ctx.r[31] = 0x089a2560u; sub_08a62084(ctx); }
L_089a2560:;
    if (ctx.r[16] != ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_089a253c; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(80); if (_take) { goto L_089a2534; } }
L_089a257c:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a25a8; } }
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a25a8u; sub_08a5d770(ctx); }
L_089a25a8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a25d8(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = ctx.r[2] + uint32_t(5272);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[21] = ctx.r[4] + 0u; if (_take) { goto L_089a2668; } }
    ctx.r[20] = 0u + 0u;
    ctx.r[18] = 0u + 0u;
    ctx.r[19] = 0u + uint32_t(3);
L_089a2620:;
    ctx.r[16] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0));
L_089a2628:;
    ctx.r[3] = ctx.r[16] << 2;
    ctx.r[16] = ctx.r[16] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[18];
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { bool _take = (ctx.r[5] == 0u); ctx.r[4] = ctx.r[5] + 0u; if (_take) { goto L_089a264c; } }
    { /* nop */ ctx.r[31] = 0x089a264cu; sub_08a62084(ctx); }
L_089a264c:;
    if (ctx.r[16] != ctx.r[19]) { ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_089a2628; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[20] = ctx.r[20] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[20]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = ctx.r[18] + uint32_t(80); if (_take) { goto L_089a2620; } }
L_089a2668:;
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a2694; } }
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[6] + ctx.r[2];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a2694u; sub_08a5d770(ctx); }
L_089a2694:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[21] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a26c4(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11408); return; }
}

void sub_089a26d8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11472); return; }
}

void sub_089a26f4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-112);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(100), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[16]); if (_take) { goto L_089a2724; } }
L_089a2710:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
L_089a2724:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11408);
    ctx.r[5] = ctx.r[16] + uint32_t(31968);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(80);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0x08bf0000u; if (_take) { goto L_089a2710; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20944);
    ctx.r[3] = 0u + uint32_t(6);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a2780u; sub_08a6263c(ctx); }
    ctx.r[13] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-11424);
    ctx.r[2] = ctx.r[2] + uint32_t(9924);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21160);
    ctx.r[3] = ctx.r[16] + uint32_t(31968);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-21212);
    ctx.r[5] = ctx.r[17] + uint32_t(32004);
    g_mem->write32(ctx.r[13] + uint32_t(-11424), ctx.r[3]);
    ctx.r[4] = ctx.r[4] + uint32_t(-11472);
    ctx.r[3] = 0u + uint32_t(9);
    ctx.r[6] = ctx.r[6] + uint32_t(-11920);
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a27fcu; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089a2808u; sub_089a2488(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-11488);
    ctx.r[3] = ctx.r[17] + uint32_t(32004);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(10328);
    g_mem->write32(ctx.r[5] + uint32_t(-11488), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(9944);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(104));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(100));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(96));
    { ctx.r[29] = ctx.r[29] + uint32_t(112); return; }
}

void sub_089a284c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a26f4(ctx); return; }
}

void sub_089a2858(PspCpuContext& ctx) {
    { /* nop */ sub_089a2488(ctx); return; }
}

void sub_089a2860(PspCpuContext& ctx) {
    ctx.r[5] = uint32_t(int32_t(int8_t(ctx.r[5] & 0xFFu)));
    ctx.r[5] = (0u < ctx.r[5]) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] << 4;
    { g_mem->write8(ctx.r[4] + uint32_t(154), uint8_t(ctx.r[5])); return; }
}

void sub_089a2874(PspCpuContext& ctx) {
    ctx.r[6] = ctx.r[5] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    { ctx.r[5] = 0u + uint32_t(172); sub_089d4f18(ctx); return; }
}

void sub_089a2884(PspCpuContext& ctx) {
    ctx.r[2] = 0u + uint32_t(28);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]); return; }
}

void sub_089a2898(PspCpuContext& ctx) {
    { ctx.r[2] = 0u + uint32_t(19); return; }
}

void sub_089a28a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[20]);
    ctx.f[20] = g_mem->readf32(ctx.r[2] + uint32_t(14728));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.f[12] = ctx.f[20];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    { ctx.r[4] = ctx.r[4] + uint32_t(32); ctx.r[31] = 0x089a28c8u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    ctx.f[12] = ctx.f[20];
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[16] + uint32_t(80); if (_take) { goto L_089a28f0; } }
    ctx.r[2] = 0u + 0u;
L_089a28dc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_089a28e0:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_089a28e4:;
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a28f0:;
    { /* nop */ ctx.r[31] = 0x089a28f8u; sub_08a588f4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_089a28dc; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(156));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14732));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_089a28dc; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_089a28e0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14736));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0u + 0u; if (_take) { goto L_089a28e0; } }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(176));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(180));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0)); goto L_089a28e4; }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(140));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(136));
    ctx.fcr31 = (ctx.f[0] <= ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a28e0; } }
    { ctx.r[2] = 0u + 0u; goto L_089a28e0; }
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(32), ctx.f[0]);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[7] = ctx.r[4] + uint32_t(80);
    ctx.r[9] = ctx.r[4] + uint32_t(96);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800030u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810020u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8600020u);
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[2]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xd8800060u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800060u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8810050u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8820060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8e00020u);
    { /* nop */ return; }
    ctx.r[2] = ctx.r[4] + uint32_t(80);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(96);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[4] + uint32_t(112);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]); return; }
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(0));
    ctx.f[5] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[7] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[13] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[12] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[8] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[11] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.r[10] = ctx.r[29] + uint32_t(32);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    ctx.r[7] = ctx.r[4] + uint32_t(64);
    ctx.r[8] = ctx.r[10] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    ctx.r[9] = ctx.r[29] + uint32_t(-16);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[7]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[13]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0x64808001u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0110102u);
    psp_vfpu_exec(ctx, *g_mem, 0x65028080u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf2828100u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[12]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[5]);
L_089a2bfc:;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0xd9030000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8e70000u);
    ctx.r[8] = ctx.r[8] + uint32_t(-16);
    { bool _take = (ctx.r[9] != ctx.r[8]); ctx.r[7] = ctx.r[7] + uint32_t(-16); if (_take) { goto L_089a2bfc; } }
    ctx.r[2] = ctx.r[6] + uint32_t(16);
    ctx.r[3] = ctx.r[6] + uint32_t(32);
    ctx.f[9] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[7] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[6] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[6] + uint32_t(16));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    ctx.r[4] = ctx.r[4] + uint32_t(112);
    ctx.r[2] = ctx.r[10] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(64), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(68), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(72), ctx.f[6]);
    g_mem->writef32(ctx.r[29] + uint32_t(76), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(80), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(84), ctx.f[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(88), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(92), ctx.f[11]);
L_089a2c94:;
    psp_vfpu_exec(ctx, *g_mem, 0xdba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20050u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8430000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf1038007u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0060067u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8870000u);
    ctx.r[2] = ctx.r[2] + uint32_t(-16);
    { bool _take = (ctx.r[9] != ctx.r[2]); ctx.r[4] = ctx.r[4] + uint32_t(-16); if (_take) { goto L_089a2c94; } }
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[4] + uint32_t(48);
    ctx.r[3] = ctx.r[5] + uint32_t(16);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    ctx.r[6] = ctx.r[4] + uint32_t(64);
    ctx.r[7] = ctx.r[5] + uint32_t(32);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[5] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[2]);
    { g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[3]); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14748));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5392);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(128), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = 0u + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14740));
    ctx.r[7] = ctx.r[4] + uint32_t(148);
    ctx.r[8] = ctx.r[4] + uint32_t(168);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(130), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[4] + uint32_t(148), uint16_t(ctx.r[6]));
    g_mem->write8(ctx.r[7] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[7] + uint32_t(2), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[4] + uint32_t(168), uint16_t(ctx.r[6]));
    g_mem->write8(ctx.r[8] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[8] + uint32_t(2), uint8_t(ctx.r[5]));
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820040u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820070u);
    g_mem->writef32(ctx.r[4] + uint32_t(136), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14744));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(154), uint8_t(ctx.r[6]));
    g_mem->writef32(ctx.r[4] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14752));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(131), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(156), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14756));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(132), uint8_t(ctx.r[5]));
    g_mem->writef32(ctx.r[4] + uint32_t(160), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[1]);
    g_mem->write8(ctx.r[4] + uint32_t(151), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(152), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(153), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(164), ctx.f[1]);
    g_mem->write8(ctx.r[4] + uint32_t(171), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(172), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[4] + uint32_t(173), uint8_t(ctx.r[5]));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14760));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(184), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14764));
    { g_mem->writef32(ctx.r[4] + uint32_t(180), ctx.f[0]); return; }
}

void sub_089a2e30(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14776));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5392);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(15);
    ctx.r[5] = 0u + uint32_t(1);
    g_mem->write16(ctx.r[4] + uint32_t(128), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.r[6] = 0u + uint32_t(16);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14768));
    ctx.r[7] = ctx.r[4] + uint32_t(148);
    ctx.r[8] = ctx.r[4] + uint32_t(168);
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write16(ctx.r[4] + uint32_t(16), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(130), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[4] + uint32_t(148), uint16_t(ctx.r[6]));
    g_mem->write8(ctx.r[7] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[7] + uint32_t(2), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[4] + uint32_t(168), uint16_t(ctx.r[6]));
    g_mem->write8(ctx.r[8] + uint32_t(6), uint8_t(0u));
    g_mem->write8(ctx.r[8] + uint32_t(2), uint8_t(ctx.r[5]));
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800020u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810030u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820040u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820070u);
    g_mem->writef32(ctx.r[4] + uint32_t(136), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14772));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(154), uint8_t(ctx.r[6]));
    g_mem->writef32(ctx.r[4] + uint32_t(140), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14780));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(131), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(156), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14784));
    ctx.r[2] = 0x08c00000u;
    g_mem->write8(ctx.r[4] + uint32_t(132), uint8_t(ctx.r[5]));
    g_mem->writef32(ctx.r[4] + uint32_t(160), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[1]);
    g_mem->write8(ctx.r[4] + uint32_t(151), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(152), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(153), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(164), ctx.f[1]);
    g_mem->write8(ctx.r[4] + uint32_t(171), uint8_t(0u));
    g_mem->write8(ctx.r[4] + uint32_t(172), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[4] + uint32_t(173), uint8_t(ctx.r[5]));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14788));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(184), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14792));
    { g_mem->writef32(ctx.r[4] + uint32_t(180), ctx.f[0]); return; }
}

void sub_089a2f24(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11280); return; }
}

void sub_089a2f38(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11344); return; }
}

void sub_089a2f54(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]); if (_take) { goto L_089a2f84; } }
L_089a2f70:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_089a2f84:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11280);
    ctx.r[5] = ctx.r[16] + uint32_t(32096);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(48);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0x08bf0000u; if (_take) { goto L_089a2f70; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20680);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a2fe0u; sub_08a6263c(ctx); }
    ctx.r[13] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[13] + uint32_t(-11296);
    ctx.r[2] = ctx.r[2] + uint32_t(12068);
    ctx.r[3] = ctx.r[16] + uint32_t(32096);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20800);
    ctx.r[5] = ctx.r[17] + uint32_t(32136);
    g_mem->write32(ctx.r[13] + uint32_t(-11296), ctx.r[3]);
    ctx.r[4] = ctx.r[4] + uint32_t(-11344);
    ctx.r[3] = 0u + uint32_t(5);
    ctx.r[6] = ctx.r[6] + uint32_t(-11920);
    ctx.r[7] = 0u + uint32_t(48);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a3054u; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089a3060u; sub_089da524(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-11360);
    ctx.r[3] = ctx.r[17] + uint32_t(32136);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12464);
    g_mem->write32(ctx.r[5] + uint32_t(-11360), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(12088);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(88));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_089a30a4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a2f54(ctx); return; }
}

void sub_089a30b0(PspCpuContext& ctx) {
    { /* nop */ sub_089da524(ctx); return; }
}

void sub_089a30b8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11216); return; }
}

void sub_089a30d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-144);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(132), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(128), ctx.r[16]); if (_take) { goto L_089a30fc; } }
L_089a30ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
L_089a30fc:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11216);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[5] = ctx.r[16] + uint32_t(32176);
    ctx.r[7] = 0u + uint32_t(88);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a30ec; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20608);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a3158u; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089a3164u; sub_089dba18(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-11232);
    ctx.r[3] = ctx.r[16] + uint32_t(32176);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12720);
    g_mem->write32(ctx.r[5] + uint32_t(-11232), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(12472);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(132));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(128));
    { ctx.r[29] = ctx.r[29] + uint32_t(144); return; }
}

void sub_089a31a4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a30d4(ctx); return; }
}

void sub_089a31b0(PspCpuContext& ctx) {
    { /* nop */ sub_089dba18(ctx); return; }
}

void sub_089a31b8(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11088); return; }
}

void sub_089a31cc(PspCpuContext& ctx) {
    { /* nop */ sub_089dbcb4(ctx); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11152); return; }
}

void sub_089a31e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_089a3210; } }
L_089a31fc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a3210:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11088);
    ctx.r[5] = ctx.r[16] + uint32_t(32324);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0x08bf0000u; if (_take) { goto L_089a31fc; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20440);
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a326cu; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-11104);
    ctx.r[2] = ctx.r[2] + uint32_t(12728);
    ctx.r[13] = ctx.r[16] + uint32_t(32324);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[3] + uint32_t(-11104), ctx.r[13]);
    ctx.r[5] = ctx.r[17] + uint32_t(32372);
    ctx.r[2] = ctx.r[2] + uint32_t(-20560);
    ctx.r[3] = 0u + uint32_t(5);
    ctx.r[4] = ctx.r[4] + uint32_t(-11152);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(64);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(4), 0u); ctx.r[31] = 0x089a32dcu; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(32372);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(-11168), ctx.r[3]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[4] + uint32_t(-11168);
    ctx.r[2] = ctx.r[2] + uint32_t(12748);
    ctx.r[3] = ctx.r[3] + uint32_t(13096);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a331c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a31e0(ctx); return; }
}

void sub_089a3328(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(60));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_089a3358; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(52)); ctx.r[31] = 0x089a3358u; sub_08a5d770(ctx); }
L_089a3358:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(48));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_089a3378; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(40)); ctx.r[31] = 0x089a3378u; sub_08a5d770(ctx); }
L_089a3378:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(36));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 2; if (_take) { goto L_089a3398; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(28)); ctx.r[31] = 0x089a3398u; sub_08a5d770(ctx); }
L_089a3398:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[7] = 0u + uint32_t(24);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[2] << 4; if (_take) { goto L_089a33c4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_089a33c4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a33d4(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089a33dc(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-11024); return; }
}

void sub_089a33f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]); if (_take) { goto L_089a3418; } }
L_089a3408:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a3418:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-11024);
    ctx.r[5] = ctx.r[16] + uint32_t(32428);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a3408; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20344);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a3470u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(32428);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[4] + uint32_t(-11040), ctx.r[3]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[4] + uint32_t(-11040);
    ctx.r[2] = ctx.r[2] + uint32_t(13268);
    ctx.r[3] = ctx.r[3] + uint32_t(13276);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a34ac(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a33f0(ctx); return; }
}

void sub_089a34b8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10960); return; }
}

void sub_089a34d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); if (_take) { goto L_089a34fc; } }
L_089a34ec:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_089a34fc:;
    ctx.r[16] = 0x08bf0000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10960);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[5] = ctx.r[16] + uint32_t(32500);
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a34ec; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20272);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a3558u; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089a3564u; sub_089dce14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = ctx.r[5] + uint32_t(-10976);
    ctx.r[3] = ctx.r[16] + uint32_t(32500);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(13744);
    g_mem->write32(ctx.r[5] + uint32_t(-10976), ctx.r[3]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(13496);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089a35a4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a34d4(ctx); return; }
}

void sub_089a35b0(PspCpuContext& ctx) {
    { /* nop */ sub_089dce14(ctx); return; }
}

void sub_089a35b8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    ctx.r[12] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_089a35dc; } }
L_089a35d0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a35dc:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[13] = ctx.r[2] + uint32_t(14500);
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10912);
    ctx.r[5] = ctx.r[5] + uint32_t(32644);
    ctx.r[6] = ctx.r[6] + uint32_t(-3084);
    ctx.r[10] = ctx.r[10] + uint32_t(-20200);
    ctx.r[7] = 0u + uint32_t(12);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + uint32_t(1); if (_take) { goto L_089a35d0; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(14496));
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[13]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[12]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[13] + uint32_t(8), ctx.r[3]); ctx.r[31] = 0x089a3644u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a3650(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a35b8(ctx); return; }
}

void sub_089a365c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_089a367c; } }
L_089a3670:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a367c:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08bf0000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10864);
    ctx.r[5] = ctx.r[5] + uint32_t(32688);
    ctx.r[6] = ctx.r[6] + uint32_t(-10912);
    ctx.r[7] = 0u + uint32_t(20);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a3670; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20132);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a36d8u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a36e4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a365c(ctx); return; }
}

void sub_089a36f0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10800); return; }
}

void sub_089a370c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12280);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a371c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]); if (_take) { goto L_089a3744; } }
L_089a3734:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_089a3744:;
    ctx.r[2] = 0x08c30000u;
    ctx.r[16] = 0x08c00000u;
    ctx.r[12] = ctx.r[2] + uint32_t(14528);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10800);
    ctx.r[6] = ctx.r[6] + uint32_t(-10864);
    ctx.r[10] = ctx.r[10] + uint32_t(-20084);
    ctx.r[5] = ctx.r[16] + uint32_t(-32572);
    ctx.r[7] = 0u + uint32_t(40);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + uint32_t(1); if (_take) { goto L_089a3734; } }
    ctx.r[2] = 0x08c30000u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(14524));
    ctx.r[2] = 0u + uint32_t(5);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[12]);
    g_mem->write32(ctx.r[12] + uint32_t(32), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a37b0u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(-32572);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-10816), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-10816);
    ctx.r[4] = ctx.r[4] + uint32_t(12280);
    ctx.r[2] = ctx.r[2] + uint32_t(14092);
    ctx.r[3] = ctx.r[3] + uint32_t(14064);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_089a37f8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a371c(ctx); return; }
}

void sub_089a3804(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10736); return; }
}

void sub_089a3820(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12360);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a3830(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-96);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[16]); if (_take) { goto L_089a3858; } }
L_089a3848:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
L_089a3858:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10736);
    ctx.r[6] = ctx.r[6] + uint32_t(-10864);
    ctx.r[5] = ctx.r[16] + uint32_t(-32472);
    ctx.r[7] = 0u + uint32_t(36);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a3848; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-20024);
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a38b4u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(-32472);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-10752), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-10752);
    ctx.r[4] = ctx.r[4] + uint32_t(12360);
    ctx.r[2] = ctx.r[2] + uint32_t(14368);
    ctx.r[3] = ctx.r[3] + uint32_t(14340);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(84));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(80));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(96); return; }
}

void sub_089a38fc(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a3830(ctx); return; }
}

void sub_089a3908(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10672); return; }
}

void sub_089a3924(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12440);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a3934(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); if (_take) { goto L_089a395c; } }
L_089a394c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_089a395c:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10672);
    ctx.r[6] = ctx.r[6] + uint32_t(-10864);
    ctx.r[5] = ctx.r[16] + uint32_t(-32412);
    ctx.r[7] = 0u + uint32_t(28);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a394c; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19928);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a39b8u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(-32412);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-10688), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-10688);
    ctx.r[4] = ctx.r[4] + uint32_t(12440);
    ctx.r[2] = ctx.r[2] + uint32_t(14628);
    ctx.r[3] = ctx.r[3] + uint32_t(14600);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089a3a00(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a3934(ctx); return; }
}

void sub_089a3a0c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10608); return; }
}

void sub_089a3a28(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12520);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a3a38(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[16]); if (_take) { goto L_089a3a60; } }
L_089a3a50:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_089a3a60:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10608);
    ctx.r[6] = ctx.r[6] + uint32_t(-10864);
    ctx.r[5] = ctx.r[16] + uint32_t(-32320);
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a3a50; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19880);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a3abcu; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(-32320);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-10624), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-10624);
    ctx.r[4] = ctx.r[4] + uint32_t(12520);
    ctx.r[2] = ctx.r[2] + uint32_t(14888);
    ctx.r[3] = ctx.r[3] + uint32_t(14860);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(68));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(64));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089a3b04(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a3a38(ctx); return; }
}

void sub_089a3b10(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10480); return; }
}

void sub_089a3b24(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10544); return; }
}

void sub_089a3b40(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089a3b48(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12592);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a3b58(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-176);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[16]);
    ctx.r[3] = ctx.r[5] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(172), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[18]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[17]); if (_take) { goto L_089a3b94; } }
L_089a3b7c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
L_089a3b94:;
    ctx.r[17] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10480);
    ctx.r[5] = ctx.r[17] + uint32_t(-32260);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(112);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[18] = 0x08c00000u; if (_take) { goto L_089a3b7c; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19784);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a3bf0u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-10496);
    ctx.r[13] = ctx.r[17] + uint32_t(-32260);
    ctx.r[2] = ctx.r[2] + uint32_t(15168);
    g_mem->write32(ctx.r[3] + uint32_t(-10496), ctx.r[13]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[2] = 0x08be0000u;
    ctx.r[5] = ctx.r[18] + uint32_t(-32228);
    ctx.r[3] = ctx.r[3] + uint32_t(15120);
    ctx.r[2] = ctx.r[2] + uint32_t(-19808);
    ctx.r[4] = ctx.r[4] + uint32_t(-10544);
    ctx.r[6] = ctx.r[6] + uint32_t(-15424);
    ctx.r[7] = 0u + uint32_t(128);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(12), 0u); ctx.r[31] = 0x089a3c68u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[18] + uint32_t(-32228);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-10560), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-10560);
    ctx.r[4] = ctx.r[4] + uint32_t(12592);
    ctx.r[2] = ctx.r[2] + uint32_t(15176);
    ctx.r[3] = ctx.r[3] + uint32_t(15140);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(172));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(168));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(164));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(160));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(176); return; }
}

void sub_089a3cb8(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a3b58(ctx); return; }
}

void sub_089a3cc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[19] = ctx.r[2] + uint32_t(32);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089a3df4; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-32188);
    { ctx.r[20] = 0u + 0u; goto L_089a3d54; }
L_089a3d20:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a3d34u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089a3dd4; } }
L_089a3d4c:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089a3df0; } }
L_089a3d54:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089a3d4c; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089a3d20; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32204);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089a3d94u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a3dbcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089a3d4c; } }
L_089a3dd4:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089a3ddcu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089a3d54; } }
L_089a3df0:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089a3df4:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089a3e8c; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089a3e1c; }
L_089a3e10:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089a3e14:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a3e88; } }
L_089a3e1c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089a3e10; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089a3e58; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089a3e14; }
L_089a3e54:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089a3e58:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089a3e54; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a3e1c; } }
L_089a3e88:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089a3e8c:;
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

void sub_089a3eb8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089a3fe4; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-32188);
    { ctx.r[20] = 0u + 0u; goto L_089a3f44; }
L_089a3f10:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a3f24u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089a3fc4; } }
L_089a3f3c:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089a3fe0; } }
L_089a3f44:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089a3f3c; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089a3f10; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32184);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089a3f84u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a3facu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089a3f3c; } }
L_089a3fc4:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089a3fccu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089a3f44; } }
L_089a3fe0:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089a3fe4:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089a407c; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089a400c; }
L_089a4000:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089a4004:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a4078; } }
L_089a400c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089a4000; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089a4048; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089a4004; }
L_089a4044:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089a4048:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089a4044; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a400c; } }
L_089a4078:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089a407c:;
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

void sub_089a40a8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089a41d4; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-32188);
    { ctx.r[20] = 0u + 0u; goto L_089a4134; }
L_089a4100:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a4114u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089a41b4; } }
L_089a412c:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089a41d0; } }
L_089a4134:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089a412c; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089a4100; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32172);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089a4174u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a419cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089a412c; } }
L_089a41b4:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089a41bcu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089a4134; } }
L_089a41d0:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089a41d4:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089a426c; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089a41fc; }
L_089a41f0:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089a41f4:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a4268; } }
L_089a41fc:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089a41f0; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089a4238; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089a41f4; }
L_089a4234:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089a4238:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089a4234; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a41fc; } }
L_089a4268:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089a426c:;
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

void sub_089a4298(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089a43c4; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-32188);
    { ctx.r[20] = 0u + 0u; goto L_089a4324; }
L_089a42f0:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a4304u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089a43a4; } }
L_089a431c:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089a43c0; } }
L_089a4324:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089a431c; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089a42f0; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-32160);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089a4364u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089a438cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089a431c; } }
L_089a43a4:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089a43acu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089a4324; } }
L_089a43c0:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089a43c4:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089a445c; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089a43ec; }
L_089a43e0:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089a43e4:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a4458; } }
L_089a43ec:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089a43e0; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089a4428; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089a43e4; }
L_089a4424:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089a4428:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089a4424; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089a43ec; } }
L_089a4458:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089a445c:;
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

void sub_089a4488(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-80);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(60), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(44), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[30] = ctx.r[4] + 0u; ctx.r[31] = 0x089a44c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[12] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[12] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_089a4518; } }
    { bool _take = (ctx.r[12] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089a4764; } }
    { bool _take = (ctx.r[12] == ctx.r[2]); ctx.r[4] = 0u + 0u; if (_take) { goto L_089a4af4; } }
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
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_089a4518:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(208);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a452cu; sub_08a5dff8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(208);
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a4540u; sub_089d8424(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[30] + uint32_t(16)));
    ctx.r[2] = ctx.r[30] + uint32_t(32);
    ctx.r[4] = ctx.r[17] + uint32_t(32);
    g_mem->write16(ctx.r[17] + uint32_t(16), uint16_t(ctx.r[3]));
    ctx.r[5] = ctx.r[30] + uint32_t(48);
    ctx.r[3] = ctx.r[17] + uint32_t(48);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = ctx.r[30] + uint32_t(64);
    ctx.r[6] = ctx.r[17] + uint32_t(64);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.r[7] = ctx.r[30] + uint32_t(80);
    ctx.r[8] = ctx.r[17] + uint32_t(80);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.r[4] = ctx.r[17] + uint32_t(128);
    ctx.r[9] = ctx.r[30] + uint32_t(96);
    g_mem->writef32(ctx.r[17] + uint32_t(32), ctx.f[3]);
    ctx.r[10] = ctx.r[17] + uint32_t(96);
    ctx.r[11] = ctx.r[30] + uint32_t(112);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(48));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.r[13] = ctx.r[17] + uint32_t(112);
    ctx.r[12] = ctx.r[30] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[4]);
    ctx.r[18] = ctx.r[30] + uint32_t(144);
    ctx.r[4] = ctx.r[30] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[16] = ctx.r[17] + uint32_t(144);
    ctx.r[5] = ctx.r[17] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(48), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(64), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(80));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[4]);
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(96), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[11] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    g_mem->writef32(ctx.r[13] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[13] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[13] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(112), ctx.f[3]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(128), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[30] + uint32_t(144));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(144), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(144));
    ctx.r[11] = g_mem->read32(ctx.r[4] + uint32_t(148));
    ctx.r[12] = g_mem->read32(ctx.r[4] + uint32_t(152));
    ctx.r[13] = g_mem->read32(ctx.r[4] + uint32_t(156));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[30] + uint32_t(188)));
    g_mem->write32(ctx.r[5] + uint32_t(144), ctx.r[3]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[30] + uint32_t(192)));
    g_mem->write16(ctx.r[17] + uint32_t(188), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[17] + uint32_t(192), uint16_t(ctx.r[3]));
    ctx.r[7] = g_mem->read32(ctx.r[4] + uint32_t(188));
    ctx.r[9] = g_mem->read32(ctx.r[4] + uint32_t(180));
    ctx.r[10] = g_mem->read32(ctx.r[4] + uint32_t(184));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(160));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(164));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(168));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[30] + uint32_t(190)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[30] + uint32_t(194)));
    g_mem->write32(ctx.r[5] + uint32_t(188), ctx.r[7]);
    g_mem->write32(ctx.r[5] + uint32_t(148), ctx.r[11]);
    g_mem->write32(ctx.r[5] + uint32_t(152), ctx.r[12]);
    g_mem->write32(ctx.r[5] + uint32_t(156), ctx.r[13]);
    g_mem->write32(ctx.r[5] + uint32_t(160), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(164), ctx.r[3]);
    g_mem->write32(ctx.r[5] + uint32_t(168), ctx.r[6]);
    g_mem->write32(ctx.r[5] + uint32_t(180), ctx.r[9]);
    g_mem->write32(ctx.r[5] + uint32_t(184), ctx.r[10]);
    g_mem->write8(ctx.r[17] + uint32_t(194), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[17] + uint32_t(190), uint8_t(ctx.r[8]));
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(172));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[2]); if (_take) { goto L_089a472c; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a4728u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(172), ctx.r[2]);
L_089a472c:;
    ctx.r[4] = ctx.r[17] + 0u;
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
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_089a4764:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(320);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4778u; sub_08a5dff8(ctx); }
    ctx.r[15] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(320);
    g_mem->write16(ctx.r[15] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[16] = ctx.r[30] + uint32_t(144);
    { g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[15]); ctx.r[31] = 0x089a4794u; sub_0899f100(ctx); }
    ctx.r[2] = ctx.r[30] + uint32_t(32);
    ctx.r[15] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[30] + uint32_t(16)));
    ctx.r[5] = ctx.r[30] + uint32_t(48);
    ctx.r[4] = ctx.r[15] + uint32_t(32);
    g_mem->write16(ctx.r[15] + uint32_t(16), uint16_t(ctx.r[3]));
    ctx.r[3] = ctx.r[15] + uint32_t(48);
    ctx.r[6] = ctx.r[15] + uint32_t(64);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[30] + uint32_t(64);
    ctx.r[7] = ctx.r[30] + uint32_t(80);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[8] = ctx.r[15] + uint32_t(80);
    ctx.r[9] = ctx.r[30] + uint32_t(96);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.r[10] = ctx.r[15] + uint32_t(96);
    ctx.r[11] = ctx.r[30] + uint32_t(112);
    g_mem->writef32(ctx.r[15] + uint32_t(32), ctx.f[3]);
    ctx.r[13] = ctx.r[15] + uint32_t(112);
    ctx.r[25] = ctx.r[15] + uint32_t(128);
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.r[5] = ctx.r[30] + uint32_t(128);
    ctx.r[17] = ctx.r[15] + uint32_t(144);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[12] = ctx.r[30] + uint32_t(160);
    ctx.r[24] = ctx.r[15] + uint32_t(160);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.r[18] = ctx.r[30] + uint32_t(176);
    ctx.r[20] = ctx.r[15] + uint32_t(176);
    g_mem->writef32(ctx.r[15] + uint32_t(48), ctx.f[3]);
    ctx.r[19] = ctx.r[30] + uint32_t(192);
    ctx.r[21] = ctx.r[15] + uint32_t(192);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    ctx.r[22] = ctx.r[30] + uint32_t(208);
    ctx.r[23] = ctx.r[15] + uint32_t(208);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.r[3] = ctx.r[30] + uint32_t(16);
    ctx.r[4] = ctx.r[15] + uint32_t(16);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    ctx.r[14] = ctx.r[15] + uint32_t(224);
    g_mem->writef32(ctx.r[15] + uint32_t(64), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(80));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    g_mem->writef32(ctx.r[15] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(96));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[15] + uint32_t(96), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[11] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[11] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(112));
    ctx.f[1] = g_mem->readf32(ctx.r[11] + uint32_t(8));
    g_mem->writef32(ctx.r[13] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[13] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[13] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[15] + uint32_t(112), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[25] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[25] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[25] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[15] + uint32_t(128), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[30] + uint32_t(144));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[15] + uint32_t(144), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[30] + uint32_t(160)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[12] + uint32_t(2)));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(6)));
    g_mem->write16(ctx.r[15] + uint32_t(160), uint16_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(4)));
    g_mem->write8(ctx.r[24] + uint32_t(2), uint8_t(ctx.r[5]));
    g_mem->write16(ctx.r[24] + uint32_t(4), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[24] + uint32_t(6), uint16_t(ctx.r[6]));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(176));
    g_mem->writef32(ctx.r[20] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[20] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[20] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[15] + uint32_t(176), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(192));
    g_mem->writef32(ctx.r[21] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[21] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[21] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[15] + uint32_t(192), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[30] + uint32_t(208));
    ctx.f[2] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    g_mem->writef32(ctx.r[23] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[15] + uint32_t(208), ctx.f[1]);
    g_mem->writef32(ctx.r[23] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[23] + uint32_t(8), ctx.f[3]);
    ctx.r[5] = g_mem->read32(ctx.r[12] + uint32_t(72));
    ctx.r[6] = g_mem->read32(ctx.r[12] + uint32_t(68));
    ctx.r[2] = g_mem->read32(ctx.r[12] + uint32_t(64));
    g_mem->write32(ctx.r[24] + uint32_t(64), ctx.r[2]);
    g_mem->write32(ctx.r[24] + uint32_t(72), ctx.r[5]);
    g_mem->write32(ctx.r[24] + uint32_t(68), ctx.r[6]);
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(236));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(240));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(244));
    ctx.r[10] = g_mem->read32(ctx.r[3] + uint32_t(248));
    ctx.r[11] = g_mem->read32(ctx.r[3] + uint32_t(252));
    ctx.r[12] = g_mem->read32(ctx.r[3] + uint32_t(256));
    ctx.r[13] = g_mem->read32(ctx.r[3] + uint32_t(260));
    ctx.r[18] = g_mem->read32(ctx.r[3] + uint32_t(264));
    ctx.r[19] = g_mem->read32(ctx.r[3] + uint32_t(268));
    ctx.r[16] = g_mem->read32(ctx.r[3] + uint32_t(272));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(224));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(228));
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(232));
    ctx.r[17] = g_mem->read32(ctx.r[3] + uint32_t(276));
    g_mem->write32(ctx.r[4] + uint32_t(224), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(228), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(232), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(236), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(240), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(244), ctx.r[9]);
    ctx.r[6] = g_mem->read32(ctx.r[3] + uint32_t(280));
    ctx.r[7] = g_mem->read32(ctx.r[3] + uint32_t(284));
    ctx.r[8] = g_mem->read32(ctx.r[3] + uint32_t(288));
    ctx.r[9] = g_mem->read32(ctx.r[3] + uint32_t(292));
    g_mem->write32(ctx.r[4] + uint32_t(248), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(252), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(256), ctx.r[12]);
    g_mem->write32(ctx.r[4] + uint32_t(260), ctx.r[13]);
    g_mem->write32(ctx.r[4] + uint32_t(264), ctx.r[18]);
    g_mem->write32(ctx.r[4] + uint32_t(268), ctx.r[19]);
    g_mem->write32(ctx.r[4] + uint32_t(272), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(276), ctx.r[17]);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(300));
    ctx.r[5] = g_mem->read32(ctx.r[3] + uint32_t(296));
    g_mem->write32(ctx.r[4] + uint32_t(280), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(300), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(284), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(288), ctx.r[8]);
    g_mem->write32(ctx.r[4] + uint32_t(292), ctx.r[9]);
    g_mem->write32(ctx.r[4] + uint32_t(296), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(8));
    g_mem->write32(ctx.r[15] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[14] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_089a4a84; } }
L_089a4a64:;
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[14]);
    { uint32_t _tgt = ctx.r[2]; g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[15]); ctx.r[31] = 0x089a4a78u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[14] = g_mem->read32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[14] + uint32_t(0), ctx.r[2]);
    ctx.r[15] = g_mem->read32(ctx.r[29] + uint32_t(20));
L_089a4a84:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(3);
    { bool _take = (ctx.r[2] == ctx.r[3]); ctx.r[14] = ctx.r[14] + uint32_t(4); if (_take) { goto L_089a4abc; } }
L_089a4a94:;
    ctx.r[3] = g_mem->read32(ctx.r[14] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { bool _take = (ctx.r[3] != 0u); ctx.r[4] = ctx.r[3] + 0u; if (_take) { goto L_089a4a64; } }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = 0u + uint32_t(3);
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[14] = ctx.r[14] + uint32_t(4); if (_take) { goto L_089a4a94; } }
L_089a4abc:;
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
    ctx.r[4] = ctx.r[15] + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
L_089a4af4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(224);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4b08u; sub_08a5dff8(ctx); }
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(224);
    g_mem->write16(ctx.r[20] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x089a4b1cu; sub_0899da68(ctx); }
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[30] + uint32_t(16)));
    ctx.r[2] = ctx.r[30] + uint32_t(32);
    ctx.r[4] = ctx.r[20] + uint32_t(32);
    g_mem->write16(ctx.r[20] + uint32_t(16), uint16_t(ctx.r[3]));
    ctx.r[5] = ctx.r[30] + uint32_t(48);
    ctx.r[3] = ctx.r[20] + uint32_t(48);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(32));
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[1]);
    ctx.r[6] = ctx.r[30] + uint32_t(64);
    ctx.r[7] = ctx.r[20] + uint32_t(64);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[2]);
    ctx.r[8] = ctx.r[30] + uint32_t(80);
    ctx.r[9] = ctx.r[20] + uint32_t(80);
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[0]);
    ctx.r[10] = ctx.r[30] + uint32_t(96);
    ctx.r[11] = ctx.r[20] + uint32_t(96);
    g_mem->writef32(ctx.r[20] + uint32_t(32), ctx.f[3]);
    ctx.r[12] = ctx.r[30] + uint32_t(112);
    ctx.r[13] = ctx.r[20] + uint32_t(112);
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(48));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[5] = ctx.r[30] + uint32_t(128);
    ctx.r[17] = ctx.r[20] + uint32_t(128);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.r[18] = ctx.r[30] + uint32_t(144);
    ctx.r[16] = ctx.r[20] + uint32_t(144);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[30] + uint32_t(16);
    ctx.r[4] = ctx.r[20] + uint32_t(16);
    g_mem->writef32(ctx.r[20] + uint32_t(48), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(64));
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[20] + uint32_t(64), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[30] + uint32_t(80));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[20] + uint32_t(80), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[4]);
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(96));
    g_mem->writef32(ctx.r[11] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[11] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[11] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(96), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(112));
    g_mem->writef32(ctx.r[13] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[13] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[13] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(112), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[30] + uint32_t(128));
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[20] + uint32_t(128), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.f[1] = g_mem->readf32(ctx.r[30] + uint32_t(144));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[20] + uint32_t(144), ctx.f[1]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[3]);
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(144));
    ctx.r[13] = g_mem->read32(ctx.r[2] + uint32_t(148));
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(152));
    ctx.r[19] = g_mem->read32(ctx.r[2] + uint32_t(156));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(160));
    g_mem->write32(ctx.r[4] + uint32_t(144), ctx.r[5]);
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[30] + uint32_t(208)));
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(176));
    ctx.r[10] = g_mem->read32(ctx.r[2] + uint32_t(180));
    g_mem->write16(ctx.r[20] + uint32_t(208), uint16_t(ctx.r[3]));
    ctx.r[11] = g_mem->read32(ctx.r[2] + uint32_t(184));
    ctx.r[12] = g_mem->read32(ctx.r[2] + uint32_t(188));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(164));
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(168));
    ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(172));
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(200));
    ctx.r[8] = g_mem->read32(ctx.r[2] + uint32_t(196));
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[30] + uint32_t(210)));
    g_mem->write32(ctx.r[4] + uint32_t(200), ctx.r[7]);
    g_mem->write32(ctx.r[4] + uint32_t(148), ctx.r[13]);
    g_mem->write32(ctx.r[4] + uint32_t(152), ctx.r[18]);
    g_mem->write32(ctx.r[4] + uint32_t(156), ctx.r[19]);
    g_mem->write32(ctx.r[4] + uint32_t(160), ctx.r[16]);
    g_mem->write32(ctx.r[4] + uint32_t(164), ctx.r[3]);
    g_mem->write32(ctx.r[4] + uint32_t(168), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(172), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(176), ctx.r[17]);
    g_mem->write32(ctx.r[4] + uint32_t(180), ctx.r[10]);
    g_mem->write32(ctx.r[4] + uint32_t(184), ctx.r[11]);
    g_mem->write32(ctx.r[4] + uint32_t(188), ctx.r[12]);
    g_mem->write32(ctx.r[4] + uint32_t(196), ctx.r[8]);
    g_mem->write8(ctx.r[20] + uint32_t(210), uint8_t(ctx.r[9]));
    ctx.r[2] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(176));
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[20] + uint32_t(8), ctx.r[2]); if (_take) { goto L_089a4d10; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a4d0cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[20] + uint32_t(176), ctx.r[2]);
L_089a4d10:;
    ctx.r[4] = ctx.r[20] + 0u;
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
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(80); return; }
}

void sub_089a4d48(PspCpuContext& ctx) {
L_089a4d48:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[4] + 0u; ctx.r[31] = 0x089a4d6cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(20)) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[17] = 0u + 0u; goto L_089a4d9c; }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19736);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a4d98u: goto L_089a4d98; case 0x089a4db8u: goto L_089a4db8; case 0x089a4df8u: goto L_089a4df8; case 0x089a4e38u: goto L_089a4e38; case 0x089a4e78u: goto L_089a4e78; case 0x089a4ee4u: goto L_089a4ee4; case 0x089a4f24u: goto L_089a4f24; case 0x089a4f64u: goto L_089a4f64; case 0x089a4f94u: goto L_089a4f94; case 0x089a4fd4u: goto L_089a4fd4; case 0x089a503cu: goto L_089a503c; case 0x089a50a0u: goto L_089a50a0; case 0x089a50e0u: goto L_089a50e0; case 0x089a5120u: goto L_089a5120; case 0x089a5160u: goto L_089a5160; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a4d98:;
    ctx.r[17] = 0u + 0u;
L_089a4d9c:;
    ctx.r[2] = ctx.r[17] + 0u;
L_089a4da0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); switch (ctx.r[31]) { case 0x089a4fdcu: goto L_089a4fdc; case 0x089a504cu: goto L_089a504c; default: return; } }
L_089a4db8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(80);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4dccu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(80);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4de0u; sub_089d5480(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
L_089a4de4:;
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(56); ctx.r[31] = 0x089a4df0u; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a4df8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(176);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4e0cu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(176);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4e20u; sub_089d5ad4(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(156); ctx.r[31] = 0x089a4e30u; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a4e38:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(224);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4e4cu; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(224);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4e60u; sub_0899da68(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(204); ctx.r[31] = 0x089a4e70u; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a4e78:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(176);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4e8cu; sub_08a5dff8(ctx); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(176);
    g_mem->write16(ctx.r[17] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a4ea0u; sub_089d77b8(ctx); }
    ctx.r[6] = 0u + uint32_t(12);
    ctx.r[5] = ctx.r[18] + uint32_t(12);
    { ctx.r[4] = ctx.r[17] + uint32_t(12); ctx.r[31] = 0x089a4eb0u; sub_08a52944(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[18] + uint32_t(24));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4ec4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[18] = ctx.r[2] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4ed4u; sub_089d6c40(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a4edcu; sub_08a62084(ctx); }
    { ctx.r[2] = ctx.r[17] + 0u; goto L_089a4da0; }
L_089a4ee4:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(208);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4ef8u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(208);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4f0cu; sub_089d8424(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(192); ctx.r[31] = 0x089a4f1cu; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a4f24:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(320);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4f38u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(320);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4f4cu; sub_0899f100(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(304); ctx.r[31] = 0x089a4f5cu; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a4f64:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(80);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4f78u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(80);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4f8cu; sub_089d8848(ctx); }
    { ctx.r[5] = ctx.r[18] + uint32_t(16); goto L_089a4de4; }
L_089a4f94:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(352);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a4fa8u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(352);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a4fbcu; sub_089d9260(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(292); ctx.r[31] = 0x089a4fccu; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a4fd4:;
    { ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(24)); ctx.r[31] = 0x089a4fdcu; goto L_089a4d48; }
L_089a4fdc:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_089a4d98; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = 0u + uint32_t(45);
    { ctx.r[5] = 0u + uint32_t(40); ctx.r[31] = 0x089a4ff8u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(40);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5010u; sub_089d9aa8(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a5018u; sub_08a62084(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(36)));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(37)));
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(36), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(37), uint8_t(ctx.r[3]));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[4]);
    { g_mem->write32(ctx.r[16] + uint32_t(32), 0u); goto L_089a4d9c; }
L_089a503c:;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a5044u; sub_089dcb98(ctx); }
    { ctx.r[4] = ctx.r[2] + 0u; ctx.r[31] = 0x089a504cu; goto L_089a4d48; }
L_089a504c:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[17] = ctx.r[2] + 0u; if (_take) { goto L_089a4d98; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[6] = 0u + uint32_t(45);
    { ctx.r[5] = 0u + uint32_t(32); ctx.r[31] = 0x089a5068u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(32);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[5] = ctx.r[17] + 0u;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5080u; sub_089dcd48(ctx); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a5088u; sub_08a62084(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(28));
    ctx.r[17] = ctx.r[16] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    { g_mem->writef32(ctx.r[16] + uint32_t(28), ctx.f[0]); goto L_089a4d9c; }
L_089a50a0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(176);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a50b4u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(176);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a50c8u; sub_089d7d2c(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(148); ctx.r[31] = 0x089a50d8u; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a50e0:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(128);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a50f4u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(128);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5108u; sub_089dd440(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(112); ctx.r[31] = 0x089a5118u; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a5120:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(160);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a5134u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(160);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5148u; sub_089a1038(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(132); ctx.r[31] = 0x089a5158u; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
L_089a5160:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(192);
    { ctx.r[6] = 0u + uint32_t(45); ctx.r[31] = 0x089a5174u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(192);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2]));
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5188u; sub_089a2e30(ctx); }
    ctx.r[5] = ctx.r[18] + uint32_t(16);
    ctx.r[4] = ctx.r[16] + uint32_t(16);
    { ctx.r[6] = 0u + uint32_t(172); ctx.r[31] = 0x089a5198u; sub_08a52944(ctx); }
    { ctx.r[17] = ctx.r[16] + 0u; goto L_089a4d9c; }
}

void sub_089a51a0(PspCpuContext& ctx) {
L_089a51a0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089a51bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_089a51ec; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19656);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a51e8u: goto L_089a51e8; case 0x089a5200u: goto L_089a5200; case 0x089a5214u: goto L_089a5214; case 0x089a5228u: goto L_089a5228; case 0x089a5244u: goto L_089a5244; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a51e8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_089a51ec:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3184);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a5200:;
    ctx.r[2] = ctx.r[16] + uint32_t(144);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a5214:;
    ctx.r[2] = ctx.r[16] + uint32_t(48);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a5228:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5230u; sub_089dcb90(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); goto L_089a51a0; }
L_089a5244:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); goto L_089a51a0; }
}

void sub_089a5258(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_089a5278:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5288u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_089a52e4; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19592);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a52b4u: goto L_089a52b4; case 0x089a52e0u: goto L_089a52e0; case 0x089a52f8u: goto L_089a52f8; case 0x089a5340u: goto L_089a5340; case 0x089a5350u: goto L_089a5350; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a52b4:;
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.r[3] = ctx.r[18] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
L_089a52e0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_089a52e4:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a52f8:;
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[4] = ctx.r[18] << 6;
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.r[3] = ctx.r[3] + ctx.r[4];
    ctx.r[2] = ctx.r[3] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a5340:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5348u; sub_089dcb90(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_089a5278; }
L_089a5350:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_089a5278; }
}

void sub_089a5358(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a5370u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] << (ctx.r[2] & 31u);
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    ctx.r[3] = ctx.r[3] & 0xf3c7u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + uint32_t(1); if (_take) { goto L_089a539c; } }
    { bool _take = (ctx.r[3] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0)); if (_take) { goto L_089a53a0; } }
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a539c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(0));
L_089a53a0:;
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = ctx.r[4] + 0u;
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a53b0(PspCpuContext& ctx) {
L_089a53b0:;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089a53ccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4)); if (_take) { goto L_089a53fc; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19528);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a53f8u: goto L_089a53f8; case 0x089a5410u: goto L_089a5410; case 0x089a5424u: goto L_089a5424; case 0x089a5438u: goto L_089a5438; case 0x089a5454u: goto L_089a5454; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a53f8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
L_089a53fc:;
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[2] = 0x08c90000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-3184);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a5410:;
    ctx.r[2] = ctx.r[16] + uint32_t(80);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a5424:;
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a5438:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5440u; sub_089dcb90(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); goto L_089a53b0; }
L_089a5454:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); goto L_089a53b0; }
}

void sub_089a5468(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-352);
    ctx.f[12] = g_mem->readf32(ctx.r[2] + uint32_t(14800));
    g_mem->write32(ctx.r[29] + uint32_t(324), ctx.r[17]);
    ctx.r[17] = ctx.r[29] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(332), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[17] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(336), ctx.r[20]);
    ctx.r[20] = ctx.r[29] + uint32_t(240);
    g_mem->write32(ctx.r[29] + uint32_t(328), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(320), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(340), ctx.r[31]);
    { ctx.r[16] = ctx.r[6] + 0u; ctx.r[31] = 0x089a54a8u; sub_08a27ec8(ctx); }
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba000b0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba100c0u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba200d0u);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[6] = g_mem->read32(ctx.r[19] + uint32_t(124));
    ctx.r[2] = 0x08c00000u;
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(14804));
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(12));
    ctx.r[4] = ctx.r[4] << 5;
    ctx.r[4] = ctx.r[4] + ctx.r[6];
    ctx.r[4] = ctx.r[4] + ctx.r[2];
    ctx.r[2] = 0x08c90000u;
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = ctx.r[2] + uint32_t(-3312);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[5] = 0u + uint32_t(-1);
    ctx.r[3] = ctx.r[29] + uint32_t(176);
    ctx.r[2] = ctx.r[2] + uint32_t(19824);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[3]);
    ctx.r[8] = ctx.r[20] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(224), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(228), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(232), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(236), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(116), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(28), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[5]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(160), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(156), ctx.f[4]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(416)));
    ctx.r[7] = g_mem->read32(ctx.r[19] + uint32_t(116));
    ctx.r[3] = ctx.r[2] << 4;
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    ctx.r[17] = g_mem->read32(ctx.r[2] + uint32_t(2472));
    ctx.r[6] = ctx.r[7] + uint32_t(80);
L_089a5564:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    g_mem->write32(ctx.r[8] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    ctx.r[8] = ctx.r[8] + uint32_t(16);
    g_mem->write32(ctx.r[8] + uint32_t(-12), ctx.r[3]);
    g_mem->write32(ctx.r[8] + uint32_t(-8), ctx.r[4]);
    { bool _take = (ctx.r[7] != ctx.r[6]); g_mem->write32(ctx.r[8] + uint32_t(-4), ctx.r[5]); if (_take) { goto L_089a5564; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14808));
    ctx.r[16] = ctx.r[29] + uint32_t(64);
    ctx.r[4] = ctx.r[16] + 0u;
    { g_mem->writef32(ctx.r[29] + uint32_t(244), ctx.f[0]); ctx.r[31] = 0x089a55a8u; sub_08a19a8c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19024);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19072);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[2]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(19092);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[2]);
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(19120);
    ctx.r[2] = ctx.r[2] + uint32_t(19140);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[3]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[6] = ctx.r[20] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[2]);
    ctx.r[2] = ctx.r[29] + uint32_t(76);
    ctx.r[4] = ctx.r[29] + uint32_t(16);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[7] = ctx.r[29] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(96), ctx.r[3]);
    { uint32_t _tgt = ctx.r[17]; g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[2]); ctx.r[31] = 0x089a5608u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(160));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(172));
    { if (ctx.r[2] == 0) { ctx.r[16] = 0u; } ctx.r[31] = 0x089a561cu; sub_08a1a1f0(ctx); }
    ctx.r[2] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(340));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(336));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(332));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(328));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(324));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(320));
    { ctx.r[29] = ctx.r[29] + uint32_t(352); return; }
}

void sub_089a5640(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
L_089a5660:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5670u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_089a56d0; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19464);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a569cu: goto L_089a569c; case 0x089a56ccu: goto L_089a56cc; case 0x089a56e4u: goto L_089a56e4; case 0x089a57a0u: goto L_089a57a0; case 0x089a57b0u: goto L_089a57b0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a569c:;
    ctx.r[3] = ctx.r[17] + uint32_t(48);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.r[3] = ctx.r[18] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
L_089a56cc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_089a56d0:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a56e4:;
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = ctx.r[18] << 6;
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[17] + uint32_t(16);
    ctx.r[4] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = ctx.r[17] + uint32_t(32);
    ctx.r[6] = ctx.r[3] + uint32_t(32);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[2]);
    ctx.r[7] = ctx.r[17] + uint32_t(48);
    ctx.r[8] = ctx.r[3] + uint32_t(48);
    g_mem->writef32(ctx.r[3] + uint32_t(0), ctx.f[3]);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(16));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[3]);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(32), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(48));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a57a0:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a57a8u; sub_089dcb90(ctx); }
    { ctx.r[16] = ctx.r[2] + 0u; goto L_089a5660; }
L_089a57b0:;
    { ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_089a5660; }
}

void sub_089a57b8(PspCpuContext& ctx) {
L_089a57b8:;
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[6] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    psp_vfpu_exec(ctx, *g_mem, 0xf38380a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8c00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8c10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8c20020u);
    g_mem->write32(ctx.r[19] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[19] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(48), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a5810u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[2] + 0u;
    ctx.r[2] = (ctx.r[2] < uint32_t(16)) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_089a586c; } }
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19400);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a583cu: goto L_089a583c; case 0x089a5868u: goto L_089a5868; case 0x089a5884u: goto L_089a5884; case 0x089a5940u: goto L_089a5940; case 0x089a5970u: goto L_089a5970; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a583c:;
    ctx.r[2] = ctx.r[16] + uint32_t(32);
    ctx.r[3] = ctx.r[18] << 4;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    g_mem->writef32(ctx.r[19] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[3]);
L_089a5868:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_089a586c:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a5884:;
    ctx.r[2] = ctx.r[18] << 6;
    ctx.r[3] = ctx.r[16] + uint32_t(32);
    ctx.r[3] = ctx.r[3] + ctx.r[2];
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(0));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[0]);
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    ctx.r[4] = ctx.r[17] + uint32_t(16);
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[1]);
    ctx.r[5] = ctx.r[3] + uint32_t(32);
    ctx.r[6] = ctx.r[17] + uint32_t(32);
    g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[2]);
    ctx.r[7] = ctx.r[3] + uint32_t(48);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(16));
    g_mem->writef32(ctx.r[4] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[17] + uint32_t(16), ctx.f[4]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    g_mem->writef32(ctx.r[17] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[19] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a5940:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5948u; sub_089dcb90(ctx); }
    ctx.r[4] = ctx.r[2] + 0u;
L_089a594c:;
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); goto L_089a57b8; }
L_089a5970:;
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(24)); goto L_089a594c; }
}

void sub_089a5978(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_089a5998; } }
L_089a598c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a5998:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10432);
    ctx.r[5] = ctx.r[5] + uint32_t(-32144);
    ctx.r[6] = ctx.r[6] + uint32_t(-3084);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a598c; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a59e8u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a59f4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a5978(ctx); return; }
}

void sub_089a5a00(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089a5a2c; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = 0u + uint32_t(1); if (_take) { goto L_089a5a2c; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    { ctx.r[4] = g_mem->read32(ctx.r[3] + uint32_t(116)); ctx.r[31] = 0x089a5a2cu; sub_089aa11c(ctx); }
L_089a5a2c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    { ctx.r[2] = ctx.r[4] + uint32_t(168); return; }
    { ctx.r[2] = ctx.r[4] + uint32_t(168); return; }
    { ctx.r[2] = ctx.r[4] + uint32_t(176); return; }
}

void sub_089a5a50(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(172)));
    ctx.r[6] = ctx.r[5] << 6;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[5] - ctx.r[4];
    ctx.r[4] = (int32_t(ctx.r[5]) < int32_t(ctx.r[4])) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] << 2; if (_take) { goto L_089a5a84; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(168));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
L_089a5a84:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(176));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
}

void sub_089a5a94(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(180));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(172)));
    { ctx.r[2] = ctx.r[2] + ctx.r[3]; return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[2] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[8]) <= 0); ctx.r[6] = 0u + 0u; if (_take) { goto L_089a5af4; } }
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_089a5ae8; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_089a5acc:;
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[3] + ctx.r[7];
    { bool _take = (ctx.r[4] == ctx.r[8]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_089a5af8; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[5] != ctx.r[2]) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_089a5acc; }
L_089a5ae8:;
    ctx.r[2] = ctx.r[7] + ctx.r[6];
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); return; }
L_089a5af4:;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(0));
L_089a5af8:;
    ctx.r[6] = 0u + uint32_t(-4);
    ctx.r[2] = ctx.r[7] + ctx.r[6];
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); return; }
}

void sub_089a5b08(PspCpuContext& ctx) {
    ctx.r[9] = ctx.r[4] + uint32_t(512);
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[9] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[8]) <= 0); ctx.r[7] = 0u + 0u; if (_take) { goto L_089a5b5c; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[6] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_089a5b4c; } }
    ctx.r[6] = ctx.r[6] + uint32_t(1);
L_089a5b30:;
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    { bool _take = (ctx.r[6] == ctx.r[8]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_089a5b5c; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[5]) { ctx.r[6] = ctx.r[6] + uint32_t(1); goto L_089a5b30; }
L_089a5b4c:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); return; }
L_089a5b5c:;
    ctx.r[2] = g_mem->read32(ctx.r[9] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(-4);
    ctx.r[2] = ctx.r[2] + ctx.r[7];
    { g_mem->write32(ctx.r[2] + uint32_t(0), 0u); return; }
}

void sub_089a5b70(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[5] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[5] = ctx.r[5] + uint32_t(-10368);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x089a5b98u; sub_08a55768(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(512);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-32124);
    ctx.r[9] = ctx.r[2] & 0x3fffu;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[9] = ctx.r[9] << 2;
    ctx.r[4] = ctx.r[16] + 0u;
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[5] = 0u + uint32_t(3); if (_take) { goto L_089a5bd8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(512));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = ctx.r[8] << 2; ctx.r[31] = 0x089a5bd8u; g_hle->dispatchCall(ctx, _tgt); }
L_089a5bd8:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(220));
    ctx.r[5] = 0x08c00000u;
    ctx.r[8] = 0u + 0u;
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[5] = ctx.r[5] + uint32_t(-32108);
    { bool _take = (ctx.r[2] == 0u); ctx.r[6] = ctx.r[2] + 0u; if (_take) { goto L_089a5c84; } }
    { /* nop */ ctx.r[31] = 0x089a5c00u; sub_08a54b00(ctx); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(220));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-32084);
    ctx.r[3] = ctx.r[7] + uint32_t(8);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(6)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    ctx.r[9] = ctx.r[2] & 0x3fffu;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[9] = ctx.r[9] << 2; if (_take) { goto L_089a5c48; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(4)));
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = ctx.r[8] << 2; ctx.r[31] = 0x089a5c44u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[7] = g_mem->read32(ctx.r[17] + uint32_t(220));
L_089a5c48:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(6)));
    ctx.r[6] = 0x08c00000u;
    ctx.r[6] = ctx.r[6] + uint32_t(-32068);
    ctx.r[9] = ctx.r[2] & 0x3fffu;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(3);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[9] = ctx.r[9] << 2; if (_take) { goto L_089a5c84; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[7] + uint32_t(4)));
    ctx.r[7] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; ctx.r[8] = ctx.r[8] << 2; ctx.r[31] = 0x089a5c84u; g_hle->dispatchCall(ctx, _tgt); }
L_089a5c84:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = g_mem->read32(ctx.r[17] + uint32_t(504));
    ctx.r[5] = 0x08c00000u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[5] + uint32_t(-32048);
    { uint32_t _tgt = ctx.r[2]; ctx.r[7] = 0u + 0u; ctx.r[31] = 0x089a5ca4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[6] = 0x08c90000u;
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-8604);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089c1e70(ctx); return; }
}

void sub_089a5cc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(200));
    { bool _take = (ctx.r[5] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_089a5db4; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[2] = (ctx.r[3] >> 18) & 0x3u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = (ctx.r[3] >> 10) & 0x3u; if (_take) { goto L_089a5db4; } }
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = (ctx.r[3] >> 8) & 0x3u; if (_take) { goto L_089a5d04; } }
    if (ctx.r[2] == 0u) { ctx.r[4] = ctx.r[5] + uint32_t(72); goto L_089a5d50; }
L_089a5d04:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[16] = g_mem->read32(ctx.r[2] + uint32_t(176));
    g_mem->write32(ctx.r[2] + uint32_t(176), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0xc00u) | ((0u & 0x3u) << 10);
    g_mem->write32(ctx.r[3] + uint32_t(36), ctx.r[2]);
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] & ~0x300u) | ((ctx.r[3] & 0x3u) << 8);
    g_mem->write32(ctx.r[4] + uint32_t(36), ctx.r[2]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(200));
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x089a5d40u; sub_089ce474(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    g_mem->write32(ctx.r[2] + uint32_t(176), ctx.r[16]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[4] = ctx.r[5] + uint32_t(72);
L_089a5d50:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    if (int32_t(ctx.r[2]) <= 0) { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); goto L_089a5da0; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14812));
    ctx.r[6] = 0u + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0));
L_089a5d6c:;
    ctx.r[2] = ctx.r[6] << 2;
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(492), ctx.f[0]);
    g_mem->writef32(ctx.r[3] + uint32_t(476), ctx.f[0]);
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(200));
    ctx.r[4] = ctx.r[5] + uint32_t(72);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_089a5d6c; }
    ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8));
L_089a5da0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089ccdd4(ctx); return; }
L_089a5db4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a5dc8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_089a5de8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089a5dfc; } }
L_089a5de8:;
    { /* nop */ ctx.r[31] = 0x089a5df0u; sub_089a5cc8(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a5dfc:;
    ctx.r[2] = 0u + uint32_t(34);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]); ctx.r[31] = 0x089a5e10u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a5e1c(PspCpuContext& ctx) {
    ctx.r[7] = ctx.r[4] + 0u;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(172)));
    ctx.r[6] = ctx.r[5] << 6;
    ctx.r[2] = ctx.r[5] << 4;
    ctx.r[3] = ctx.r[5] - ctx.r[4];
    ctx.r[4] = (int32_t(ctx.r[5]) < int32_t(ctx.r[4])) ? 1u : 0u;
    ctx.r[6] = ctx.r[6] - ctx.r[2];
    { bool _take = (ctx.r[4] == 0u); ctx.r[3] = ctx.r[3] << 2; if (_take) { goto L_089a5e50; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(168));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
L_089a5e50:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(176));
    ctx.r[2] = ctx.r[3] + ctx.r[2];
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0)); return; }
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(100));
    { bool _take = (int32_t(ctx.r[8]) <= 0); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_089a5ebc; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(96));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[7] = ctx.r[4] + 0u; if (_take) { goto L_089a5e88; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8)); return; }
L_089a5e88:;
    ctx.r[6] = ctx.r[4] + uint32_t(12);
    ctx.r[3] = 0u + 0u;
    ctx.r[4] = ctx.r[4] + uint32_t(8);
L_089a5e94:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[7] = ctx.r[4] + 0u;
    { bool _take = (ctx.r[8] == ctx.r[3]); ctx.r[4] = ctx.r[4] + uint32_t(8); if (_take) { goto L_089a5ebc; } }
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[6] = ctx.r[6] + uint32_t(8); if (_take) { goto L_089a5e94; } }
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    { ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8)); return; }
L_089a5ebc:;
    { ctx.r[2] = 0u + 0u; return; }
}

void sub_089a5ec4(PspCpuContext& ctx) {
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(200));
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + 0u; if (_take) { goto L_089a5ed8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] >> 18) & 0x3u;
L_089a5ed8:;
    { /* nop */ return; }
}

void sub_089a5ee0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(224);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(200));
    { bool _take = (ctx.r[5] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_089a5f10; } }
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[2] = (ctx.r[2] >> 18) & 0x3u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_089a5fa0; } }
L_089a5f10:;
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[16] + uint32_t(232)));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8)); if (_take) { goto L_089a5fa0; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089a5fa0; } }
    g_mem->write16(ctx.r[16] + uint32_t(234), uint16_t(0u));
    { g_mem->write16(ctx.r[16] + uint32_t(236), uint16_t(0u)); ctx.r[31] = 0x089a5f38u; sub_089cc3d8(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[11] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(9)));
    ctx.r[10] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(743)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(742)));
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(741)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(12)));
    ctx.r[6] = ctx.r[8] & 0x0003u;
    ctx.r[2] = ~(0u | ctx.r[4]);
    ctx.r[3] = ~(0u | ctx.r[5]);
    ctx.r[9] = ctx.r[11] & 0x0003u;
    ctx.r[6] = (ctx.r[6] < ctx.r[9]) ? 1u : 0u;
    ctx.r[8] = (int32_t(ctx.r[8]) < int32_t(ctx.r[11])) ? 1u : 0u;
    ctx.r[4] = ctx.r[4] << 14;
    ctx.r[2] = ctx.r[2] << 14;
    ctx.r[5] = ctx.r[5] << 14;
    ctx.r[3] = ctx.r[3] << 14;
    if (ctx.r[6] != 0) { ctx.r[4] = ctx.r[2]; }
    if (ctx.r[8] != 0) { ctx.r[5] = ctx.r[3]; }
    ctx.r[10] = ctx.r[10] & 0x3fffu;
    ctx.r[7] = ctx.r[7] & 0x3fffu;
    ctx.r[10] = ctx.r[10] | ctx.r[4];
    ctx.r[7] = ctx.r[7] | ctx.r[5];
    g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(ctx.r[10]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
L_089a5fa0:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a5fb0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[7] = ctx.r[8] & 0xffffu;
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_089a6034; } }
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_089a6014; } }
    ctx.r[5] = ctx.r[5] + uint32_t(1);
L_089a5ff0:;
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[3] + ctx.r[4];
    { bool _take = (ctx.r[5] == ctx.r[7]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_089a6034; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[5] + uint32_t(1); goto L_089a5ff0; }
    if (int32_t(ctx.r[5]) < 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a6038; }
L_089a6014:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a6034:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a6038:;
    ctx.r[3] = ctx.r[8] & 0xffffu;
    ctx.r[2] = ctx.r[2] & 0x3fffu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a6078; } }
L_089a6048:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[8] & 0xffffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a6078:;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x089a6080u; sub_08a52728(ctx); }
    { ctx.r[8] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4))); goto L_089a6048; }
}

void sub_089a6088(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[6] = ctx.r[4] + 0u; if (_take) { goto L_089a60a8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089a60bc; } }
L_089a60a8:;
    { /* nop */ ctx.r[31] = 0x089a60b0u; sub_089a5ee0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a60bc:;
    ctx.r[2] = 0u + uint32_t(33);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[6]); ctx.r[31] = 0x089a60d0u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a60dc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(36));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_089a6114; } }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a6114u; sub_08a0239c(ctx); }
L_089a6114:;
    { bool _take = (ctx.r[17] == 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_089a6150; } }
    if (ctx.r[16] == 0u) { ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12)); goto L_089a6154; }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(12));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(124));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(272));
    ctx.r[3] = ctx.r[2] & 0x0080u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = ctx.r[2] & 0x0100u; if (_take) { goto L_089a620c; } }
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_089a6168; }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_089a6150:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_089a6154:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a6168:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a6174u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[3] = 0u + uint32_t(1);
L_089a617c:;
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[19] + uint32_t(232)));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(6); if (_take) { goto L_089a61d8; } }
    { bool _take = (ctx.r[4] == ctx.r[2]); /* nop */ if (_take) { goto L_089a61d8; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x089a61a4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a61b0u; sub_08a02410(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[18] + uint32_t(16), 0u);
L_089a61bc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a61d8:;
    { bool _take = (ctx.r[3] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_089a6150; } }
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[5] + 0u; ctx.r[31] = 0x089a61f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a61fcu; sub_08a02410(ctx); }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    { g_mem->write32(ctx.r[18] + uint32_t(16), 0u); goto L_089a61bc; }
L_089a620c:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a621cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = ctx.r[2] + 0u;
    { ctx.r[3] = 0u + 0u; goto L_089a617c; }
}

void sub_089a6228(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(180));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(172)));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[16] = ctx.r[3] + ctx.r[2];
    ctx.r[5] = (ctx.r[5] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[16])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = ctx.r[4] + 0u; if (_take) { goto L_089a6274; } }
    ctx.r[5] = ctx.r[5] << 1;
    ctx.r[5] = uint32_t((int32_t(ctx.r[5]) > int32_t(ctx.r[16])) ? int32_t(ctx.r[5]) : int32_t(ctx.r[16]));
    ctx.r[4] = ctx.r[17] + 0u;
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x089a6274u; sub_08a52414(ctx); }
L_089a6274:;
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[16]);
    ctx.r[6] = ctx.r[18] + uint32_t(168);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_089a62c4; } }
    ctx.r[7] = 0u + 0u;
    ctx.r[8] = 0u + 0u;
L_089a6290:;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[3] = ctx.r[7] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[8];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[5];
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[4]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[6] + uint32_t(4)));
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[8] = ctx.r[8] + uint32_t(48); if (_take) { goto L_089a6290; } }
    ctx.r[3] = ctx.r[7] + 0u;
L_089a62c4:;
    ctx.r[8] = ctx.r[18] + uint32_t(176);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(4));
    { bool _take = (int32_t(ctx.r[2]) <= 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12)); if (_take) { goto L_089a6310; } }
    ctx.r[6] = ctx.r[3] << 2;
    ctx.r[7] = 0u + 0u;
L_089a62dc:;
    ctx.r[4] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[5] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + ctx.r[6];
    ctx.r[7] = ctx.r[7] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[5]);
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[2] = (int32_t(ctx.r[7]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = ctx.r[6] + uint32_t(4); if (_take) { goto L_089a62dc; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
L_089a6310:;
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a6324(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_089a6380; } }
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[7]) > 0); ctx.r[9] = ctx.r[3] + uint32_t(8); if (_take) { goto L_089a66b4; } }
    ctx.r[6] = 0u + uint32_t(-4);
L_089a635c:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_089a6360:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[6] + ctx.r[2];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a637cu; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[17] + uint32_t(148), 0u);
L_089a6380:;
    ctx.r[16] = ctx.r[17] + uint32_t(96);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[17] + uint32_t(168); goto L_089a63d4; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a63b4; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(96));
    ctx.r[6] = ctx.r[6] << 3;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a63b0u; sub_08a5d770(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_089a63b4:;
    ctx.r[2] = 0x40000000u;
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    ctx.r[3] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(96), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[16] = ctx.r[17] + uint32_t(168);
L_089a63d4:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[17] + uint32_t(176); goto L_089a6430; }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a6414; } }
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(168));
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6410u; sub_08a5d770(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a6414:;
    ctx.r[2] = ctx.r[6] & 0x4000u;
    ctx.r[3] = 0u + uint32_t(-32768);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(168), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(0u));
    ctx.r[16] = ctx.r[17] + uint32_t(176);
L_089a6430:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] != 0u) { ctx.r[16] = ctx.r[17] + uint32_t(188); goto L_089a6480; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a6460; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(176));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a645cu; sub_08a5d770(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_089a6460:;
    ctx.r[2] = 0x40000000u;
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    ctx.r[3] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[16] = ctx.r[17] + uint32_t(188);
L_089a6480:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    if (ctx.r[2] != 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4))); goto L_089a64d0; }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a64b0; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(188));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a64acu; sub_08a5d770(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_089a64b0:;
    ctx.r[2] = 0x40000000u;
    ctx.r[2] = ctx.r[6] & ctx.r[2];
    ctx.r[3] = 0x80000000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(188), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(4), 0u);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
L_089a64d0:;
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(6))); goto L_089a6670; }
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(512));
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089a664c; } }
L_089a64ec:;
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(220));
L_089a64f0:;
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(220), 0u); goto L_089a65dc; }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    if (int32_t(ctx.r[6]) > 0) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0)); goto L_089a66fc; }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a6508:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a6530; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a652cu; sub_08a5d770(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a6530:;
    ctx.r[2] = ctx.r[6] & 0x4000u;
    ctx.r[3] = 0u + uint32_t(-32768);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(0u));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(220));
    { bool _take = (ctx.r[2] != 0u); ctx.r[16] = ctx.r[2] + 0u; if (_take) { goto L_089a67f0; } }
    if (ctx.r[16] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(220), 0u); goto L_089a65dc; }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(14)));
L_089a6560:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a6584; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6584u; sub_08a5d770(ctx); }
L_089a6584:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a65a8; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a65a8u; sub_08a5d770(ctx); }
L_089a65a8:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] + uint32_t(48); if (_take) { goto L_089a67f8; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[17] + uint32_t(220), 0u);
L_089a65dc:;
    ctx.r[16] = ctx.r[17] + uint32_t(520);
L_089a65e0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
L_089a65e4:;
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16)); if (_take) { goto L_089a6634; } }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a6618; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(520));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6614u; sub_08a5d770(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a6618:;
    ctx.r[2] = ctx.r[6] & 0x4000u;
    ctx.r[3] = 0u + uint32_t(-32768);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(520), 0u);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(0u));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
L_089a6634:;
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a664c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(6))); goto L_089a6670; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a664c; } }
    { ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(220)); goto L_089a64f0; }
L_089a6670:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a6698; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6694u; sub_08a5d770(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(6)));
L_089a6698:;
    ctx.r[2] = ctx.r[6] & 0x4000u;
    ctx.r[3] = 0u + uint32_t(-32768);
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    g_mem->write16(ctx.r[18] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[18] + uint32_t(0), 0u);
    { g_mem->write16(ctx.r[18] + uint32_t(4), uint16_t(0u)); goto L_089a64ec; }
L_089a66b4:;
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[9]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_089a66e0; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a6360; }
L_089a66d4:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a6360; }
L_089a66e0:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    { bool _take = (ctx.r[7] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a66d4; } }
    { ctx.r[6] = 0u + uint32_t(-4); goto L_089a635c; }
L_089a66fc:;
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089a6760; } }
    ctx.r[2] = ctx.r[16] + 0u;
L_089a6710:;
    ctx.r[18] = 0u + uint32_t(1);
L_089a6714:;
    ctx.r[16] = ctx.r[2] + uint32_t(8);
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a67a8; }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(8));
    ctx.r[5] = 0u + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089a6784; } }
    ctx.r[3] = 0u + uint32_t(1);
L_089a673c:;
    { bool _take = (ctx.r[18] != 0u); ctx.r[16] = ctx.r[17] + uint32_t(520); if (_take) { goto L_089a65e0; } }
    if (ctx.r[3] != 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4))); goto L_089a65e4; }
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(220));
    if (ctx.r[16] != 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(14))); goto L_089a6560; }
    { g_mem->write32(ctx.r[17] + uint32_t(220), 0u); goto L_089a65dc; }
L_089a6760:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a6508; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a6760; } }
    { ctx.r[2] = ctx.r[16] + 0u; goto L_089a6710; }
L_089a6784:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = (int32_t(ctx.r[5]) < int32_t(ctx.r[6])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a67a8; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a6784; } }
    { ctx.r[3] = 0u + uint32_t(1); goto L_089a673c; }
L_089a67a8:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a67d0; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a67ccu; sub_08a5d770(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a67d0:;
    ctx.r[3] = 0u + uint32_t(-32768);
    ctx.r[2] = ctx.r[6] & 0x4000u;
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[3] = 0u + 0u;
    g_mem->write16(ctx.r[16] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[16] + uint32_t(0), 0u);
    { g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(0u)); goto L_089a673c; }
L_089a67f0:;
    { ctx.r[18] = 0u + 0u; goto L_089a6714; }
L_089a67f8:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x089a680cu; sub_08a5d604(ctx); }
    { g_mem->write32(ctx.r[17] + uint32_t(220), 0u); goto L_089a65dc; }
}

void sub_089a6814(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_089a68e8; } }
L_089a6838:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[5] = ctx.r[6] & 0xffffu;
    if (int32_t(ctx.r[5]) <= 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a68a4; }
    ctx.r[8] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[7] = 0u + 0u;
    ctx.r[3] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[8] + 0u; if (_take) { goto L_089a6880; } }
L_089a6860:;
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    { bool _take = (ctx.r[5] == ctx.r[3]); ctx.r[7] = ctx.r[3] << 2; if (_take) { goto L_089a68a0; } }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a6860; } }
    if (int32_t(ctx.r[3]) < 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a68a4; }
L_089a6880:;
    ctx.r[2] = ctx.r[8] + ctx.r[7];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a68a0:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a68a4:;
    ctx.r[3] = ctx.r[6] & 0xffffu;
    ctx.r[2] = ctx.r[2] & 0x3fffu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a693c; } }
L_089a68b4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[6] & 0xffffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[18]);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a68e8:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = ctx.r[4] + uint32_t(48); if (_take) { goto L_089a694c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[3]);
L_089a6910:;
    ctx.r[2] = 0u + uint32_t(-32768);
    ctx.r[3] = ctx.r[5] + uint32_t(8);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    g_mem->write16(ctx.r[5] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[5] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(0u));
    { g_mem->write32(ctx.r[17] + uint32_t(220), ctx.r[5]); goto L_089a6838; }
L_089a693c:;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x089a6944u; sub_08a52728(ctx); }
    { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4))); goto L_089a68b4; }
L_089a694c:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x089a6958u; sub_08a5d510(ctx); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_089a6910; }
}

void sub_089a6960(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[4] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_089a6a2c; } }
L_089a6980:;
    ctx.r[16] = ctx.r[4] + uint32_t(8);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[6] = ctx.r[7] & 0xffffu;
    if (int32_t(ctx.r[6]) <= 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a69ec; }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = 0u + 0u; if (_take) { goto L_089a69c8; } }
L_089a69a8:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    { bool _take = (ctx.r[6] == ctx.r[5]); ctx.r[4] = ctx.r[5] << 2; if (_take) { goto L_089a69e8; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_089a69a8; } }
    if (int32_t(ctx.r[5]) < 0) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6))); goto L_089a69ec; }
L_089a69c8:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a69e8:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
L_089a69ec:;
    ctx.r[3] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[2] & 0x3fffu;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[4] = ctx.r[16] + 0u; if (_take) { goto L_089a6a80; } }
L_089a69fc:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[3] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[3] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[4];
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[17]);
    g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a6a2c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = ctx.r[4] + uint32_t(48); if (_take) { goto L_089a6a90; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[3]);
L_089a6a54:;
    ctx.r[2] = 0u + uint32_t(-32768);
    ctx.r[3] = ctx.r[5] + uint32_t(8);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    g_mem->write16(ctx.r[5] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[5] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(0u));
    { g_mem->write32(ctx.r[16] + uint32_t(220), ctx.r[5]); goto L_089a6980; }
L_089a6a80:;
    { ctx.r[5] = 0u + uint32_t(4); ctx.r[31] = 0x089a6a88u; sub_08a52728(ctx); }
    { ctx.r[7] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4))); goto L_089a69fc; }
L_089a6a90:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x089a6a9cu; sub_08a5d510(ctx); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_089a6a54; }
}

void sub_089a6aa4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[31]);
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[4] == 0u); ctx.r[16] = ctx.r[5] + 0u; if (_take) { goto L_089a6b4c; } }
L_089a6ac4:;
    ctx.r[8] = ctx.r[4] + uint32_t(8);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[8] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[7]) <= 0); ctx.r[5] = 0u + 0u; if (_take) { goto L_089a6b28; } }
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.r[4] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(0));
    { bool _take = (ctx.r[2] == ctx.r[16]); ctx.r[3] = 0u + uint32_t(4); if (_take) { goto L_089a6b08; } }
    ctx.r[4] = ctx.r[4] + uint32_t(1);
L_089a6aec:;
    ctx.r[5] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[6] + ctx.r[3];
    { bool _take = (ctx.r[4] == ctx.r[7]); ctx.r[3] = ctx.r[3] + uint32_t(4); if (_take) { goto L_089a6b28; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] != ctx.r[16]) { ctx.r[4] = ctx.r[4] + uint32_t(1); goto L_089a6aec; }
L_089a6b08:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a6b28:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    ctx.r[5] = 0u + uint32_t(-4);
    ctx.r[2] = ctx.r[2] + ctx.r[5];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
L_089a6b4c:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(48));
    { bool _take = (ctx.r[5] == 0u); ctx.r[3] = ctx.r[4] + uint32_t(48); if (_take) { goto L_089a6ba0; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    g_mem->write32(ctx.r[4] + uint32_t(48), ctx.r[3]);
L_089a6b74:;
    ctx.r[2] = 0u + uint32_t(-32768);
    ctx.r[3] = ctx.r[5] + uint32_t(8);
    ctx.r[4] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[5] + uint32_t(0), 0u);
    g_mem->write16(ctx.r[5] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[5] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(0u));
    { g_mem->write32(ctx.r[17] + uint32_t(220), ctx.r[5]); goto L_089a6ac4; }
L_089a6ba0:;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = 0u + uint32_t(4); ctx.r[31] = 0x089a6bacu; sub_08a5d510(ctx); }
    { ctx.r[5] = ctx.r[2] + 0u; goto L_089a6b74; }
}

void sub_089a6bb4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[18] = ctx.r[4] + uint32_t(512);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089a6c1c; } }
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[7]) > 0); ctx.r[9] = ctx.r[3] + uint32_t(8); if (_take) { goto L_089a6e20; } }
    ctx.r[6] = 0u + uint32_t(-4);
L_089a6bf8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_089a6bfc:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a6c18u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
L_089a6c1c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a6c24u; sub_089abd88(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(220));
    { bool _take = (ctx.r[17] == 0u); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a6ca8; } }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(14)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a6c54; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6c54u; sub_08a5d770(ctx); }
L_089a6c54:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a6c78; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6c78u; sub_08a5d770(ctx); }
L_089a6c78:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] + uint32_t(48); if (_take) { goto L_089a6e68; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(48), ctx.r[17]);
L_089a6ca8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528));
L_089a6cac:;
    if (ctx.r[4] == 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(526))); goto L_089a6cc0; }
    { /* nop */ ctx.r[31] = 0x089a6cbcu; sub_08a62084(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(526)));
L_089a6cc0:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write32(ctx.r[16] + uint32_t(528), 0u); if (_take) { goto L_089a6ce4; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(520));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6ce4u; sub_08a5d770(ctx); }
L_089a6ce4:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a6d08; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(512));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6d08u; sub_08a5d770(ctx); }
L_089a6d08:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5688);
    g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x089a6d1cu; sub_089ae194(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(196));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a6d38; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6d38u; sub_08a5d770(ctx); }
L_089a6d38:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(184));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a6d54; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6d54u; sub_08a5d770(ctx); }
L_089a6d54:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(174)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[6] & 0x3fffu; if (_take) { goto L_089a6d80; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6d80u; sub_08a5d770(ctx); }
L_089a6d80:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8712);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089a6d9c; } }
    { /* nop */ ctx.r[31] = 0x089a6d9cu; sub_08a62084(ctx); }
L_089a6d9c:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132));
    if (ctx.r[4] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(128)); goto L_089a6db4; }
    { /* nop */ ctx.r[31] = 0x089a6db0u; sub_08a62084(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(128));
L_089a6db4:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a6dcc; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[6] = ctx.r[6] << 4;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6dccu; sub_08a5d770(ctx); }
L_089a6dcc:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(104));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[6] = ctx.r[6] << 3; if (_take) { goto L_089a6de8; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(96));
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a6de8u; sub_08a5d770(ctx); }
L_089a6de8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[7] = 0u + uint32_t(46);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); sub_08a5d770(ctx); return; }
L_089a6e20:;
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[9]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_089a6e4c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a6bfc; }
L_089a6e40:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a6bfc; }
L_089a6e4c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[8] + ctx.r[4];
    { bool _take = (ctx.r[7] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a6e40; } }
    { ctx.r[6] = 0u + uint32_t(-4); goto L_089a6bf8; }
L_089a6e68:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x089a6e7cu; sub_08a5d604(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528)); goto L_089a6cac; }
}

void sub_089a6e84(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089a6e9cu; sub_089c20a4(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(14820));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + uint32_t(136);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(212);
    ctx.r[5] = 0u + uint32_t(-32768);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14816));
    ctx.r[7] = ctx.r[16] + uint32_t(168);
    ctx.r[8] = ctx.r[16] + uint32_t(176);
    ctx.r[10] = ctx.r[16] + uint32_t(188);
    ctx.r[9] = 0x80000000u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = 0u + uint32_t(3);
    ctx.r[11] = ctx.r[16] + uint32_t(512);
    g_mem->write16(ctx.r[7] + uint32_t(6), uint16_t(ctx.r[5]));
    ctx.r[12] = ctx.r[16] + uint32_t(520);
    g_mem->write16(ctx.r[7] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[8] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[10] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5688);
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(504), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
    g_mem->write16(ctx.r[11] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write16(ctx.r[11] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[12] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write16(ctx.r[12] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(164), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(208), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(520), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(528), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(205), uint8_t(0u));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14824));
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a6f90(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089a6fa8u; sub_089c20a4(ctx); }
    ctx.r[3] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(14832));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = ctx.r[16] + uint32_t(136);
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = ctx.r[16] + uint32_t(212);
    ctx.r[5] = 0u + uint32_t(-32768);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14828));
    ctx.r[7] = ctx.r[16] + uint32_t(168);
    ctx.r[8] = ctx.r[16] + uint32_t(176);
    ctx.r[10] = ctx.r[16] + uint32_t(188);
    ctx.r[9] = 0x80000000u;
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[0]);
    ctx.r[3] = 0u + uint32_t(3);
    ctx.r[11] = ctx.r[16] + uint32_t(512);
    g_mem->write16(ctx.r[7] + uint32_t(6), uint16_t(ctx.r[5]));
    ctx.r[12] = ctx.r[16] + uint32_t(520);
    g_mem->write16(ctx.r[7] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[8] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[10] + uint32_t(8), ctx.r[9]);
    g_mem->write32(ctx.r[10] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(7), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5688);
    g_mem->write8(ctx.r[4] + uint32_t(6), uint8_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(-1);
    g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[2]);
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write32(ctx.r[16] + uint32_t(212), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(504), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
    g_mem->write16(ctx.r[11] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write16(ctx.r[11] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[12] + uint32_t(6), uint16_t(ctx.r[5]));
    g_mem->write16(ctx.r[12] + uint32_t(4), uint16_t(0u));
    g_mem->write16(ctx.r[16] + uint32_t(164), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    g_mem->write32(ctx.r[16] + uint32_t(208), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(520), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(528), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(200), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(220), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(160), 0u);
    g_mem->write8(ctx.r[16] + uint32_t(205), uint8_t(0u));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14836));
    g_mem->write32(ctx.r[16] + uint32_t(156), 0u);
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a709c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089a70b8u; sub_089c1fbc(ctx); }
    ctx.r[10] = 0x08c10000u;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[16] + uint32_t(168);
    ctx.r[4] = ctx.r[16] + uint32_t(176);
    ctx.r[5] = 0x80000000u;
    ctx.r[6] = ctx.r[16] + uint32_t(188);
    ctx.r[8] = 0u + uint32_t(-32768);
    ctx.r[7] = ctx.r[10] + uint32_t(6568);
    ctx.r[2] = ctx.r[2] + uint32_t(5648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[16] + uint32_t(224);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[7]); if (_take) { goto L_089a7124; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[2]));
L_089a7124:;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[16] + uint32_t(512);
    ctx.r[4] = ctx.r[16] + uint32_t(520);
    ctx.r[3] = ctx.r[3] + uint32_t(5688);
    g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(520), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[8]));
    { bool _take = (ctx.r[17] == 0u); g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(0u)); if (_take) { goto L_089a7164; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[2] = (ctx.r[3] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_089a7178; } }
L_089a7164:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_089a7178:;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19336);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a7164u: goto L_089a7164; case 0x089a7190u: goto L_089a7190; case 0x089a71b4u: goto L_089a71b4; case 0x089a71d8u: goto L_089a71d8; case 0x089a71fcu: goto L_089a71fc; case 0x089a7220u: goto L_089a7220; case 0x089a7244u: goto L_089a7244; case 0x089a7268u: goto L_089a7268; case 0x089a728cu: goto L_089a728c; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a7190:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7368);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(30)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
L_089a71b4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6880);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(34)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
L_089a71d8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6168);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(6)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
L_089a71fc:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7040);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(10)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
L_089a7220:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7208);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(14)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
L_089a7244:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6008);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(18)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
L_089a7268:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6720);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(22)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
L_089a728c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14840));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5848);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(26)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7164; }
}

void sub_089a72b0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089a72ccu; sub_089c1fbc(ctx); }
    ctx.r[10] = 0x08c10000u;
    ctx.r[2] = 0x08c10000u;
    ctx.r[3] = ctx.r[16] + uint32_t(168);
    ctx.r[4] = ctx.r[16] + uint32_t(176);
    ctx.r[5] = 0x80000000u;
    ctx.r[6] = ctx.r[16] + uint32_t(188);
    ctx.r[8] = 0u + uint32_t(-32768);
    ctx.r[7] = ctx.r[10] + uint32_t(6568);
    ctx.r[2] = ctx.r[2] + uint32_t(5648);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[9] = ctx.r[16] + uint32_t(224);
    g_mem->write16(ctx.r[3] + uint32_t(6), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[3] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(168), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(176), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[5]);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[16] + uint32_t(188), 0u);
    { bool _take = (ctx.r[17] == 0u); g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[7]); if (_take) { goto L_089a7338; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[2]));
L_089a7338:;
    ctx.r[3] = 0x08c10000u;
    ctx.r[2] = ctx.r[16] + uint32_t(512);
    ctx.r[4] = ctx.r[16] + uint32_t(520);
    ctx.r[3] = ctx.r[3] + uint32_t(5688);
    g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[3]);
    g_mem->write32(ctx.r[16] + uint32_t(512), 0u);
    g_mem->write16(ctx.r[2] + uint32_t(6), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(0u));
    g_mem->write32(ctx.r[16] + uint32_t(520), 0u);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[8]));
    { bool _take = (ctx.r[17] == 0u); g_mem->write16(ctx.r[4] + uint32_t(4), uint16_t(0u)); if (_take) { goto L_089a7378; } }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[9] + uint32_t(8)));
    ctx.r[2] = (ctx.r[3] < uint32_t(10)) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[3] << 2; if (_take) { goto L_089a738c; } }
L_089a7378:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_089a738c:;
    ctx.r[3] = 0x08be0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(-19296);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a7378u: goto L_089a7378; case 0x089a73a4u: goto L_089a73a4; case 0x089a73c8u: goto L_089a73c8; case 0x089a73ecu: goto L_089a73ec; case 0x089a7410u: goto L_089a7410; case 0x089a7434u: goto L_089a7434; case 0x089a7458u: goto L_089a7458; case 0x089a747cu: goto L_089a747c; case 0x089a74a0u: goto L_089a74a0; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a73a4:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7368);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(30)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
L_089a73c8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6880);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(34)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
L_089a73ec:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6168);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(6)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
L_089a7410:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7040);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(10)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
L_089a7434:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7208);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(14)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
L_089a7458:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6008);
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(18)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
L_089a747c:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6720);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(22)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
L_089a74a0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14844));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5848);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[0]);
    ctx.r[4] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(26)))));
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[2]);
    { g_mem->write16(ctx.r[9] + uint32_t(286), uint16_t(ctx.r[4])); goto L_089a7378; }
}

void sub_089a74c4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[18] = ctx.r[4] + uint32_t(512);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089a752c; } }
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[7]) > 0); ctx.r[9] = ctx.r[3] + uint32_t(8); if (_take) { goto L_089a7740; } }
    ctx.r[6] = 0u + uint32_t(-4);
L_089a7508:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_089a750c:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a7528u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
L_089a752c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a7534u; sub_089abd88(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(220));
    if (ctx.r[17] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528)); goto L_089a75c0; }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(14)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a7568; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7568u; sub_08a5d770(ctx); }
L_089a7568:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a758c; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a758cu; sub_08a5d770(ctx); }
L_089a758c:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] + uint32_t(48); if (_take) { goto L_089a7788; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(48), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528));
L_089a75c0:;
    if (ctx.r[4] == 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(526))); goto L_089a75d4; }
    { /* nop */ ctx.r[31] = 0x089a75d0u; sub_08a62084(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(526)));
L_089a75d4:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write32(ctx.r[16] + uint32_t(528), 0u); if (_take) { goto L_089a75fc; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(520));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a75fcu; sub_08a5d770(ctx); }
L_089a75fc:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7624; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(512));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7624u; sub_08a5d770(ctx); }
L_089a7624:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5688);
    g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x089a7638u; sub_089ae194(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(196));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7658; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7658u; sub_08a5d770(ctx); }
L_089a7658:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(184));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7678; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7678u; sub_08a5d770(ctx); }
L_089a7678:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(174)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a76a8; } }
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a76a8u; sub_08a5d770(ctx); }
L_089a76a8:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8712);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089a76c4; } }
    { /* nop */ ctx.r[31] = 0x089a76c4u; sub_08a62084(ctx); }
L_089a76c4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132));
    if (ctx.r[4] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(128)); goto L_089a76dc; }
    { /* nop */ ctx.r[31] = 0x089a76d8u; sub_08a62084(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(128));
L_089a76dc:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a76f8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[6] = ctx.r[6] << 4;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a76f8u; sub_08a5d770(ctx); }
L_089a76f8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(104));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7718; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(96));
    ctx.r[6] = ctx.r[6] << 3;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7718u; sub_08a5d770(ctx); }
L_089a7718:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a7740:;
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[9]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_089a776c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a750c; }
L_089a7760:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a750c; }
L_089a776c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    { bool _take = (ctx.r[7] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a7760; } }
    { ctx.r[6] = 0u + uint32_t(-4); goto L_089a7508; }
L_089a7788:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x089a779cu; sub_08a5d604(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528)); goto L_089a75c0; }
}

void sub_089a77a4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5648);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[18] = ctx.r[4] + uint32_t(512);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(148));
    { bool _take = (ctx.r[3] == 0u); g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089a780c; } }
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(4)));
    { bool _take = (int32_t(ctx.r[7]) > 0); ctx.r[9] = ctx.r[3] + uint32_t(8); if (_take) { goto L_089a7a20; } }
    ctx.r[6] = 0u + uint32_t(-4);
L_089a77e8:;
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0));
L_089a77ec:;
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[2] = ctx.r[2] + ctx.r[6];
    g_mem->write32(ctx.r[2] + uint32_t(0), 0u);
    ctx.r[3] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a7808u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(148), 0u);
L_089a780c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a7814u; sub_089abd88(ctx); }
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(220));
    if (ctx.r[17] == 0u) { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528)); goto L_089a78a0; }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(14)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[19] = 0x08c90000u; if (_take) { goto L_089a7848; } }
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7848u; sub_08a5d770(ctx); }
L_089a7848:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(-3164)); if (_take) { goto L_089a786c; } }
    ctx.r[5] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a786cu; sub_08a5d770(ctx); }
L_089a786c:;
    ctx.r[5] = g_mem->read32(ctx.r[19] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(52));
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(36));
    ctx.r[2] = (int32_t(ctx.r[2]) < int32_t(ctx.r[3])) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[5] + uint32_t(48); if (_take) { goto L_089a7a68; } }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(48));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(48), ctx.r[17]);
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528));
L_089a78a0:;
    if (ctx.r[4] == 0u) { ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(526))); goto L_089a78b4; }
    { /* nop */ ctx.r[31] = 0x089a78b0u; sub_08a62084(ctx); }
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(526)));
L_089a78b4:;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); g_mem->write32(ctx.r[16] + uint32_t(528), 0u); if (_take) { goto L_089a78dc; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(520));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a78dcu; sub_08a5d770(ctx); }
L_089a78dc:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[18] + uint32_t(6)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7904; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(512));
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7904u; sub_08a5d770(ctx); }
L_089a7904:;
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5688);
    g_mem->write32(ctx.r[16] + uint32_t(224), ctx.r[2]);
    { ctx.r[4] = ctx.r[16] + uint32_t(224); ctx.r[31] = 0x089a7918u; sub_089ae194(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(196));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7938; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(188));
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7938u; sub_08a5d770(ctx); }
L_089a7938:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(184));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7958; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(176));
    ctx.r[6] = ctx.r[6] << 2;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7958u; sub_08a5d770(ctx); }
L_089a7958:;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(174)));
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[6] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a7988; } }
    ctx.r[6] = ctx.r[6] & 0x3fffu;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(168));
    ctx.r[2] = ctx.r[6] << 6;
    ctx.r[6] = ctx.r[6] << 4;
    ctx.r[6] = ctx.r[2] - ctx.r[6];
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a7988u; sub_08a5d770(ctx); }
L_089a7988:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(8712);
    { bool _take = (ctx.r[4] == 0u); g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); if (_take) { goto L_089a79a4; } }
    { /* nop */ ctx.r[31] = 0x089a79a4u; sub_08a62084(ctx); }
L_089a79a4:;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(132));
    if (ctx.r[4] == 0u) { ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(128)); goto L_089a79bc; }
    { /* nop */ ctx.r[31] = 0x089a79b8u; sub_08a62084(ctx); }
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(128));
L_089a79bc:;
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a79d8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[6] = ctx.r[6] << 4;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a79d8u; sub_08a5d770(ctx); }
L_089a79d8:;
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(104));
    { bool _take = (int32_t(ctx.r[6]) < 0); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a79f8; } }
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(96));
    ctx.r[6] = ctx.r[6] << 3;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a79f8u; sub_08a5d770(ctx); }
L_089a79f8:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(30520);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a7a20:;
    ctx.r[8] = g_mem->read32(ctx.r[4] + uint32_t(512));
    ctx.r[6] = 0u + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(0));
    { bool _take = (ctx.r[2] != ctx.r[9]); ctx.r[4] = 0u + uint32_t(4); if (_take) { goto L_089a7a4c; } }
    { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a77ec; }
L_089a7a40:;
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(0));
    if (ctx.r[2] == ctx.r[9]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); goto L_089a77ec; }
L_089a7a4c:;
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[6] = ctx.r[4] + 0u;
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    { bool _take = (ctx.r[7] != ctx.r[5]); ctx.r[4] = ctx.r[4] + uint32_t(4); if (_take) { goto L_089a7a40; } }
    { ctx.r[6] = 0u + uint32_t(-4); goto L_089a77e8; }
L_089a7a68:;
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[6] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[7] = 0u + uint32_t(4); ctx.r[31] = 0x089a7a7cu; sub_08a5d604(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(528)); goto L_089a78a0; }
}

void sub_089a7a84(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10176); return; }
}

void sub_089a7a98(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10240); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10304); return; }
}

void sub_089a7ab8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10368); return; }
}

void sub_089a7ad4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-608);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(592), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(596), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(588), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(584), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(580), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(576), ctx.r[16]); if (_take) { goto L_089a7b1c; } }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(596));
L_089a7b00:;
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(592));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(588));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(584));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(576));
    { ctx.r[29] = ctx.r[29] + uint32_t(608); return; }
L_089a7b1c:;
    ctx.r[2] = 0u | 0xffffu;
    { bool _take = (ctx.r[5] != ctx.r[2]); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(596)); if (_take) { goto L_089a7b00; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[16] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18460);
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = ctx.r[16] + uint32_t(-31344);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(-10176);
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[2]);
    ctx.r[16] = ctx.r[16] + uint32_t(-31344);
    ctx.r[17] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[18] = 0x08c00000u;
    ctx.r[19] = 0x08c00000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a7b88u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-10192);
    ctx.r[2] = ctx.r[2] + uint32_t(31364);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18556);
    g_mem->write32(ctx.r[3] + uint32_t(-10192), ctx.r[16]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = 0u + uint32_t(4);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[5] = ctx.r[17] + uint32_t(-31300);
    ctx.r[4] = ctx.r[4] + uint32_t(-10240);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(8);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    ctx.r[17] = ctx.r[17] + uint32_t(-31300);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a7bf8u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    g_mem->write32(ctx.r[3] + uint32_t(-10256), ctx.r[17]);
    ctx.r[12] = ctx.r[3] + uint32_t(-10256);
    ctx.r[2] = ctx.r[2] + uint32_t(32084);
    ctx.r[3] = 0x089a0000u;
    g_mem->write32(ctx.r[12] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = ctx.r[3] + uint32_t(31384);
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[3]);
    ctx.r[5] = ctx.r[18] + uint32_t(-31268);
    ctx.r[2] = ctx.r[2] + uint32_t(-18604);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[3] = 0u + uint32_t(2);
    ctx.r[4] = ctx.r[4] + uint32_t(-10304);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(16);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-31268);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a7c70u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-10320);
    ctx.r[2] = ctx.r[2] + uint32_t(32100);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-19256);
    g_mem->write32(ctx.r[3] + uint32_t(-10320), ctx.r[18]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[3] = 0u + uint32_t(20);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    ctx.r[6] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18692);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    ctx.r[5] = ctx.r[19] + uint32_t(-31240);
    ctx.r[4] = ctx.r[4] + uint32_t(-10368);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    ctx.r[6] = ctx.r[6] + uint32_t(-8604);
    ctx.r[10] = ctx.r[10] + uint32_t(-18752);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[20]);
    ctx.r[7] = 0u + uint32_t(544);
    ctx.r[8] = 0u + 0u;
    g_mem->write32(ctx.r[12] + uint32_t(4), 0u);
    ctx.r[9] = 0u + 0u;
    ctx.r[11] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    ctx.r[19] = ctx.r[19] + uint32_t(-31240);
    { g_mem->write32(ctx.r[29] + uint32_t(16), 0u); ctx.r[31] = 0x089a7cf0u; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089a7cfcu; sub_089a72b0(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[3] = 0x08c90000u;
    ctx.r[4] = ctx.r[3] + uint32_t(-10384);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    ctx.r[2] = 0x089a0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(32092);
    g_mem->write32(ctx.r[3] + uint32_t(-10384), ctx.r[19]);
    ctx.r[3] = 0x089a0000u;
    ctx.r[3] = ctx.r[3] + uint32_t(31416);
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(596));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(592));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(588));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(584));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(576));
    { ctx.r[29] = ctx.r[29] + uint32_t(608); return; }
}

void sub_089a7d48(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a7ad4(ctx); return; }
}

void sub_089a7d54(PspCpuContext& ctx) {
    { /* nop */ return; }
}

void sub_089a7d5c(PspCpuContext& ctx) {
    { /* nop */ sub_089a72b0(ctx); return; }
}

void sub_089a7d64(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[4] + uint32_t(14)));
    ctx.r[6] = ctx.r[2] & 0x3fffu;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[6] << 2; if (_take) { goto L_089a7d9c; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    { ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x089a7d9cu; sub_08a5d770(ctx); }
L_089a7d9c:;
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(6)));
    ctx.r[7] = 0u + uint32_t(24);
    ctx.r[6] = ctx.r[2] & 0x3fffu;
    ctx.r[2] = uint32_t(int32_t(int16_t(ctx.r[2] & 0xFFFFu)));
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[6] = ctx.r[6] << 2; if (_take) { goto L_089a7dd0; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
L_089a7dd0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a7de0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_089a7e00; } }
L_089a7df4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a7e00:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10128);
    ctx.r[5] = ctx.r[5] + uint32_t(-31228);
    ctx.r[6] = ctx.r[6] + uint32_t(-3084);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a7df4; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a7e50u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a7e5c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a7de0(ctx); return; }
}

void sub_089a7e68(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10064); return; }
}

void sub_089a7e84(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12720);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a7e94(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]); if (_take) { goto L_089a7ebc; } }
L_089a7eac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_089a7ebc:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10064);
    ctx.r[6] = ctx.r[6] + uint32_t(-9952);
    ctx.r[5] = ctx.r[16] + uint32_t(-31204);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a7eac; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a7f0cu; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(-31204);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-10080), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089a0000u;
    ctx.r[3] = 0x089a0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-10080);
    ctx.r[4] = ctx.r[4] + uint32_t(12720);
    ctx.r[2] = ctx.r[2] + uint32_t(32388);
    ctx.r[3] = ctx.r[3] + uint32_t(32360);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_089a7f54(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a7e94(ctx); return; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(233)));
    ctx.r[2] = 0u + uint32_t(2);
    ctx.r[4] = 0u + uint32_t(1);
    ctx.r[3] = ctx.r[3] ^ 0x00ffu;
    { if (ctx.r[3] == 0) { ctx.r[2] = ctx.r[4]; } return; }
    { g_mem->writef32(ctx.r[4] + uint32_t(140), ctx.f[12]); return; }
    { g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[12]); return; }
}

void sub_089a7f88(PspCpuContext& ctx) {
    { ctx.r[2] = ctx.r[4] + uint32_t(240); return; }
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(16));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[4] + uint32_t(224); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_089a7fa0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[4] + uint32_t(224); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_089a7fb0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[4] + uint32_t(224); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_089a7fc0(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(36));
    { uint32_t _tgt = ctx.r[25]; ctx.r[4] = ctx.r[4] + uint32_t(224); g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_089a7fd0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_089a7ffc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089a802c; } }
L_089a7ffc:;
    { /* nop */ ctx.r[31] = 0x089a8004u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(88));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089a8018u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a802c:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(29);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x089a8058u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a806c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[0] = ctx.f[1]; goto L_089a8084; }
L_089a8084:;
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[0]; goto L_089a8098; }
L_089a8098:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14848));
    ctx.fcr31 = (ctx.f[1] < ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089a80c4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14852));
    ctx.f[0] = ctx.f[1] * ctx.f[0];
    { g_mem->writef32(ctx.r[4] + uint32_t(76), ctx.f[0]); return; }
L_089a80c4:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14856));
    { g_mem->writef32(ctx.r[4] + uint32_t(76), ctx.f[0]); return; }
}

void sub_089a80d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[17] = g_mem->read32(ctx.r[4] + uint32_t(16));
    { bool _take = (ctx.r[17] == 0u); ctx.r[18] = ctx.r[4] + uint32_t(16); if (_take) { goto L_089a8134; } }
    ctx.r[4] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(232)));
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(12)); if (_take) { goto L_089a8154; } }
    ctx.r[19] = 0u + uint32_t(1);
L_089a810c:;
    ctx.r[2] = 0u + uint32_t(23);
L_089a8110:;
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(7); if (_take) { goto L_089a8214; } }
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(15); if (_take) { goto L_089a81ec; } }
    if (ctx.r[16] == ctx.r[2]) { ctx.r[19] = 0u + 0u; goto L_089a81cc; }
L_089a8128:;
    ctx.r[2] = 0u + uint32_t(9);
L_089a812c:;
    if (ctx.r[16] == ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0)); goto L_089a81b0; }
L_089a8134:;
    ctx.r[2] = ctx.r[19] + 0u;
L_089a8138:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a8154:;
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[19] = 0u + uint32_t(1); if (_take) { goto L_089a810c; } }
    ctx.r[2] = 0u + uint32_t(10);
    { bool _take = (ctx.r[16] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(8); if (_take) { goto L_089a8174; } }
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(23); if (_take) { goto L_089a8110; } }
L_089a8174:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[19] = 0u + 0u; ctx.r[31] = 0x089a8188u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089a819cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[2]) < 101) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0u + uint32_t(23); if (_take) { goto L_089a8110; } }
    { ctx.r[19] = 0u + uint32_t(1); goto L_089a8110; }
L_089a81b0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a81bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[2]) < 101) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[19] + 0u; if (_take) { goto L_089a8138; } }
    ctx.r[19] = 0u + 0u;
L_089a81cc:;
    ctx.r[2] = ctx.r[19] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a81ec:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x089a8200u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[2]) < 101) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(9); if (_take) { goto L_089a812c; } }
    { ctx.r[19] = 0u + 0u; goto L_089a81cc; }
L_089a8214:;
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(16); ctx.r[31] = 0x089a8228u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = (int32_t(ctx.r[2]) < 101) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = ctx.r[19] + 0u; if (_take) { goto L_089a8138; } }
    { ctx.r[19] = 0u + 0u; goto L_089a8128; }
}

void sub_089a823c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[10] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    ctx.r[9] = ctx.r[6] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[8] = ctx.r[7] + 0u; if (_take) { goto L_089a826c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    if (ctx.r[2] != 0u) { ctx.r[5] = ctx.r[29] + 0u; goto L_089a82a4; }
L_089a826c:;
    { /* nop */ ctx.r[31] = 0x089a8274u; sub_089cfd14(ctx); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[5] = ctx.r[16] + 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[2] + 0u; if (_take) { goto L_089a828c; } }
    { /* nop */ ctx.r[31] = 0x089a828cu; sub_089c7338(ctx); }
L_089a828c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8294u; sub_089abc2c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a82a4:;
    ctx.r[2] = 0u + uint32_t(4);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[29] + uint32_t(8), uint8_t(ctx.r[10]));
    g_mem->write8(ctx.r[29] + uint32_t(9), uint8_t(ctx.r[9]));
    { g_mem->write8(ctx.r[29] + uint32_t(10), uint8_t(ctx.r[8])); ctx.r[31] = 0x089a82c4u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a82d4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[16] == 0u); ctx.r[17] = ctx.r[4] + 0u; if (_take) { goto L_089a83b4; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    if (ctx.r[2] != 0u) { ctx.r[4] = ctx.r[16] + 0u; goto L_089a83c8; }
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[6] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[4]);
    ctx.r[7] = ctx.r[16] + 0u;
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(36));
    { uint32_t _tgt = ctx.r[2]; ctx.r[8] = 0u + uint32_t(7); ctx.r[31] = 0x089a8328u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(16));
    { bool _take = (ctx.r[3] == 0u); ctx.r[4] = ctx.r[29] + 0u; if (_take) { goto L_089a8340; } }
    ctx.r[5] = 0u + uint32_t(1);
    { ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8340u; sub_089c3794(ctx); }
L_089a8340:;
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a8348u; sub_089a5ec4(ctx); }
    ctx.r[2] = uint32_t(int32_t(int8_t(ctx.r[2] & 0xFFu)));
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(88)); goto L_089a8370; }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(210)))));
    if (ctx.r[2] != 0u) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(232))); goto L_089a83f0; }
    ctx.r[5] = ctx.r[17] + 0u;
L_089a8364:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a836cu; sub_089c67f8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(88));
L_089a8370:;
    { bool _take = (ctx.r[3] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a837c; } }
    g_mem->write8(ctx.r[3] + uint32_t(24), uint8_t(ctx.r[2]));
L_089a837c:;
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]); if (_take) { goto L_089a83b4; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(152)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); if (_take) { goto L_089a83b8; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089a8424; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_089a83a8:;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140)); goto L_089a840c; }
L_089a83b4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
L_089a83b8:;
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a83c8:;
    ctx.r[5] = ctx.r[29] + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(22);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[17]);
    { g_mem->write8(ctx.r[29] + uint32_t(4), uint8_t(ctx.r[2])); ctx.r[31] = 0x089a83dcu; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a83f0:;
    ctx.r[2] = 0u + uint32_t(7);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[5] = ctx.r[17] + 0u; goto L_089a8364; }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a8404u; sub_089a5ee0(ctx); }
    { ctx.r[5] = ctx.r[17] + 0u; goto L_089a8364; }
L_089a840c:;
    if (ctx.r[2] == 0u) { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_089a83b8; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a841cu; sub_089b67f0(ctx); }
    { ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(24)); goto L_089a83b8; }
L_089a8424:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a842cu; sub_089b67e0(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_089a83a8; }
}

void sub_089a8434(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(64));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(224); ctx.r[31] = 0x089a8454u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089a82d4(ctx); return; }
}

void sub_089a8468(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(60));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(224); ctx.r[31] = 0x089a8488u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089a82d4(ctx); return; }
}

void sub_089a849c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(56));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(224); ctx.r[31] = 0x089a84bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089a82d4(ctx); return; }
}

void sub_089a84d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(52));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(224); ctx.r[31] = 0x089a84f0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_089a82d4(ctx); return; }
}

void sub_089a8504(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_089a8530; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089a8560; } }
L_089a8530:;
    { /* nop */ ctx.r[31] = 0x089a8538u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089a854cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a8560:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(25);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x089a858cu; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a85a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_089a85cc; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089a85fc; } }
L_089a85cc:;
    { /* nop */ ctx.r[31] = 0x089a85d4u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089a85e8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a85fc:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(26);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x089a8628u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a863c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[17] = ctx.r[5] + 0u; if (_take) { goto L_089a8668; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[29] + 0u; if (_take) { goto L_089a8698; } }
L_089a8668:;
    { /* nop */ ctx.r[31] = 0x089a8670u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(224));
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(80));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089a8684u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a8698:;
    ctx.f[2] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = 0u + uint32_t(27);
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    { g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]); ctx.r[31] = 0x089a86c4u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a86d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[16] = ctx.r[6] + 0u; if (_take) { goto L_089a8710; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(144));
    ctx.r[5] = 0u + uint32_t(32);
    { bool _take = (ctx.r[2] != 0u); ctx.r[6] = 0u + uint32_t(4); if (_take) { goto L_089a8748; } }
L_089a8710:;
    { /* nop */ ctx.r[31] = 0x089a8718u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(224));
    ctx.r[4] = ctx.r[17] + uint32_t(224);
    ctx.r[5] = ctx.r[18] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(84));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8730u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a8748:;
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[3] = 0u + uint32_t(28);
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[3]));
    { g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]); ctx.r[31] = 0x089a8760u; sub_08a5dff8(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x089a87b8u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a87d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    g_mem->write32(ctx.r[29] + uint32_t(52), ctx.r[17]);
    ctx.f[12] = u32_to_f32(0u);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(48), ctx.r[16]);
    ctx.r[17] = ctx.r[6] + 0u;
    ctx.r[16] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(56), ctx.r[31]);
    ctx.r[4] = ctx.r[3] + 0u;
    ctx.r[6] = ctx.r[29] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[5] = 0x08c90000u;
    ctx.r[7] = g_mem->read32(ctx.r[2] + uint32_t(32));
    { uint32_t _tgt = ctx.r[7]; ctx.r[5] = ctx.r[5] + uint32_t(-3312); ctx.r[31] = 0x089a880cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[6] = ctx.f[0] - ctx.f[1];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[7] = ctx.f[4] - ctx.f[5];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[2] = ctx.r[16] + uint32_t(368);
    g_mem->writef32(ctx.r[17] + uint32_t(0), ctx.f[6]);
    ctx.f[8] = ctx.f[3] - ctx.f[2];
    ctx.r[3] = ctx.r[16] + uint32_t(240);
    g_mem->writef32(ctx.r[17] + uint32_t(4), ctx.f[7]);
    ctx.f[6] = g_mem->readf32(ctx.r[16] + uint32_t(368));
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    g_mem->writef32(ctx.r[17] + uint32_t(8), ctx.f[8]);
    ctx.f[1] = ctx.f[1] - ctx.f[6];
    ctx.f[0] = ctx.f[0] - ctx.f[6];
    ctx.f[5] = ctx.f[5] - ctx.f[7];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    ctx.f[6] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[1] = ctx.f[1] * ctx.f[1];
    ctx.f[0] = ctx.f[0] * ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[3] = ctx.f[3] - ctx.f[6];
    ctx.f[4] = ctx.f[4] * ctx.f[4];
    ctx.f[5] = ctx.f[5] * ctx.f[5];
    ctx.f[2] = ctx.f[2] * ctx.f[2];
    ctx.f[3] = ctx.f[3] * ctx.f[3];
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[3] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[1] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.fcr31 = (ctx.f[2] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    ctx.f[0] = ctx.f[0] - ctx.f[1];
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); g_mem->writef32(ctx.r[17] + uint32_t(12), ctx.f[0]); if (_take) { goto L_089a88d4; } }
    ctx.r[2] = f32_to_u32(ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(160), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_089a88d4:;
    ctx.f[3] = ctx.f[2];
    ctx.r[2] = f32_to_u32(ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0x48e20000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd0160000u);
    psp_vfpu_exec(ctx, *g_mem, 0xeba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    g_mem->writef32(ctx.r[3] + uint32_t(160), ctx.f[0]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(52));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
}

void sub_089a8904(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(224));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[4] + uint32_t(224); ctx.r[31] = 0x089a8924u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089a8934u; sub_089a87d0(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(232)));
    ctx.r[2] = 0u + uint32_t(6);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(7); goto L_089a8960; }
L_089a8954:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(504));
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_089a8960:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_089a8954; } }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_089a8970(PspCpuContext& ctx) {
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(232)));
    ctx.r[2] = 0u + uint32_t(6);
    if (ctx.r[3] != ctx.r[2]) { ctx.r[2] = 0u + uint32_t(7); goto L_089a898c; }
L_089a8980:;
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(504));
    { ctx.r[2] = ctx.r[5] + 0u; return; }
L_089a898c:;
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[5] = 0u + 0u; if (_take) { goto L_089a8980; } }
    { ctx.r[2] = ctx.r[5] + 0u; return; }
}

void sub_089a899c(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    ctx.r[2] = ctx.r[2] + uint32_t(6504);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[4] + 0u;
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089a89bcu; sub_089a74c4(ctx); }
    ctx.r[2] = 0x08c90000u;
    ctx.r[6] = uint32_t(g_mem->read16(ctx.r[16] + uint32_t(4)));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = ctx.r[16] + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[7] = 0u + uint32_t(46);
    { ctx.r[29] = ctx.r[29] + uint32_t(16); sub_08a5d770(ctx); return; }
}

void sub_089a89e0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[31]);
    ctx.r[10] = ctx.r[4] + uint32_t(136);
    ctx.r[6] = ctx.r[4] + uint32_t(432);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + uint32_t(224);
    ctx.r[8] = ctx.r[4] + uint32_t(448);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    ctx.r[7] = ctx.r[16] + uint32_t(48);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(33)));
    ctx.r[9] = ctx.r[16] + uint32_t(64);
    ctx.r[2] = ctx.r[2] & 0x0001u;
    g_mem->write8(ctx.r[5] + uint32_t(186), uint8_t(ctx.r[2]));
    ctx.r[5] = 0u + uint32_t(2);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(204)));
    g_mem->write8(ctx.r[16] + uint32_t(184), uint8_t(ctx.r[2]));
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(205)));
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(185), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(166)));
    g_mem->write16(ctx.r[16] + uint32_t(14), uint16_t(ctx.r[3]));
    ctx.r[3] = 0u + uint32_t(1);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(233)));
    ctx.r[2] = ctx.r[2] ^ 0x00ffu;
    if (ctx.r[2] == 0) { ctx.r[5] = ctx.r[3]; }
    g_mem->write8(ctx.r[16] + uint32_t(181), uint8_t(ctx.r[5]));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(528));
    g_mem->write32(ctx.r[16] + uint32_t(8), ctx.r[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(160), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(136)))));
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(164), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(180));
    g_mem->writef32(ctx.r[16] + uint32_t(148), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(184));
    g_mem->writef32(ctx.r[16] + uint32_t(152), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(432));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(48), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(448));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    g_mem->writef32(ctx.r[16] + uint32_t(64), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[0]); ctx.r[31] = 0x089a8ac8u; sub_089ac870(ctx); }
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->writef32(ctx.r[16] + uint32_t(144), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(224));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(24));
    { uint32_t _tgt = ctx.r[3]; ctx.r[5] = ctx.r[16] + uint32_t(80); ctx.r[31] = 0x089a8ae0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(8)));
    ctx.r[11] = ctx.r[17] + uint32_t(240);
    ctx.r[3] = 0x08be0000u;
    g_mem->write8(ctx.r[16] + uint32_t(180), uint8_t(ctx.r[2]));
    ctx.r[3] = ctx.r[3] + uint32_t(-1184);
    ctx.r[4] = ctx.r[17] + uint32_t(288);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(190)));
    ctx.r[5] = ctx.r[16] + uint32_t(16);
    ctx.r[6] = ctx.r[17] + uint32_t(352);
    g_mem->write8(ctx.r[16] + uint32_t(182), uint8_t(ctx.r[2]));
    ctx.r[7] = ctx.r[16] + uint32_t(32);
    ctx.r[8] = ctx.r[17] + uint32_t(368);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[11] + uint32_t(172)));
    ctx.r[9] = ctx.r[16] + uint32_t(128);
    ctx.r[10] = ctx.r[17] + uint32_t(16);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(168), ctx.f[0]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[11] + uint32_t(173)));
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(0));
    g_mem->writef32(ctx.r[16] + uint32_t(172), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(288));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(12));
    g_mem->writef32(ctx.r[5] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[3]);
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(352));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    g_mem->writef32(ctx.r[7] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[7] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[7] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(32), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(368));
    ctx.f[1] = g_mem->readf32(ctx.r[8] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[8] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[8] + uint32_t(12));
    g_mem->writef32(ctx.r[16] + uint32_t(128), ctx.f[0]);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[4]);
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(16));
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[10] + uint32_t(28));
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(76));
    g_mem->writef32(ctx.r[16] + uint32_t(176), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[10] + uint32_t(26)))));
    g_mem->write8(ctx.r[16] + uint32_t(183), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(510)))));
    ctx.r[3] = ctx.r[3] << 16;
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[5] == ctx.r[2]); ctx.r[3] = ctx.r[4] + uint32_t(224); if (_take) { goto L_089a8c7c; } }
    ctx.r[2] = 0u + uint32_t(2);
    if (ctx.r[5] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8)); goto L_089a8c04; }
    { /* nop */ return; }
L_089a8c04:;
    ctx.r[12] = ctx.r[4] + uint32_t(224);
    { bool _take = (ctx.r[2] == 0u); ctx.r[3] = 0u + uint32_t(-16384); if (_take) { goto L_089a8c90; } }
    ctx.r[10] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(743)));
    ctx.r[11] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(208)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(741)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(742)));
    ctx.r[9] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(10)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(12)));
    ctx.r[7] = ctx.r[10] & 0x0003u;
    ctx.r[3] = ~(0u | ctx.r[5]);
    ctx.r[4] = ~(0u | ctx.r[6]);
    ctx.r[2] = ctx.r[11] & 0x0003u;
    ctx.r[11] = ctx.r[11] & 0x000fu;
    ctx.r[7] = (ctx.r[7] < ctx.r[2]) ? 1u : 0u;
    ctx.r[10] = (int32_t(ctx.r[10]) < int32_t(ctx.r[11])) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] << 14;
    ctx.r[3] = ctx.r[3] << 14;
    ctx.r[6] = ctx.r[6] << 14;
    ctx.r[4] = ctx.r[4] << 14;
    if (ctx.r[7] != 0) { ctx.r[5] = ctx.r[3]; }
    if (ctx.r[10] != 0) { ctx.r[6] = ctx.r[4]; }
    ctx.r[9] = ctx.r[9] & 0x3fffu;
    ctx.r[8] = ctx.r[8] & 0x3fffu;
    ctx.r[9] = ctx.r[9] | ctx.r[5];
    ctx.r[8] = ctx.r[8] | ctx.r[6];
    g_mem->write16(ctx.r[12] + uint32_t(12), uint16_t(ctx.r[8]));
    g_mem->write16(ctx.r[12] + uint32_t(10), uint16_t(ctx.r[9]));
    { g_mem->write8(ctx.r[12] + uint32_t(9), uint8_t(ctx.r[11])); return; }
L_089a8c7c:;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[3] + uint32_t(9), uint8_t(ctx.r[2]));
    g_mem->write16(ctx.r[3] + uint32_t(12), uint16_t(0u));
    { g_mem->write16(ctx.r[3] + uint32_t(10), uint16_t(0u)); return; }
L_089a8c90:;
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(208)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(12)));
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[12] + uint32_t(10)));
    ctx.r[7] = ctx.r[6] & 0x0003u;
    ctx.r[2] = 0u + 0u;
    ctx.r[6] = ctx.r[6] & 0x000fu;
    if (ctx.r[6] != 0) { ctx.r[2] = ctx.r[3]; }
    ctx.r[4] = ctx.r[4] & 0x3fffu;
    ctx.r[5] = ctx.r[5] & 0x3fffu;
    if (ctx.r[7] == 0) { ctx.r[3] = 0u; }
    ctx.r[3] = ctx.r[3] | ctx.r[4];
    ctx.r[2] = ctx.r[2] | ctx.r[5];
    g_mem->write16(ctx.r[12] + uint32_t(12), uint16_t(ctx.r[2]));
    g_mem->write16(ctx.r[12] + uint32_t(10), uint16_t(ctx.r[3]));
    { g_mem->write8(ctx.r[12] + uint32_t(9), uint8_t(ctx.r[6])); return; }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_089a74c4(ctx); return; }
}

void sub_089a8ce0(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6504);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); sub_089a74c4(ctx); return; }
}

void sub_089a8cf0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[16] = ctx.r[4] + 0u; if (_take) { goto L_089a8d4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[3] + 0u; if (_take) { goto L_089a8e54; } }
    { ctx.r[6] = ctx.r[18] + 0u; ctx.r[31] = 0x089a8d2cu; sub_089a60dc(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[3] == 0u); ctx.r[5] = ctx.r[16] + 0u; if (_take) { goto L_089a8d4c; } }
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(144));
    ctx.r[2] = ctx.r[2] + uint32_t(1);
    g_mem->write32(ctx.r[3] + uint32_t(144), ctx.r[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); ctx.r[31] = 0x089a8d4cu; sub_089d0874(ctx); }
L_089a8d4c:;
    ctx.r[17] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[4] = ctx.r[18] + 0u;
    g_mem->write32(ctx.r[16] + uint32_t(16), ctx.r[18]);
    { ctx.r[19] = ctx.r[16] + uint32_t(16); ctx.r[31] = 0x089a8d60u; sub_08a62010(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_089a8d74; } }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a8d70u; sub_08a62084(ctx); }
    ctx.r[5] = ctx.r[18] + 0u;
L_089a8d74:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089a8d80u; sub_089a87d0(ctx); }
    { bool _take = (ctx.r[17] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089a8da0; } }
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(92));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14860));
    ctx.fcr31 = (ctx.f[0] == ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089a8e44; } }
L_089a8da0:;
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(76));
L_089a8da4:;
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[12] = g_mem->readf32(ctx.r[16] + uint32_t(92)); goto L_089a8eb8; }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
L_089a8dbc:;
    { bool _take = (ctx.r[4] == 0u); /* nop */ if (_take) { goto L_089a8dcc; } }
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8dccu; sub_089c7158(ctx); }
L_089a8dcc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8dd4u; sub_089abad0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a8e28; } }
    { ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8de8u; sub_089d0570(ctx); }
    ctx.r[16] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(144));
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
    { bool _take = (ctx.r[2] != 0u); g_mem->write32(ctx.r[16] + uint32_t(144), ctx.r[2]); if (_take) { goto L_089a8e24; } }
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[16] + uint32_t(152)))));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a8e28; } }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(136));
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089a8ea8; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(160));
L_089a8e18:;
    ctx.r[2] = 0u + uint32_t(1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(140)); goto L_089a8e90; }
L_089a8e24:;
    ctx.r[2] = 0u + uint32_t(1);
L_089a8e28:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a8e44:;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14864));
    ctx.f[1] = ctx.f[0];
    { g_mem->writef32(ctx.r[19] + uint32_t(76), ctx.f[0]); goto L_089a8da4; }
L_089a8e54:;
    ctx.r[2] = 0u + uint32_t(5);
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.r[4] = ctx.r[3] + 0u;
    g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2]));
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[16]);
    { g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]); ctx.r[31] = 0x089a8e70u; sub_089b6800(ctx); }
    ctx.r[2] = 0u + 0u;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a8e90:;
    if (ctx.r[2] == 0u) { ctx.r[2] = 0u + uint32_t(1); goto L_089a8e28; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8ea0u; sub_089b67f0(ctx); }
    { ctx.r[2] = 0u + uint32_t(1); goto L_089a8e28; }
L_089a8ea8:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a8eb0u; sub_089b67e0(ctx); }
    { ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(160)); goto L_089a8e18; }
L_089a8eb8:;
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x089a8ec4u; sub_089a806c(ctx); }
    { ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(8)); goto L_089a8dbc; }
}

void sub_089a8ecc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[6] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(8));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = ctx.r[4] + uint32_t(224); if (_take) { goto L_089a8f04; } }
    ctx.r[2] = g_mem->read32(ctx.r[2] + uint32_t(144));
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c90000u; if (_take) { goto L_089a8f34; } }
L_089a8f04:;
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(224));
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(60));
    { uint32_t _tgt = ctx.r[3]; /* nop */ ctx.r[31] = 0x089a8f14u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[17] + 0u; ctx.r[31] = 0x089a8f1cu; sub_089a82d4(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089a8f34:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[5] = 0u + uint32_t(32);
    ctx.r[6] = 0u + uint32_t(4);
    ctx.r[2] = 0u + uint32_t(24);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    { g_mem->write8(ctx.r[29] + uint32_t(0), uint8_t(ctx.r[2])); ctx.r[31] = 0x089a8f50u; sub_08a5dff8(ctx); }
    ctx.r[5] = ctx.r[29] + 0u;
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(0));
    ctx.f[2] = g_mem->readf32(ctx.r[16] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[16] + uint32_t(8));
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(0), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(8));
    ctx.r[2] = ctx.r[3] + uint32_t(16);
    g_mem->writef32(ctx.r[3] + uint32_t(16), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    { ctx.r[4] = g_mem->read32(ctx.r[17] + uint32_t(8)); ctx.r[31] = 0x089a8fa8u; sub_089b6800(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089a8fc0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-64);
    ctx.r[2] = (ctx.r[4] < uint32_t(10)) ? 1u : 0u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    ctx.r[19] = ctx.r[8] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[7] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[9] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[20]);
    ctx.f[20] = ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[13]);
    { bool _take = (ctx.r[2] == 0u); g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[14]); if (_take) { goto L_089a901c; } }
    ctx.r[3] = 0x08be0000u;
    ctx.r[2] = ctx.r[4] << 2;
    ctx.r[3] = ctx.r[3] + uint32_t(-18388);
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[4]; /* nop */ switch (_tgt) { case 0x089a901cu: goto L_089a901c; case 0x089a90a0u: goto L_089a90a0; case 0x089a910cu: goto L_089a910c; case 0x089a9130u: goto L_089a9130; case 0x089a9140u: goto L_089a9140; case 0x089a9164u: goto L_089a9164; case 0x089a9174u: goto L_089a9174; case 0x089a9198u: goto L_089a9198; case 0x089a91b8u: goto L_089a91b8; default: g_hle->dispatchCall(ctx, _tgt); return; } }
L_089a901c:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a9024u; sub_089adad4(ctx); }
L_089a9024:;
    ctx.r[2] = 0u + uint32_t(6);
L_089a9028:;
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[5] = ctx.r[18] + 0u; if (_take) { goto L_089a9068; } }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a9040u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(48));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x089a9054u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a9068u; g_hle->dispatchCall(ctx, _tgt); }
L_089a9068:;
    ctx.r[4] = ctx.r[16] + uint32_t(188);
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x089a9074u; sub_08a71a80(ctx); }
    ctx.r[4] = ctx.r[16] + uint32_t(189);
    { ctx.r[5] = ctx.r[29] + uint32_t(4); ctx.r[31] = 0x089a9080u; sub_08a71a80(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    { ctx.r[29] = ctx.r[29] + uint32_t(64); return; }
L_089a90a0:;
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(20));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(40));
    ctx.fcr31 = (ctx.f[2] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[3] = g_mem->readf32(ctx.r[7] + uint32_t(0)); if (_take) { goto L_089a91c8; } }
    ctx.f[0] = ctx.f[1];
L_089a90bc:;
    ctx.fcr31 = (ctx.f[0] < ctx.f[3]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); ctx.f[4] = ctx.f[0]; if (_take) { goto L_089a90d0; } }
    ctx.f[4] = ctx.f[3];
L_089a90d0:;
    ctx.fcr31 = (ctx.f[1] < ctx.f[2]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) == 0) { ctx.f[1] = ctx.f[2]; goto L_089a90e0; }
L_089a90e0:;
    ctx.fcr31 = (ctx.f[3] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    if ((ctx.fcr31 & (1u << 23)) != 0) { ctx.f[1] = ctx.f[3]; goto L_089a90f0; }
L_089a90f0:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14868));
    ctx.f[0] = ctx.f[4] * ctx.f[0];
    ctx.fcr31 = (ctx.f[0] < ctx.f[1]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) == 0); /* nop */ if (_take) { goto L_089a9130; } }
L_089a910c:;
    ctx.r[4] = ctx.r[16] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x089a9118u; sub_089ac898(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(7368);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[3])); goto L_089a9024; }
L_089a9130:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a9138u; sub_089ad380(ctx); }
    { ctx.r[2] = 0u + uint32_t(6); goto L_089a9028; }
L_089a9140:;
    ctx.r[4] = ctx.r[9] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x089a914cu; sub_089ac898(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6880);
    ctx.r[3] = 0u + uint32_t(9);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[3])); goto L_089a9024; }
L_089a9164:;
    { ctx.r[4] = ctx.r[9] + 0u; ctx.r[31] = 0x089a916cu; sub_089aed64(ctx); }
    { ctx.r[2] = 0u + uint32_t(6); goto L_089a9028; }
L_089a9174:;
    ctx.r[4] = ctx.r[9] + 0u;
    { ctx.r[7] = 0u + 0u; ctx.r[31] = 0x089a9180u; sub_089ac898(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(5848);
    ctx.r[3] = 0u + uint32_t(3);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    { g_mem->write8(ctx.r[16] + uint32_t(8), uint8_t(ctx.r[3])); goto L_089a9024; }
L_089a9198:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14872));
    ctx.r[4] = ctx.r[9] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[0]);
    { g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]); ctx.r[31] = 0x089a91b0u; sub_089ae13c(ctx); }
    { ctx.r[2] = 0u + uint32_t(6); goto L_089a9028; }
L_089a91b8:;
    { ctx.r[4] = ctx.r[9] + 0u; ctx.r[31] = 0x089a91c0u; sub_089aeaac(ctx); }
    { ctx.r[2] = 0u + uint32_t(6); goto L_089a9028; }
L_089a91c8:;
    { ctx.f[0] = ctx.f[2]; goto L_089a90bc; }
}

void sub_089a91d0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x089a9204u; sub_089a6e84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6504);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(12)))));
    g_mem->write8(ctx.r[18] + uint32_t(136), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(14)));
    g_mem->write16(ctx.r[18] + uint32_t(166), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[20] + uint32_t(28), ctx.r[3]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
    if (ctx.r[16] == 0u) { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(180))))); goto L_089a9260; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a923cu; sub_08a62010(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(528));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(528), ctx.r[16]); goto L_089a9254; }
    { /* nop */ ctx.r[31] = 0x089a9250u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(528), ctx.r[16]);
L_089a9254:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a925cu; sub_08a62010(ctx); }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(180)))));
L_089a9260:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[21] = ctx.r[17] + uint32_t(180); if (_take) { goto L_089a92e8; } }
    ctx.r[19] = ctx.r[18] + uint32_t(224);
    ctx.r[6] = ctx.r[17] + uint32_t(32);
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x089a9280u; sub_089adad4(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(412);
    { ctx.r[5] = ctx.r[17] + uint32_t(168); ctx.r[31] = 0x089a928cu; sub_08a71a80(ctx); }
    ctx.r[5] = ctx.r[17] + uint32_t(172);
    { ctx.r[4] = ctx.r[18] + uint32_t(413); ctx.r[31] = 0x089a9298u; sub_08a71a80(ctx); }
    ctx.r[16] = ctx.r[18] + uint32_t(240);
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x089a92a8u; sub_089ac5b4(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[16]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(176));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a94d8; } }
    g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[1]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(181)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089a9374; } }
L_089a92d4:;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(ctx.r[2]));
    g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(0u));
    { g_mem->write16(ctx.r[19] + uint32_t(10), uint16_t(0u)); goto L_089a937c; }
L_089a92e8:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(144));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(168));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(172));
    ctx.r[19] = ctx.r[18] + uint32_t(224);
    ctx.r[6] = ctx.r[17] + uint32_t(32);
    ctx.r[7] = ctx.r[17] + uint32_t(80);
    ctx.r[8] = ctx.r[17] + uint32_t(128);
    ctx.r[9] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x089a9310u; sub_089a8fc0(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(182)))));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x089a931cu; sub_089ac5b4(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a9324u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(224));
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x089a9338u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a9340u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(224));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + uint32_t(64); ctx.r[31] = 0x089a9354u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[18] + uint32_t(240);
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(176));
    g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[0]);
L_089a9364:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(181)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089a92d4; } }
L_089a9374:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_089a945c; }
L_089a937c:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(148));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[18] + uint32_t(404), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(152));
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(408), ctx.f[0]); if (_take) { goto L_089a93b8; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089a93a0u; sub_089a87d0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(92));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_089a94e8; } }
L_089a93b8:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183)))));
L_089a93bc:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(232))); goto L_089a9434; }
    g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(ctx.r[3]));
L_089a93cc:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(185)));
    g_mem->write8(ctx.r[18] + uint32_t(205), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(184)));
    g_mem->write8(ctx.r[18] + uint32_t(204), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(186)))));
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(160)); goto L_089a93f8; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(33)));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write8(ctx.r[18] + uint32_t(33), uint8_t(ctx.r[2]));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(160));
L_089a93f8:;
    ctx.r[3] = ctx.r[18] + uint32_t(136);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(164));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(158)))));
    g_mem->write16(ctx.r[18] + uint32_t(510), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a9434:;
    ctx.r[2] = 0u + uint32_t(7);
    if (ctx.r[3] == ctx.r[2]) { g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(0u)); goto L_089a93cc; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a94d0; } }
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(ctx.r[2])); goto L_089a93cc; }
L_089a945c:;
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(208))); goto L_089a94f8; }
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(743)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(742)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(741)));
    ctx.r[10] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(208)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12)));
    ctx.r[11] = ctx.r[10] & 0x0003u;
    ctx.r[4] = ctx.r[9] & 0x0003u;
    ctx.r[10] = ctx.r[10] & 0x000fu;
    ctx.r[2] = ~(0u | ctx.r[5]);
    ctx.r[3] = ~(0u | ctx.r[6]);
    ctx.r[4] = (ctx.r[4] < ctx.r[11]) ? 1u : 0u;
    ctx.r[9] = (int32_t(ctx.r[9]) < int32_t(ctx.r[10])) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] << 14;
    ctx.r[2] = ctx.r[2] << 14;
    ctx.r[6] = ctx.r[6] << 14;
    ctx.r[3] = ctx.r[3] << 14;
    if (ctx.r[4] != 0) { ctx.r[5] = ctx.r[2]; }
    if (ctx.r[9] != 0) { ctx.r[6] = ctx.r[3]; }
    ctx.r[8] = ctx.r[8] & 0x3fffu;
    ctx.r[7] = ctx.r[7] & 0x3fffu;
    ctx.r[8] = ctx.r[8] | ctx.r[5];
    ctx.r[7] = ctx.r[7] | ctx.r[6];
    g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[19] + uint32_t(10), uint16_t(ctx.r[8]));
    { g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(ctx.r[10])); goto L_089a937c; }
L_089a94d0:;
    { g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(ctx.r[2])); goto L_089a93cc; }
L_089a94d8:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14876));
    { g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[0]); goto L_089a9364; }
L_089a94e8:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x089a94f0u; sub_089a806c(ctx); }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183))))); goto L_089a93bc; }
L_089a94f8:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12)));
    ctx.r[7] = ctx.r[6] & 0x0003u;
    ctx.r[2] = 0u + uint32_t(-16384);
    ctx.r[6] = ctx.r[6] & 0x000fu;
    ctx.r[3] = 0u + 0u;
    if (ctx.r[6] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[4] = ctx.r[4] & 0x3fffu;
    if (ctx.r[7] == 0) { ctx.r[2] = 0u; }
    ctx.r[5] = ctx.r[5] & 0x3fffu;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[19] + uint32_t(10), uint16_t(ctx.r[2]));
    { g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(ctx.r[6])); goto L_089a937c; }
}

void sub_089a9538(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[20]);
    ctx.r[20] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[18] = ctx.r[4] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(40), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[19]);
    { ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(4)); ctx.r[31] = 0x089a956cu; sub_089a6e84(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6504);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[2]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(12)))));
    g_mem->write8(ctx.r[18] + uint32_t(136), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[17] + uint32_t(14)));
    g_mem->write16(ctx.r[18] + uint32_t(166), uint16_t(ctx.r[2]));
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    g_mem->write32(ctx.r[20] + uint32_t(28), ctx.r[3]);
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(8));
    if (ctx.r[16] == 0u) { ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(180))))); goto L_089a95c8; }
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a95a4u; sub_08a62010(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(528));
    if (ctx.r[4] == 0u) { g_mem->write32(ctx.r[18] + uint32_t(528), ctx.r[16]); goto L_089a95bc; }
    { /* nop */ ctx.r[31] = 0x089a95b8u; sub_08a62084(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(528), ctx.r[16]);
L_089a95bc:;
    { ctx.r[4] = ctx.r[16] + 0u; ctx.r[31] = 0x089a95c4u; sub_08a62010(ctx); }
    ctx.r[4] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(180)))));
L_089a95c8:;
    ctx.r[2] = 0u + uint32_t(7);
    { bool _take = (ctx.r[4] != ctx.r[2]); ctx.r[21] = ctx.r[17] + uint32_t(180); if (_take) { goto L_089a9650; } }
    ctx.r[19] = ctx.r[18] + uint32_t(224);
    ctx.r[6] = ctx.r[17] + uint32_t(32);
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x089a95e8u; sub_089adad4(ctx); }
    ctx.r[4] = ctx.r[18] + uint32_t(412);
    { ctx.r[5] = ctx.r[17] + uint32_t(168); ctx.r[31] = 0x089a95f4u; sub_08a71a80(ctx); }
    ctx.r[5] = ctx.r[17] + uint32_t(172);
    { ctx.r[4] = ctx.r[18] + uint32_t(413); ctx.r[31] = 0x089a9600u; sub_08a71a80(ctx); }
    ctx.r[16] = ctx.r[18] + uint32_t(240);
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = 0u + uint32_t(1); ctx.r[31] = 0x089a9610u; sub_089ac5b4(ctx); }
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[16]);
    ctx.f[0] = u32_to_f32(0u);
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(176));
    ctx.fcr31 = (ctx.f[1] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a9840; } }
    g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[1]);
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(181)))));
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089a96dc; } }
L_089a963c:;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(ctx.r[2]));
    g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(0u));
    { g_mem->write16(ctx.r[19] + uint32_t(10), uint16_t(0u)); goto L_089a96e4; }
L_089a9650:;
    ctx.f[12] = g_mem->readf32(ctx.r[17] + uint32_t(144));
    ctx.f[13] = g_mem->readf32(ctx.r[17] + uint32_t(168));
    ctx.f[14] = g_mem->readf32(ctx.r[17] + uint32_t(172));
    ctx.r[19] = ctx.r[18] + uint32_t(224);
    ctx.r[6] = ctx.r[17] + uint32_t(32);
    ctx.r[7] = ctx.r[17] + uint32_t(80);
    ctx.r[8] = ctx.r[17] + uint32_t(128);
    ctx.r[9] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[17] + uint32_t(16); ctx.r[31] = 0x089a9678u; sub_089a8fc0(ctx); }
    ctx.r[5] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(182)))));
    { ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x089a9684u; sub_089ac5b4(ctx); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a968cu; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(224));
    ctx.r[5] = ctx.r[17] + uint32_t(48);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(68));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[19] + 0u; ctx.r[31] = 0x089a96a0u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[4] = ctx.r[18] + 0u; ctx.r[31] = 0x089a96a8u; sub_089a5ee0(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[18] + uint32_t(224));
    ctx.r[4] = ctx.r[19] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(72));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + uint32_t(64); ctx.r[31] = 0x089a96bcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = ctx.r[18] + uint32_t(240);
    g_mem->write32(ctx.r[18] + uint32_t(24), ctx.r[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(176));
    g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[0]);
L_089a96cc:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(181)))));
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(2); if (_take) { goto L_089a963c; } }
L_089a96dc:;
    if (ctx.r[3] == ctx.r[2]) { ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(8)); goto L_089a97c4; }
L_089a96e4:;
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(148));
    ctx.r[5] = g_mem->read32(ctx.r[18] + uint32_t(16));
    g_mem->writef32(ctx.r[18] + uint32_t(404), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(152));
    { bool _take = (ctx.r[5] == 0u); g_mem->writef32(ctx.r[18] + uint32_t(408), ctx.f[0]); if (_take) { goto L_089a9720; } }
    ctx.r[4] = ctx.r[18] + 0u;
    { ctx.r[6] = ctx.r[29] + 0u; ctx.r[31] = 0x089a9708u; sub_089a87d0(ctx); }
    ctx.f[12] = g_mem->readf32(ctx.r[18] + uint32_t(92));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[12] <= ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[4] = ctx.r[20] + 0u; if (_take) { goto L_089a9850; } }
L_089a9720:;
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183)))));
L_089a9724:;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[3] == ctx.r[2]) { ctx.r[3] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(232))); goto L_089a979c; }
    g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(ctx.r[3]));
L_089a9734:;
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(185)));
    g_mem->write8(ctx.r[18] + uint32_t(205), uint8_t(ctx.r[2]));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[17] + uint32_t(184)));
    g_mem->write8(ctx.r[18] + uint32_t(204), uint8_t(ctx.r[3]));
    ctx.r[2] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(186)))));
    if (ctx.r[2] == 0u) { ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(160)); goto L_089a9760; }
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(33)));
    ctx.r[2] = ctx.r[2] | 0x0001u;
    g_mem->write8(ctx.r[18] + uint32_t(33), uint8_t(ctx.r[2]));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(160));
L_089a9760:;
    ctx.r[3] = ctx.r[18] + uint32_t(136);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(164));
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[17] + uint32_t(158)))));
    g_mem->write16(ctx.r[18] + uint32_t(510), uint16_t(ctx.r[2]));
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(40));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a979c:;
    ctx.r[2] = 0u + uint32_t(7);
    if (ctx.r[3] == ctx.r[2]) { g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(0u)); goto L_089a9734; }
    ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[21] + uint32_t(0)))));
    ctx.r[2] = 0u + uint32_t(6);
    { bool _take = (ctx.r[3] == ctx.r[2]); ctx.r[2] = 0u + uint32_t(1); if (_take) { goto L_089a9838; } }
    ctx.r[2] = 0u + uint32_t(2);
    { g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(ctx.r[2])); goto L_089a9734; }
L_089a97c4:;
    if (ctx.r[2] == 0u) { ctx.r[6] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(208))); goto L_089a9860; }
    ctx.r[9] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(743)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(742)));
    ctx.r[5] = uint32_t(g_mem->read8(ctx.r[2] + uint32_t(741)));
    ctx.r[10] = uint32_t(g_mem->read8(ctx.r[18] + uint32_t(208)));
    ctx.r[8] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12)));
    ctx.r[11] = ctx.r[10] & 0x0003u;
    ctx.r[4] = ctx.r[9] & 0x0003u;
    ctx.r[10] = ctx.r[10] & 0x000fu;
    ctx.r[2] = ~(0u | ctx.r[5]);
    ctx.r[3] = ~(0u | ctx.r[6]);
    ctx.r[4] = (ctx.r[4] < ctx.r[11]) ? 1u : 0u;
    ctx.r[9] = (int32_t(ctx.r[9]) < int32_t(ctx.r[10])) ? 1u : 0u;
    ctx.r[5] = ctx.r[5] << 14;
    ctx.r[2] = ctx.r[2] << 14;
    ctx.r[6] = ctx.r[6] << 14;
    ctx.r[3] = ctx.r[3] << 14;
    if (ctx.r[4] != 0) { ctx.r[5] = ctx.r[2]; }
    if (ctx.r[9] != 0) { ctx.r[6] = ctx.r[3]; }
    ctx.r[8] = ctx.r[8] & 0x3fffu;
    ctx.r[7] = ctx.r[7] & 0x3fffu;
    ctx.r[8] = ctx.r[8] | ctx.r[5];
    ctx.r[7] = ctx.r[7] | ctx.r[6];
    g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(ctx.r[7]));
    g_mem->write16(ctx.r[19] + uint32_t(10), uint16_t(ctx.r[8]));
    { g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(ctx.r[10])); goto L_089a96e4; }
L_089a9838:;
    { g_mem->write8(ctx.r[20] + uint32_t(26), uint8_t(ctx.r[2])); goto L_089a9734; }
L_089a9840:;
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14880));
    { g_mem->writef32(ctx.r[18] + uint32_t(92), ctx.f[0]); goto L_089a96cc; }
L_089a9850:;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x089a9858u; sub_089a806c(ctx); }
    { ctx.r[3] = uint32_t(int32_t(int8_t(g_mem->read8(ctx.r[17] + uint32_t(183))))); goto L_089a9724; }
L_089a9860:;
    ctx.r[4] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(10)));
    ctx.r[5] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(12)));
    ctx.r[7] = ctx.r[6] & 0x0003u;
    ctx.r[2] = 0u + uint32_t(-16384);
    ctx.r[6] = ctx.r[6] & 0x000fu;
    ctx.r[3] = 0u + 0u;
    if (ctx.r[6] != 0) { ctx.r[3] = ctx.r[2]; }
    ctx.r[4] = ctx.r[4] & 0x3fffu;
    if (ctx.r[7] == 0) { ctx.r[2] = 0u; }
    ctx.r[5] = ctx.r[5] & 0x3fffu;
    ctx.r[2] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = ctx.r[3] | ctx.r[5];
    g_mem->write16(ctx.r[19] + uint32_t(12), uint16_t(ctx.r[3]));
    g_mem->write16(ctx.r[19] + uint32_t(10), uint16_t(ctx.r[2]));
    { g_mem->write8(ctx.r[19] + uint32_t(9), uint8_t(ctx.r[6])); goto L_089a96e4; }
}

void sub_089a98a0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-224);
    g_mem->write32(ctx.r[29] + uint32_t(204), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + 0u;
    ctx.r[4] = ctx.r[29] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(212), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(208), ctx.r[20]);
    ctx.r[20] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(192), ctx.r[16]);
    g_mem->write32(ctx.r[29] + uint32_t(200), ctx.r[18]);
    { g_mem->write32(ctx.r[29] + uint32_t(196), ctx.r[17]); ctx.r[31] = 0x089a98ccu; sub_089a9b78(ctx); }
    ctx.r[4] = ctx.r[19] + 0u;
    { ctx.r[5] = ctx.r[29] + 0u; ctx.r[31] = 0x089a98d8u; sub_089a89e0(ctx); }
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-3164));
    ctx.r[6] = 0u + uint32_t(46);
    { ctx.r[5] = 0u + uint32_t(544); ctx.r[31] = 0x089a98e8u; sub_08a5dff8(ctx); }
    ctx.r[16] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(544);
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[5] = ctx.r[29] + 0u;
    { g_mem->write16(ctx.r[16] + uint32_t(4), uint16_t(ctx.r[2])); ctx.r[31] = 0x089a9900u; sub_089a9538(ctx); }
    ctx.r[5] = ctx.r[19] + uint32_t(224);
    ctx.r[4] = ctx.r[16] + uint32_t(224);
    ctx.r[6] = 0u + uint32_t(18);
L_089a990c:;
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(0));
    ctx.r[6] = ctx.r[6] + uint32_t(-1);
    g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(4));
    g_mem->write32(ctx.r[4] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(8));
    g_mem->write32(ctx.r[4] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[5] = ctx.r[5] + uint32_t(16);
    g_mem->write32(ctx.r[4] + uint32_t(12), ctx.r[2]);
    { bool _take = (ctx.r[6] != 0u); ctx.r[4] = ctx.r[4] + uint32_t(16); if (_take) { goto L_089a990c; } }
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(504));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-3164)); if (_take) { goto L_089a99ac; } }
    ctx.r[5] = 0u + uint32_t(288);
    { ctx.r[6] = 0u + uint32_t(47); ctx.r[31] = 0x089a9954u; sub_08a5dff8(ctx); }
    ctx.r[3] = 0u + uint32_t(288);
    g_mem->write16(ctx.r[2] + uint32_t(4), uint16_t(ctx.r[3]));
    ctx.r[3] = 0x08c10000u;
    ctx.r[3] = ctx.r[3] + uint32_t(5688);
    g_mem->write32(ctx.r[2] + uint32_t(280), 0u);
    ctx.r[5] = ctx.r[2] + 0u;
    ctx.r[6] = 0u + uint32_t(18);
    g_mem->write32(ctx.r[16] + uint32_t(504), ctx.r[2]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(504));
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
L_089a997c:;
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
    { bool _take = (ctx.r[6] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_089a997c; } }
L_089a99ac:;
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[4] = ctx.r[16] + 0u;
    ctx.r[17] = ctx.r[16] + uint32_t(120);
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[19] + uint32_t(120); ctx.r[31] = 0x089a99c4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(24), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[6] = (ctx.r[6] & ~0xc0000000u) | ((0u & 0x3u) << 30);
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[9])) ? 1u : 0u;
    if (ctx.r[2] == 0u) { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[9]); goto L_089a9a30; }
    { bool _take = (int32_t(ctx.r[3]) < 0); ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-3164)); if (_take) { goto L_089a9a00; } }
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(120));
    ctx.r[6] = ctx.r[6] << 4;
    { ctx.r[7] = 0u + uint32_t(24); ctx.r[31] = 0x089a99fcu; sub_08a5d770(ctx); }
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(4));
L_089a9a00:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(-3164));
    ctx.r[5] = ctx.r[9] << 4;
    { ctx.r[6] = 0u + uint32_t(24); ctx.r[31] = 0x089a9a10u; sub_08a5dff8(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(8));
    ctx.r[9] = g_mem->read32(ctx.r[18] + uint32_t(4));
    ctx.r[4] = 0x40000000u;
    ctx.r[3] = ctx.r[3] & ctx.r[4];
    ctx.r[3] = ctx.r[9] | ctx.r[3];
    g_mem->write32(ctx.r[16] + uint32_t(120), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(8), ctx.r[3]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[9]);
L_089a9a30:;
    ctx.r[3] = g_mem->read32(ctx.r[17] + uint32_t(0));
    { bool _take = (int32_t(ctx.r[9]) <= 0); ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(0)); if (_take) { goto L_089a9a78; } }
    ctx.r[7] = ctx.r[2] + 0u;
    ctx.r[6] = ctx.r[3] + 0u;
    ctx.r[8] = 0u + 0u;
L_089a9a48:;
    ctx.r[2] = g_mem->read32(ctx.r[7] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[8] = ctx.r[8] + uint32_t(1);
    g_mem->write32(ctx.r[6] + uint32_t(0), ctx.r[2]);
    ctx.r[7] = ctx.r[7] + uint32_t(16);
    g_mem->write32(ctx.r[6] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[6] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[6] + uint32_t(12), ctx.r[5]);
    { bool _take = (ctx.r[9] != ctx.r[8]); ctx.r[6] = ctx.r[6] + uint32_t(16); if (_take) { goto L_089a9a48; } }
L_089a9a78:;
    ctx.r[2] = g_mem->read32(ctx.r[19] + uint32_t(116));
    ctx.r[3] = g_mem->read32(ctx.r[19] + uint32_t(12));
    g_mem->write32(ctx.r[16] + uint32_t(116), ctx.r[2]);
    g_mem->write32(ctx.r[16] + uint32_t(12), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(156));
    { bool _take = (ctx.r[4] == 0u); ctx.r[2] = ctx.r[16] + 0u; if (_take) { goto L_089a9aac; } }
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[16] + 0u; ctx.r[31] = 0x089a9aa4u; g_hle->dispatchCall(ctx, _tgt); }
    g_mem->write32(ctx.r[16] + uint32_t(156), ctx.r[2]);
    ctx.r[2] = ctx.r[16] + 0u;
L_089a9aac:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(212));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(208));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(204));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(200));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(196));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(192));
    { ctx.r[29] = ctx.r[29] + uint32_t(224); return; }
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[5] + uint32_t(32);
    ctx.r[3] = ctx.r[4] + uint32_t(80);
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[0]);
    ctx.r[6] = ctx.r[5] + uint32_t(48);
    ctx.r[7] = ctx.r[5] + uint32_t(64);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(32));
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    ctx.r[2] = ctx.r[4] + uint32_t(96);
    ctx.r[8] = ctx.r[4] + uint32_t(112);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.r[9] = ctx.r[5] + uint32_t(16);
    ctx.r[10] = ctx.r[4] + uint32_t(128);
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[3]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(48));
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[4] + uint32_t(96), ctx.f[3]);
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(112), ctx.f[3]);
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(16));
    ctx.f[0] = g_mem->readf32(ctx.r[9] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[9] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[9] + uint32_t(12));
    g_mem->writef32(ctx.r[4] + uint32_t(128), ctx.f[2]);
    g_mem->writef32(ctx.r[10] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[10] + uint32_t(8), ctx.f[1]);
    { g_mem->writef32(ctx.r[10] + uint32_t(12), ctx.f[3]); return; }
}

void sub_089a9b78(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14884));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[5] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[4] + uint32_t(64);
    ctx.r[7] = ctx.r[4] + uint32_t(128);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14888));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]);
    ctx.r[9] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820070u);
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(100), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(120), ctx.f[1]);
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(152), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14892));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(156), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(160), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14896));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(164), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14900));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14904));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[4] + uint32_t(183), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[4] + uint32_t(182), uint8_t(ctx.r[9]));
    g_mem->writef32(ctx.r[4] + uint32_t(172), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[0]);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(14), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(186), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(168), ctx.f[1]);
    g_mem->write8(ctx.r[4] + uint32_t(180), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[4] + uint32_t(181), uint8_t(ctx.r[9]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(184), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(185), uint8_t(0u)); return; }
    ctx.r[2] = 0x08c00000u;
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14908));
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[2] + uint32_t(4), 0u);
    ctx.r[3] = ctx.r[4] + uint32_t(32);
    ctx.r[5] = ctx.r[4] + uint32_t(48);
    g_mem->write32(ctx.r[2] + uint32_t(12), 0u);
    ctx.r[6] = ctx.r[4] + uint32_t(64);
    ctx.r[7] = ctx.r[4] + uint32_t(128);
    g_mem->write32(ctx.r[2] + uint32_t(8), 0u);
    ctx.r[2] = 0x08c00000u;
    ctx.r[8] = 0u + uint32_t(1);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14912));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[1]);
    ctx.r[9] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[5] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[6] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(32), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(48), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(64), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf38680a0u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8800050u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8810060u);
    psp_vfpu_exec(ctx, *g_mem, 0xf8820070u);
    g_mem->writef32(ctx.r[4] + uint32_t(80), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(100), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(120), ctx.f[1]);
    g_mem->write32(ctx.r[7] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[7] + uint32_t(8), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(152), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14916));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(156), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(160), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14920));
    ctx.r[2] = 0x08c00000u;
    g_mem->writef32(ctx.r[4] + uint32_t(144), ctx.f[1]);
    g_mem->write32(ctx.r[4] + uint32_t(128), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(148), 0u);
    g_mem->writef32(ctx.r[4] + uint32_t(164), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14924));
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14928));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[4] + uint32_t(183), uint8_t(ctx.r[2]));
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[4] + uint32_t(182), uint8_t(ctx.r[9]));
    g_mem->writef32(ctx.r[4] + uint32_t(172), ctx.f[1]);
    g_mem->writef32(ctx.r[4] + uint32_t(176), ctx.f[0]);
    g_mem->write8(ctx.r[4] + uint32_t(12), uint8_t(ctx.r[8]));
    g_mem->write16(ctx.r[4] + uint32_t(14), uint16_t(ctx.r[2]));
    g_mem->write8(ctx.r[4] + uint32_t(186), uint8_t(0u));
    g_mem->writef32(ctx.r[4] + uint32_t(168), ctx.f[1]);
    g_mem->write8(ctx.r[4] + uint32_t(180), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[4] + uint32_t(181), uint8_t(ctx.r[9]));
    g_mem->write32(ctx.r[4] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write8(ctx.r[4] + uint32_t(184), uint8_t(0u));
    { g_mem->write8(ctx.r[4] + uint32_t(185), uint8_t(0u)); return; }
}

void sub_089a9da8(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-10000); return; }
}

void sub_089a9dc4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-592);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(580), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(576), ctx.r[16]); if (_take) { goto L_089a9dec; } }
L_089a9ddc:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(576));
    { ctx.r[29] = ctx.r[29] + uint32_t(592); return; }
L_089a9dec:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-10000);
    ctx.r[6] = ctx.r[6] + uint32_t(-10368);
    ctx.r[5] = ctx.r[16] + uint32_t(-31176);
    ctx.r[7] = 0u + uint32_t(544);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + 0u; if (_take) { goto L_089a9ddc; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a9e3cu; sub_08a6263c(ctx); }
    ctx.r[4] = ctx.r[29] + uint32_t(32);
    { ctx.r[5] = 0u + 0u; ctx.r[31] = 0x089a9e48u; sub_089a709c(ctx); }
    ctx.r[3] = ctx.r[16] + uint32_t(-31176);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-10016), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089b0000u;
    ctx.r[3] = 0x089b0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-10016);
    ctx.r[4] = ctx.r[4] + uint32_t(6504);
    ctx.r[2] = ctx.r[2] + uint32_t(-24932);
    ctx.r[3] = ctx.r[3] + uint32_t(-25176);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(580));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(576));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(592); return; }
}

void sub_089a9e90(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a9dc4(ctx); return; }
}

void sub_089a9e9c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-16);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    { ctx.r[16] = ctx.r[4] + 0u; ctx.r[31] = 0x089a9eb0u; sub_089a709c(ctx); }
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6504);
    g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    { ctx.r[29] = ctx.r[29] + uint32_t(16); return; }
}

void sub_089a9ecc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[31]);
    { bool _take = (ctx.r[4] == ctx.r[2]); ctx.r[3] = ctx.r[5] + 0u; if (_take) { goto L_089a9eec; } }
L_089a9ee0:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
L_089a9eec:;
    ctx.r[4] = 0x08c90000u;
    ctx.r[5] = 0x08c00000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[10] = 0x08be0000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-9952);
    ctx.r[5] = ctx.r[5] + uint32_t(-31064);
    ctx.r[6] = ctx.r[6] + uint32_t(-10128);
    ctx.r[10] = ctx.r[10] + uint32_t(-18348);
    ctx.r[7] = 0u + uint32_t(8);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[11] = 0u + uint32_t(1); if (_take) { goto L_089a9ee0; } }
    g_mem->write32(ctx.r[29] + uint32_t(0), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089a9f40u; sub_08a6263c(ctx); }
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(32));
    { ctx.r[29] = ctx.r[29] + uint32_t(48); return; }
}

void sub_089a9f4c(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a9ecc(ctx); return; }
}

void sub_089a9f58(PspCpuContext& ctx) {
    { /* nop */ return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-9824); return; }
}

void sub_089a9f6c(PspCpuContext& ctx) {
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
    ctx.r[2] = 0x08c90000u;
    { ctx.r[2] = ctx.r[2] + uint32_t(-9888); return; }
}

void sub_089a9f88(PspCpuContext& ctx) {
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(12808);
    { g_mem->write32(ctx.r[4] + uint32_t(0), ctx.r[2]); return; }
}

void sub_089a9f98(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-160);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(152), ctx.r[31]);
    ctx.r[3] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(148), ctx.r[17]);
    { bool _take = (ctx.r[4] == ctx.r[2]); g_mem->write32(ctx.r[29] + uint32_t(144), ctx.r[16]); if (_take) { goto L_089a9fc8; } }
L_089a9fb4:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
L_089a9fc8:;
    ctx.r[16] = 0x08c00000u;
    ctx.r[4] = 0x08c90000u;
    ctx.r[2] = 0u | 0xffffu;
    ctx.r[4] = ctx.r[4] + uint32_t(-9824);
    ctx.r[5] = ctx.r[16] + uint32_t(-30856);
    ctx.r[6] = 0u + 0u;
    ctx.r[7] = 0u + uint32_t(32);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    { bool _take = (ctx.r[3] != ctx.r[2]); ctx.r[17] = 0x08c00000u; if (_take) { goto L_089a9fb4; } }
    ctx.r[2] = 0x08be0000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-18128);
    ctx.r[3] = 0u + uint32_t(2);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    { g_mem->write32(ctx.r[29] + uint32_t(20), 0u); ctx.r[31] = 0x089aa024u; sub_08a6263c(ctx); }
    ctx.r[3] = 0x08c90000u;
    ctx.r[2] = 0x089b0000u;
    ctx.r[12] = ctx.r[3] + uint32_t(-9840);
    ctx.r[2] = ctx.r[2] + uint32_t(-24744);
    ctx.r[13] = ctx.r[16] + uint32_t(-30856);
    g_mem->write32(ctx.r[12] + uint32_t(8), ctx.r[2]);
    ctx.r[4] = 0x08c90000u;
    ctx.r[6] = 0x08c90000u;
    ctx.r[2] = 0x08be0000u;
    g_mem->write32(ctx.r[3] + uint32_t(-9840), ctx.r[13]);
    ctx.r[5] = ctx.r[17] + uint32_t(-30816);
    ctx.r[2] = ctx.r[2] + uint32_t(-18296);
    ctx.r[3] = 0u + uint32_t(7);
    ctx.r[4] = ctx.r[4] + uint32_t(-9888);
    ctx.r[6] = ctx.r[6] + uint32_t(-9952);
    ctx.r[7] = 0u + uint32_t(112);
    ctx.r[8] = 0u + 0u;
    ctx.r[9] = 0u + 0u;
    ctx.r[10] = 0u + 0u;
    ctx.r[11] = 0u + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(16), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(20), 0u);
    g_mem->write32(ctx.r[12] + uint32_t(12), 0u);
    { g_mem->write32(ctx.r[12] + uint32_t(4), 0u); ctx.r[31] = 0x089aa098u; sub_08a6263c(ctx); }
    ctx.r[3] = ctx.r[17] + uint32_t(-30816);
    ctx.r[6] = 0x08c90000u;
    g_mem->write32(ctx.r[6] + uint32_t(-9904), ctx.r[3]);
    ctx.r[4] = 0x08c10000u;
    ctx.r[2] = 0x089b0000u;
    ctx.r[3] = 0x089b0000u;
    ctx.r[5] = ctx.r[6] + uint32_t(-9904);
    ctx.r[4] = ctx.r[4] + uint32_t(12808);
    ctx.r[2] = ctx.r[2] + uint32_t(-24696);
    ctx.r[3] = ctx.r[3] + uint32_t(-24724);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(152));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(148));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(144));
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[4]);
    { ctx.r[29] = ctx.r[29] + uint32_t(160); return; }
}

void sub_089aa0e4(PspCpuContext& ctx) {
    ctx.r[4] = 0u + uint32_t(1);
    { ctx.r[5] = 0u | 0xffffu; sub_089a9f98(ctx); return; }
}

void sub_089aa0f0(PspCpuContext& ctx) {
    { bool _take = (int32_t(ctx.r[5]) <= 0); ctx.r[3] = 0u + 0u; if (_take) { goto L_089aa114; } }
    ctx.r[6] = 0u + uint32_t(1);
L_089aa0fc:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[3] = ctx.r[3] + uint32_t(1);
    ctx.r[4] = ctx.r[4] + uint32_t(4);
    g_mem->write32(ctx.r[2] + uint32_t(64), 0u);
    { bool _take = (ctx.r[5] != ctx.r[3]); g_mem->write32(ctx.r[2] + uint32_t(48), ctx.r[6]); if (_take) { goto L_089aa0fc; } }
L_089aa114:;
    { /* nop */ return; }
}

void sub_089aa11c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-1248);
    g_mem->write32(ctx.r[29] + uint32_t(1204), ctx.r[21]);
    ctx.r[2] = 0x08c00000u;
    ctx.r[21] = ctx.r[4] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(1232), ctx.f[20]);
    g_mem->write32(ctx.r[29] + uint32_t(1220), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(1216), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(1212), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(1208), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(1200), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(1196), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(1192), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(1188), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(1184), ctx.r[16]);
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(14936));
    g_mem->write32(ctx.r[29] + uint32_t(1176), ctx.r[6]);
    { bool _take = (int32_t(ctx.r[6]) <= 0); ctx.f[20] = ctx.f[0] * ctx.f[1]; if (_take) { goto L_089ab364; } }
    g_mem->write32(ctx.r[29] + uint32_t(1152), ctx.r[5]);
    ctx.r[2] = ctx.r[5] + 0u;
    ctx.r[22] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(1172), 0u);
    ctx.r[23] = ctx.r[4] + uint32_t(48);
    ctx.r[19] = ctx.r[4] + uint32_t(64);
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[18] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(1168), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(66)));
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); if (_take) { goto L_089aad4c; } }
L_089aa198:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089aa1a8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[20] = ctx.r[2] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089aa1c0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[5] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-3164));
    g_mem->write32(ctx.r[29] + uint32_t(1164), ctx.r[2]);
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[6] = ctx.r[2] + uint32_t(16);
    ctx.r[5] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[3] = ctx.r[5] + ctx.r[6];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_089ab3ac; }
    g_mem->write32(ctx.r[29] + uint32_t(1160), ctx.r[5]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
L_089aa1f4:;
    ctx.r[6] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-3164));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(1164));
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = ctx.r[7] << 2;
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = (ctx.r[5] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[3] = ctx.r[6] + ctx.r[5];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_089ab398; }
    g_mem->write32(ctx.r[29] + uint32_t(1156), ctx.r[6]);
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
L_089aa22c:;
    ctx.r[2] = 0u + uint32_t(3);
    ctx.r[3] = 0u + uint32_t(-1);
    ctx.r[2] = ctx.r[2] + uint32_t(-1);
L_089aa238:;
    { bool _take = (ctx.r[2] != ctx.r[3]); ctx.r[2] = ctx.r[2] + uint32_t(-1); if (_take) { goto L_089aa238; } }
    ctx.r[4] = ctx.r[18] + uint32_t(240);
    { ctx.r[5] = ctx.r[29] + uint32_t(224); ctx.r[31] = 0x089aa24cu; sub_08a2cddc(ctx); }
    ctx.r[2] = ctx.r[18] + uint32_t(320);
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(320));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(36), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(32), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(40), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(44), ctx.f[3]);
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(36));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(320));
    g_mem->write32(ctx.r[29] + uint32_t(68), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(64), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(44));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(40));
    g_mem->writef32(ctx.r[29] + uint32_t(48), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(52), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(72), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(76), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(52));
    g_mem->writef32(ctx.r[29] + uint32_t(56), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(60), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(80), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(84), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(56));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(60));
    g_mem->write32(ctx.r[29] + uint32_t(88), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(92), ctx.r[3]);
    ctx.r[5] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[4] = ctx.r[20] + 0u; ctx.r[31] = 0x089aa2e0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    { bool _take = (ctx.r[17] == ctx.r[2]); ctx.r[3] = 0u + 0u; if (_take) { goto L_089aa79c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[18] = ctx.r[18] + uint32_t(240);
    ctx.r[2] = ctx.r[2] + uint32_t(14940);
    g_mem->write32(ctx.r[29] + uint32_t(1180), ctx.r[18]);
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1160));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1156));
    ctx.r[30] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
L_089aa310:;
    ctx.r[4] = ctx.r[20] + 0u;
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + uint32_t(640); ctx.r[31] = 0x089aa324u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[4] = ctx.r[2] + 0u;
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(1180));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(32));
    { uint32_t _tgt = ctx.r[2]; ctx.r[6] = ctx.r[29] + uint32_t(128); ctx.r[31] = 0x089aa340u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[4] = ctx.r[29] + uint32_t(224);
    ctx.r[5] = ctx.r[29] + uint32_t(128);
    { ctx.r[6] = ctx.r[29] + uint32_t(192); ctx.r[31] = 0x089aa350u; sub_08b691a4(ctx); }
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[4] = ctx.f[4] + ctx.f[1];
    ctx.f[5] = ctx.f[5] + ctx.f[2];
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[3] = ctx.f[3] * ctx.f[0];
    ctx.f[4] = ctx.f[4] * ctx.f[1];
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[5] = ctx.f[5] * ctx.f[2];
    ctx.r[3] = 0x08c30000u;
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[30] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18736));
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    psp_vfpu_exec(ctx, *g_mem, 0xdba10020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20080u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20090u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00030u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba200c0u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10050u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba200d0u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00050u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    ctx.r[6] = ctx.r[16] + uint32_t(16);
    ctx.r[13] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
    ctx.r[5] = 0x08c30000u;
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[5]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[1]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd882f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[16] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(144));
    ctx.f[4] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(148));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(152));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(156));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd882f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[16] + uint32_t(16), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    ctx.r[6] = 0x08c90000u;
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(32));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    ctx.f[4] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(196));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(200));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(204));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[8] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[9] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[10] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[3] = ctx.f[3] * ctx.f[7];
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[1] = ctx.f[1] * ctx.f[9];
    ctx.f[0] = ctx.f[0] * ctx.f[10];
    ctx.r[3] = g_mem->read32(ctx.r[30] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[30] + uint32_t(8));
    ctx.r[2] = g_mem->read32(ctx.r[5] + uint32_t(18736));
    ctx.r[5] = g_mem->read32(ctx.r[30] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[3]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c2f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(212));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(216));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(220));
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = ctx.f[4] + ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    ctx.r[3] = f32_to_u32(ctx.f[0]);
    ctx.f[2] = ctx.f[2] * ctx.f[8];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[3] = ctx.f[3] * ctx.f[9];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[4] = ctx.f[4] * ctx.f[10];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    ctx.r[11] = f32_to_u32(ctx.f[1]);
    ctx.r[10] = f32_to_u32(ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    { int32_t t = int32_t(ctx.f[1]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[4]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8c2f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    g_mem->write32(ctx.r[29] + uint32_t(160), ctx.r[3]);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[29] + uint32_t(172), ctx.f[2]);
    ctx.r[9] = f32_to_u32(ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(164), ctx.r[11]);
    g_mem->write32(ctx.r[29] + uint32_t(168), ctx.r[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(176), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(0));
    ctx.r[7] = f32_to_u32(ctx.f[0]);
    { int32_t t = int32_t(ctx.f[2]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[29] + uint32_t(184), ctx.f[1]);
    ctx.r[14] = ctx.r[2] - ctx.r[3];
    ctx.r[8] = f32_to_u32(ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(180), ctx.r[7]);
    g_mem->writef32(ctx.r[29] + uint32_t(188), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[16] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[16] + uint32_t(8));
    ctx.r[4] = g_mem->read32(ctx.r[16] + uint32_t(16));
    ctx.r[5] = g_mem->read32(ctx.r[16] + uint32_t(20));
    ctx.r[6] = g_mem->read32(ctx.r[16] + uint32_t(24));
    ctx.r[12] = ctx.r[2] - ctx.r[11];
    ctx.r[11] = ctx.r[3] - ctx.r[10];
    ctx.r[10] = ctx.r[9] - ctx.r[4];
    ctx.r[3] = ctx.r[11] | ctx.r[10];
    ctx.r[5] = ctx.r[7] - ctx.r[5];
    ctx.r[8] = ctx.r[8] - ctx.r[6];
    ctx.r[2] = ctx.r[14] | ctx.r[12];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[5] | ctx.r[8];
    ctx.r[4] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = (int32_t(ctx.r[4]) < 2048) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u; if (_take) { goto L_089aa714; } }
L_089aa700:;
    ctx.r[4] = ctx.r[4] >> 4;
    ctx.r[2] = (int32_t(ctx.r[4]) < 2048) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[13] = ctx.r[13] + uint32_t(4); if (_take) { goto L_089aa700; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u;
L_089aa714:;
    if (ctx.r[2] != 0u) { ctx.r[9] = uint32_t(int32_t(ctx.r[8]) >> (ctx.r[13] & 31u)); goto L_089aa730; }
L_089aa71c:;
    ctx.r[4] = ctx.r[4] >> 1;
    ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[13] = ctx.r[13] + uint32_t(1); if (_take) { goto L_089aa71c; } }
    ctx.r[9] = uint32_t(int32_t(ctx.r[8]) >> (ctx.r[13] & 31u));
L_089aa730:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[14]) >> (ctx.r[13] & 31u));
    ctx.r[3] = uint32_t(int32_t(ctx.r[12]) >> (ctx.r[13] & 31u));
    ctx.r[8] = uint32_t(int32_t(ctx.r[5]) >> (ctx.r[13] & 31u));
    ctx.r[6] = uint32_t(int32_t(ctx.r[11]) >> (ctx.r[13] & 31u));
    ctx.r[7] = uint32_t(int32_t(ctx.r[10]) >> (ctx.r[13] & 31u));
    g_mem->write8(ctx.r[16] + uint32_t(31), uint8_t(ctx.r[17]));
    ctx.r[5] = ctx.r[17] + 0u;
    ctx.r[4] = ctx.r[20] + 0u;
    g_mem->write8(ctx.r[16] + uint32_t(12), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[16] + uint32_t(13), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[16] + uint32_t(14), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[16] + uint32_t(28), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[16] + uint32_t(29), uint8_t(ctx.r[8]));
    g_mem->write8(ctx.r[16] + uint32_t(30), uint8_t(ctx.r[9]));
    g_mem->write8(ctx.r[16] + uint32_t(15), uint8_t(ctx.r[13]));
    ctx.r[16] = ctx.r[16] + uint32_t(32);
    g_mem->write32(ctx.r[18] + uint32_t(0), ctx.r[17]);
    ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[18] = ctx.r[18] + uint32_t(4); ctx.r[31] = 0x089aa784u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = 0u + uint32_t(-1);
    if (ctx.r[17] != ctx.r[2]) { ctx.r[3] = g_mem->read32(ctx.r[20] + uint32_t(0)); goto L_089aa310; }
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(1156));
    ctx.r[3] = ctx.r[18] - ctx.r[7];
L_089aa79c:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[3]) >> 2);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1168));
    ctx.r[4] = 0x08c30000u;
    ctx.r[5] = ctx.r[4] + uint32_t(18736);
    g_mem->write16(ctx.r[3] + uint32_t(64), uint16_t(ctx.r[2]));
    ctx.r[14] = ctx.r[3] + uint32_t(32);
    ctx.r[6] = ctx.r[3] + uint32_t(48);
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(32));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[4] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[0] = ctx.f[0] + ctx.f[2];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[4];
    ctx.f[1] = ctx.f[1] * ctx.f[5];
    ctx.f[3] = ctx.f[3] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.r[3] = g_mem->read32(ctx.r[5] + uint32_t(4));
    ctx.r[7] = ctx.r[5] + 0u;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(18736));
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[15] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    ctx.r[4] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd842f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1168));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[3] + uint32_t(32), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[14] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[14] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[14] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[5] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(52));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(56));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(60));
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[0] = ctx.f[0] + ctx.f[6];
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = ctx.f[1] * ctx.f[6];
    ctx.f[0] = ctx.f[0] * ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd842f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[3] + uint32_t(48), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    ctx.f[2] = g_mem->readf32(ctx.r[21] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[6] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[2];
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[7] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[2] = ctx.f[2] + ctx.f[6];
    ctx.f[6] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[8] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[9] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[1] = ctx.f[1] * ctx.f[7];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    ctx.f[3] = ctx.f[3] * ctx.f[8];
    ctx.f[2] = ctx.f[2] * ctx.f[9];
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(18736));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[5]);
    ctx.r[5] = 0x08c90000u;
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a2f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[29] + uint32_t(96), ctx.f[0]);
    ctx.r[13] = f32_to_u32(ctx.f[0]);
    ctx.r[12] = f32_to_u32(ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(100), ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.f[3] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(84));
    ctx.f[4] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[1];
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(88));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(92));
    ctx.f[2] = ctx.f[2] * ctx.f[7];
    ctx.f[1] = ctx.f[1] + ctx.f[4];
    ctx.f[3] = ctx.f[3] + ctx.f[5];
    ctx.f[0] = ctx.f[0] * ctx.f[6];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[2]);
    ctx.f[1] = ctx.f[1] * ctx.f[8];
    ctx.f[3] = ctx.f[3] * ctx.f[9];
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[1]);
    { int32_t t = int32_t(ctx.f[2]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd8a2f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.r[11] = f32_to_u32(ctx.f[2]);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[4]); ctx.f[2] = u32_to_f32(uint32_t(t)); }
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(1168));
    ctx.r[10] = f32_to_u32(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.r[9] = f32_to_u32(ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(104), ctx.r[11]);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->write32(ctx.r[29] + uint32_t(112), ctx.r[10]);
    ctx.r[8] = f32_to_u32(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    g_mem->write32(ctx.r[29] + uint32_t(116), ctx.r[9]);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->write32(ctx.r[29] + uint32_t(120), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(108), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(124), ctx.f[1]);
    ctx.r[2] = g_mem->read32(ctx.r[6] + uint32_t(32));
    ctx.r[3] = g_mem->read32(ctx.r[14] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[14] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[14] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[14] + uint32_t(20));
    ctx.r[7] = g_mem->read32(ctx.r[14] + uint32_t(24));
    ctx.r[12] = ctx.r[3] - ctx.r[12];
    ctx.r[11] = ctx.r[4] - ctx.r[11];
    ctx.r[13] = ctx.r[2] - ctx.r[13];
    ctx.r[10] = ctx.r[10] - ctx.r[5];
    ctx.r[3] = ctx.r[11] | ctx.r[10];
    ctx.r[9] = ctx.r[9] - ctx.r[6];
    ctx.r[8] = ctx.r[8] - ctx.r[7];
    ctx.r[2] = ctx.r[13] | ctx.r[12];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[9] | ctx.r[8];
    ctx.r[4] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = (int32_t(ctx.r[4]) < 2048) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u; if (_take) { goto L_089aab40; } }
L_089aab2c:;
    ctx.r[4] = ctx.r[4] >> 4;
    ctx.r[2] = (int32_t(ctx.r[4]) < 2048) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[15] = ctx.r[15] + uint32_t(4); if (_take) { goto L_089aab2c; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u;
L_089aab40:;
    if (ctx.r[2] != 0u) { ctx.r[7] = uint32_t(int32_t(ctx.r[9]) >> (ctx.r[15] & 31u)); goto L_089aab5c; }
L_089aab48:;
    ctx.r[4] = ctx.r[4] >> 1;
    ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[15] = ctx.r[15] + uint32_t(1); if (_take) { goto L_089aab48; } }
    ctx.r[7] = uint32_t(int32_t(ctx.r[9]) >> (ctx.r[15] & 31u));
L_089aab5c:;
    ctx.r[2] = uint32_t(int32_t(ctx.r[8]) >> (ctx.r[15] & 31u));
    ctx.r[3] = uint32_t(int32_t(ctx.r[13]) >> (ctx.r[15] & 31u));
    ctx.r[4] = uint32_t(int32_t(ctx.r[12]) >> (ctx.r[15] & 31u));
    ctx.r[5] = uint32_t(int32_t(ctx.r[11]) >> (ctx.r[15] & 31u));
    ctx.r[6] = uint32_t(int32_t(ctx.r[10]) >> (ctx.r[15] & 31u));
    g_mem->write8(ctx.r[14] + uint32_t(30), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[14] + uint32_t(12), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[14] + uint32_t(13), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[14] + uint32_t(14), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[14] + uint32_t(28), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[14] + uint32_t(29), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[14] + uint32_t(15), uint8_t(ctx.r[15]));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(1164));
    { bool _take = (ctx.r[7] == 0u); ctx.r[6] = 0x08c90000u; if (_take) { goto L_089aace4; } }
    ctx.r[2] = 0x08c90000u;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[2] = ctx.r[7] << 3;
    ctx.r[5] = ctx.r[2] + uint32_t(16);
    ctx.r[6] = g_mem->read32(ctx.r[4] + uint32_t(16));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(28));
    ctx.r[5] = (ctx.r[5] & ~0xfu) | ((0u & 0xfu) << 0);
    ctx.r[3] = ctx.r[6] + ctx.r[5];
    ctx.r[2] = (ctx.r[2] < ctx.r[3]) ? 1u : 0u;
    if (ctx.r[2] != 0u) { ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0)); goto L_089ab3c0; }
    g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[3]);
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1164));
    ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[17] = ctx.r[6] + 0u; if (_take) { goto L_089ab3e0; } }
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(1160));
L_089aabdc:;
    ctx.r[3] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
L_089aabe4:;
    g_mem->write32(ctx.r[3] + uint32_t(4), ctx.r[5]);
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[4] = ctx.r[4] + uint32_t(32);
    g_mem->write32(ctx.r[3] + uint32_t(0), ctx.r[2]);
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(1164));
    { bool _take = (ctx.r[6] != ctx.r[5]); ctx.r[3] = ctx.r[3] + uint32_t(8); if (_take) { goto L_089aabe4; } }
    ctx.r[16] = ctx.r[6] + uint32_t(-1);
    ctx.r[4] = ctx.r[17] + 0u;
    ctx.r[5] = 0u + 0u;
    ctx.r[6] = ctx.r[16] + 0u;
    { ctx.r[7] = ctx.r[16] + 0u; ctx.r[31] = 0x089aac1cu; sub_08b6bed4(ctx); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1164));
L_089aac20:;
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(1168));
    ctx.r[9] = g_mem->read32(ctx.r[2] + uint32_t(72));
    { bool _take = (int32_t(ctx.r[3]) <= 0); ctx.r[6] = g_mem->read32(ctx.r[2] + uint32_t(68)); if (_take) { goto L_089aacb4; } }
    ctx.r[8] = ctx.r[17] + 0u;
    ctx.r[11] = 0u + 0u;
L_089aac38:;
    ctx.r[2] = g_mem->read32(ctx.r[8] + uint32_t(4));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(1160));
    ctx.r[10] = ctx.r[8] + uint32_t(4);
    ctx.r[2] = ctx.r[2] << 5;
    ctx.r[4] = ctx.r[7] + ctx.r[2];
    ctx.r[5] = ctx.r[6] + 0u;
    ctx.r[7] = 0u + uint32_t(2);
L_089aac54:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[7] = ctx.r[7] + uint32_t(-1);
    g_mem->write32(ctx.r[5] + uint32_t(0), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(4));
    g_mem->write32(ctx.r[5] + uint32_t(4), ctx.r[2]);
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(8));
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(12));
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[2]);
    { bool _take = (ctx.r[7] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(16); if (_take) { goto L_089aac54; } }
    ctx.r[2] = g_mem->read32(ctx.r[10] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1156));
    ctx.r[11] = ctx.r[11] + uint32_t(1);
    ctx.r[2] = ctx.r[2] << 2;
    ctx.r[2] = ctx.r[2] + ctx.r[3];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[8] = ctx.r[8] + uint32_t(8);
    ctx.r[6] = ctx.r[6] + uint32_t(32);
    g_mem->write32(ctx.r[9] + uint32_t(0), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(1164));
    { bool _take = (ctx.r[4] != ctx.r[11]); ctx.r[9] = ctx.r[9] + uint32_t(4); if (_take) { goto L_089aac38; } }
L_089aacb4:;
    if (int32_t(ctx.r[16]) <= 0) { ctx.r[5] = 0x08c90000u; goto L_089aacd0; }
    ctx.r[2] = 0u + 0u;
    ctx.r[2] = ctx.r[2] + uint32_t(1);
L_089aacc4:;
    { bool _take = (ctx.r[16] != ctx.r[2]); ctx.r[2] = ctx.r[2] + uint32_t(1); if (_take) { goto L_089aacc4; } }
    ctx.r[5] = 0x08c90000u;
L_089aacd0:;
    ctx.r[4] = g_mem->read32(ctx.r[5] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[17] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[17]); if (_take) { goto L_089ab430; } }
    ctx.r[6] = 0x08c90000u;
L_089aace4:;
    ctx.r[4] = g_mem->read32(ctx.r[6] + uint32_t(-3164));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(1156));
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[7] == ctx.r[2]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[7]); if (_take) { goto L_089ab418; } }
    ctx.r[2] = 0x08c90000u;
L_089aacfc:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(-3164));
    ctx.r[2] = g_mem->read32(ctx.r[29] + uint32_t(1160));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(24));
    { bool _take = (ctx.r[2] == ctx.r[3]); g_mem->write32(ctx.r[4] + uint32_t(16), ctx.r[2]); if (_take) { goto L_089ab400; } }
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(1172));
L_089aad14:;
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(1152));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(1176));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(1172), ctx.r[5]);
    { bool _take = (ctx.r[7] == ctx.r[5]); g_mem->write32(ctx.r[29] + uint32_t(1152), ctx.r[6]); if (_take) { goto L_089ab364; } }
L_089aad30:;
    ctx.r[2] = ctx.r[6] + 0u;
    ctx.r[18] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = ctx.r[18] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(1168), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[3] + uint32_t(66)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[4] = g_mem->read32(ctx.r[18] + uint32_t(16)); if (_take) { goto L_089aa198; } }
L_089aad4c:;
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.f[12] = ctx.f[20];
    ctx.r[16] = ctx.r[18] + uint32_t(240);
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(32));
    ctx.r[5] = ctx.r[16] + 0u;
    { uint32_t _tgt = ctx.r[3]; ctx.r[6] = ctx.r[29] + uint32_t(160); ctx.r[31] = 0x089aad68u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.f[1] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(396));
    ctx.f[10] = g_mem->readf32(ctx.r[29] + uint32_t(160));
    ctx.f[13] = g_mem->readf32(ctx.r[29] + uint32_t(164));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    ctx.f[11] = g_mem->readf32(ctx.r[29] + uint32_t(168));
    ctx.f[12] = g_mem->readf32(ctx.r[29] + uint32_t(172));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(188));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(184));
    ctx.f[1] = ctx.f[10] - ctx.f[0];
    ctx.f[6] = ctx.f[13] - ctx.f[0];
    ctx.f[7] = ctx.f[11] - ctx.f[0];
    ctx.f[5] = ctx.f[0] + ctx.f[5];
    ctx.f[3] = ctx.f[0] + ctx.f[3];
    ctx.f[4] = ctx.f[0] + ctx.f[4];
    ctx.f[2] = ctx.f[0] + ctx.f[2];
    ctx.f[0] = ctx.f[12] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[1]);
    ctx.r[2] = ctx.r[18] + uint32_t(320);
    ctx.r[3] = ctx.r[18] + uint32_t(304);
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[6]);
    ctx.r[14] = ctx.r[18] + uint32_t(48);
    ctx.r[6] = ctx.r[18] + uint32_t(64);
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[7]);
    ctx.r[15] = 0u + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(216), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[16] + uint32_t(160));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[18] + uint32_t(320));
    ctx.f[0] = ctx.f[20] + ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[3] = ctx.f[0] + ctx.f[3];
    ctx.f[4] = ctx.f[0] + ctx.f[4];
    ctx.f[1] = ctx.f[0] + ctx.f[1];
    ctx.f[2] = ctx.f[0] + ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[2]);
    ctx.f[1] = g_mem->readf32(ctx.r[18] + uint32_t(320));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[1] - ctx.f[0];
    ctx.f[2] = ctx.f[2] - ctx.f[0];
    ctx.f[4] = ctx.f[4] - ctx.f[0];
    ctx.f[3] = ctx.f[3] - ctx.f[0];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[3]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba100d0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba000d0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba100d0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba200b0u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba000d0u);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[4]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba100c0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba000c0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba100c0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba200a0u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba000c0u);
    ctx.f[7] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[4] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[6] = g_mem->readf32(ctx.r[18] + uint32_t(320));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[18] + uint32_t(304));
    ctx.f[1] = ctx.f[1] - ctx.f[5];
    ctx.f[0] = ctx.f[0] - ctx.f[3];
    ctx.f[2] = ctx.f[2] - ctx.f[6];
    ctx.f[4] = ctx.f[4] - ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[1]);
    ctx.r[3] = 0x08c30000u;
    ctx.r[4] = ctx.r[3] + uint32_t(18736);
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[2]);
    ctx.r[5] = ctx.r[4] + 0u;
    ctx.r[7] = ctx.r[5] + 0u;
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[4]);
    g_mem->write32(ctx.r[29] + uint32_t(108), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(104), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(100), 0u);
    g_mem->write32(ctx.r[29] + uint32_t(96), 0u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20080u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00040u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10060u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20080u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00020u);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(64));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    ctx.f[0] = ctx.f[0] + ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(192), ctx.f[0]);
    ctx.f[9] = g_mem->readf32(ctx.r[29] + uint32_t(196));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(68));
    ctx.f[8] = g_mem->readf32(ctx.r[29] + uint32_t(200));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(204));
    ctx.f[9] = ctx.f[9] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(72));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(212));
    ctx.f[8] = ctx.f[8] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(76));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(32));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(216));
    ctx.f[5] = ctx.f[5] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(32));
    ctx.f[10] = ctx.f[10] + ctx.f[1];
    ctx.f[6] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[4] = ctx.f[4] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(36));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(220));
    ctx.f[7] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[3] = ctx.f[3] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(40));
    ctx.f[10] = ctx.f[10] * ctx.f[6];
    ctx.f[6] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[2] = ctx.f[2] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(44));
    ctx.r[5] = g_mem->read32(ctx.r[5] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18736));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[0] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[4] + uint32_t(8));
    ctx.f[13] = ctx.f[13] + ctx.f[0];
    ctx.f[11] = ctx.f[11] + ctx.f[6];
    ctx.f[12] = ctx.f[12] + ctx.f[7];
    g_mem->writef32(ctx.r[29] + uint32_t(196), ctx.f[9]);
    g_mem->writef32(ctx.r[29] + uint32_t(200), ctx.f[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(204), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(208), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(212), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(216), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(220), ctx.f[1]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[2]);
    ctx.r[2] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[3]);
    ctx.r[3] = 0x08c30000u;
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[4]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[5]);
    ctx.f[0] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[13] = ctx.f[13] * ctx.f[0];
    ctx.f[11] = ctx.f[11] * ctx.f[1];
    ctx.f[12] = ctx.f[12] * ctx.f[2];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[10]);
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[11]);
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[13]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[12]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd842f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[18] + uint32_t(48), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[14] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[14] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[14] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.f[4] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(176));
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(180));
    ctx.f[5] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[3] = ctx.f[3] + ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[4] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(184));
    ctx.f[1] = ctx.f[1] * ctx.f[0];
    ctx.f[3] = ctx.f[3] * ctx.f[4];
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(188));
    ctx.f[4] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    ctx.f[2] = ctx.f[2] + ctx.f[5];
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[1]);
    ctx.f[0] = ctx.f[0] + ctx.f[4];
    ctx.f[5] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    g_mem->writef32(ctx.r[29] + uint32_t(4), ctx.f[3]);
    ctx.f[2] = ctx.f[2] * ctx.f[5];
    ctx.f[1] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[1];
    g_mem->writef32(ctx.r[29] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(12), ctx.f[0]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20010u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10000u);
    psp_vfpu_exec(ctx, *g_mem, 0xd842f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00000u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(0));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[18] + uint32_t(64), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(4));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(8));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(12));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[21] + uint32_t(32));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(192));
    ctx.f[3] = g_mem->readf32(ctx.r[22] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[22] + uint32_t(8));
    ctx.f[5] = g_mem->readf32(ctx.r[22] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[0];
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(200));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(196));
    ctx.f[6] = g_mem->readf32(ctx.r[29] + uint32_t(204));
    ctx.r[4] = g_mem->read32(ctx.r[7] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[7] + uint32_t(12));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(18736));
    ctx.r[3] = g_mem->read32(ctx.r[7] + uint32_t(4));
    ctx.f[12] = g_mem->readf32(ctx.r[21] + uint32_t(64));
    ctx.f[0] = ctx.f[0] + ctx.f[3];
    ctx.f[2] = ctx.f[2] + ctx.f[4];
    ctx.f[6] = ctx.f[6] + ctx.f[5];
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[2]);
    ctx.f[1] = ctx.f[1] * ctx.f[12];
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[3]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[4]);
    ctx.r[4] = 0x08c90000u;
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[5]);
    ctx.f[9] = g_mem->readf32(ctx.r[19] + uint32_t(4));
    ctx.f[10] = g_mem->readf32(ctx.r[19] + uint32_t(8));
    ctx.f[11] = g_mem->readf32(ctx.r[19] + uint32_t(12));
    ctx.f[0] = ctx.f[0] * ctx.f[9];
    ctx.f[2] = ctx.f[2] * ctx.f[10];
    ctx.f[6] = ctx.f[6] * ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(16), ctx.f[1]);
    ctx.f[3] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(48));
    ctx.f[7] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    ctx.f[8] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    g_mem->writef32(ctx.r[29] + uint32_t(20), ctx.f[0]);
    g_mem->writef32(ctx.r[29] + uint32_t(24), ctx.f[2]);
    g_mem->writef32(ctx.r[29] + uint32_t(28), ctx.f[6]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10010u);
    psp_vfpu_exec(ctx, *g_mem, 0xd882f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00010u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(16));
    ctx.f[5] = g_mem->readf32(ctx.r[29] + uint32_t(208));
    ctx.f[4] = g_mem->readf32(ctx.r[29] + uint32_t(212));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[5] = ctx.f[5] + ctx.f[1];
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(20));
    ctx.f[4] = ctx.f[4] + ctx.f[3];
    ctx.r[12] = f32_to_u32(ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[29] + uint32_t(216));
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(24));
    ctx.f[2] = g_mem->readf32(ctx.r[29] + uint32_t(220));
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[3] = ctx.f[3] + ctx.f[7];
    ctx.f[2] = ctx.f[2] + ctx.f[8];
    ctx.r[13] = f32_to_u32(ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(28));
    ctx.r[11] = f32_to_u32(ctx.f[0]);
    ctx.f[5] = ctx.f[5] * ctx.f[12];
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    ctx.f[4] = ctx.f[4] * ctx.f[9];
    ctx.f[3] = ctx.f[3] * ctx.f[10];
    ctx.f[2] = ctx.f[2] * ctx.f[11];
    g_mem->writef32(ctx.r[29] + uint32_t(128), ctx.f[5]);
    g_mem->writef32(ctx.r[29] + uint32_t(132), ctx.f[4]);
    g_mem->writef32(ctx.r[29] + uint32_t(136), ctx.f[3]);
    g_mem->writef32(ctx.r[29] + uint32_t(140), ctx.f[2]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10080u);
    psp_vfpu_exec(ctx, *g_mem, 0xdba20000u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d028180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00080u);
    g_mem->writef32(ctx.r[29] + uint32_t(236), ctx.f[0]);
    g_mem->write32(ctx.r[29] + uint32_t(224), ctx.r[12]);
    psp_vfpu_exec(ctx, *g_mem, 0xdba10080u);
    psp_vfpu_exec(ctx, *g_mem, 0xd882f390u);
    psp_vfpu_exec(ctx, *g_mem, 0x6d828180u);
    psp_vfpu_exec(ctx, *g_mem, 0xfba00080u);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(128));
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(132));
    g_mem->write32(ctx.r[29] + uint32_t(232), ctx.r[11]);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    { int32_t t = int32_t(ctx.f[1]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->write32(ctx.r[29] + uint32_t(228), ctx.r[13]);
    ctx.r[10] = f32_to_u32(ctx.f[0]);
    ctx.f[0] = g_mem->readf32(ctx.r[29] + uint32_t(136));
    ctx.r[9] = f32_to_u32(ctx.f[1]);
    ctx.f[1] = g_mem->readf32(ctx.r[29] + uint32_t(140));
    { int32_t t = int32_t(ctx.f[0]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->write32(ctx.r[29] + uint32_t(240), ctx.r[10]);
    ctx.r[8] = f32_to_u32(ctx.f[0]);
    { int32_t t = int32_t(ctx.f[1]); ctx.f[0] = u32_to_f32(uint32_t(t)); }
    g_mem->write32(ctx.r[29] + uint32_t(244), ctx.r[9]);
    g_mem->write32(ctx.r[29] + uint32_t(248), ctx.r[8]);
    g_mem->writef32(ctx.r[29] + uint32_t(252), ctx.f[0]);
    ctx.r[2] = g_mem->read32(ctx.r[18] + uint32_t(48));
    ctx.r[3] = g_mem->read32(ctx.r[14] + uint32_t(4));
    ctx.r[4] = g_mem->read32(ctx.r[14] + uint32_t(8));
    ctx.r[5] = g_mem->read32(ctx.r[14] + uint32_t(16));
    ctx.r[6] = g_mem->read32(ctx.r[14] + uint32_t(20));
    ctx.r[7] = g_mem->read32(ctx.r[14] + uint32_t(24));
    ctx.r[16] = ctx.r[2] - ctx.r[12];
    ctx.r[11] = ctx.r[4] - ctx.r[11];
    ctx.r[12] = ctx.r[3] - ctx.r[13];
    ctx.r[10] = ctx.r[10] - ctx.r[5];
    ctx.r[3] = ctx.r[11] | ctx.r[10];
    ctx.r[9] = ctx.r[9] - ctx.r[6];
    ctx.r[8] = ctx.r[8] - ctx.r[7];
    ctx.r[2] = ctx.r[16] | ctx.r[12];
    ctx.r[2] = ctx.r[2] | ctx.r[3];
    ctx.r[4] = ctx.r[9] | ctx.r[8];
    ctx.r[4] = ctx.r[2] | ctx.r[4];
    ctx.r[3] = (int32_t(ctx.r[4]) < 2048) ? 1u : 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u; if (_take) { goto L_089ab2f8; } }
L_089ab2e4:;
    ctx.r[4] = ctx.r[4] >> 4;
    ctx.r[2] = (int32_t(ctx.r[4]) < 2048) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[15] = ctx.r[15] + uint32_t(4); if (_take) { goto L_089ab2e4; } }
    ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u;
L_089ab2f8:;
    if (ctx.r[2] != 0u) { ctx.r[5] = uint32_t(int32_t(ctx.r[11]) >> (ctx.r[15] & 31u)); goto L_089ab314; }
L_089ab300:;
    ctx.r[4] = ctx.r[4] >> 1;
    ctx.r[2] = (int32_t(ctx.r[4]) < 256) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[15] = ctx.r[15] + uint32_t(1); if (_take) { goto L_089ab300; } }
    ctx.r[5] = uint32_t(int32_t(ctx.r[11]) >> (ctx.r[15] & 31u));
L_089ab314:;
    ctx.r[6] = uint32_t(int32_t(ctx.r[10]) >> (ctx.r[15] & 31u));
    ctx.r[7] = uint32_t(int32_t(ctx.r[9]) >> (ctx.r[15] & 31u));
    ctx.r[2] = uint32_t(int32_t(ctx.r[8]) >> (ctx.r[15] & 31u));
    ctx.r[3] = uint32_t(int32_t(ctx.r[16]) >> (ctx.r[15] & 31u));
    ctx.r[4] = uint32_t(int32_t(ctx.r[12]) >> (ctx.r[15] & 31u));
    g_mem->write8(ctx.r[14] + uint32_t(30), uint8_t(ctx.r[2]));
    g_mem->write8(ctx.r[14] + uint32_t(12), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[14] + uint32_t(13), uint8_t(ctx.r[4]));
    g_mem->write8(ctx.r[14] + uint32_t(14), uint8_t(ctx.r[5]));
    g_mem->write8(ctx.r[14] + uint32_t(28), uint8_t(ctx.r[6]));
    g_mem->write8(ctx.r[14] + uint32_t(29), uint8_t(ctx.r[7]));
    g_mem->write8(ctx.r[14] + uint32_t(15), uint8_t(ctx.r[15]));
    ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(1172));
    ctx.r[6] = g_mem->read32(ctx.r[29] + uint32_t(1152));
    ctx.r[7] = g_mem->read32(ctx.r[29] + uint32_t(1176));
    ctx.r[5] = ctx.r[5] + uint32_t(1);
    ctx.r[6] = ctx.r[6] + uint32_t(4);
    g_mem->write32(ctx.r[29] + uint32_t(1172), ctx.r[5]);
    { bool _take = (ctx.r[7] != ctx.r[5]); g_mem->write32(ctx.r[29] + uint32_t(1152), ctx.r[6]); if (_take) { goto L_089aad30; } }
L_089ab364:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(1220));
    ctx.r[30] = g_mem->read32(ctx.r[29] + uint32_t(1216));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(1212));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(1208));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(1204));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(1200));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(1196));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(1192));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(1188));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(1184));
    ctx.f[20] = g_mem->readf32(ctx.r[29] + uint32_t(1232));
    { ctx.r[29] = ctx.r[29] + uint32_t(1248); return; }
L_089ab398:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089ab3a4u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[29] + uint32_t(1156), ctx.r[2]); goto L_089aa22c; }
L_089ab3ac:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[6] + 0u; ctx.r[31] = 0x089ab3b8u; g_hle->dispatchCall(ctx, _tgt); }
    { g_mem->write32(ctx.r[29] + uint32_t(1160), ctx.r[2]); goto L_089aa1f4; }
L_089ab3c0:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; /* nop */ ctx.r[31] = 0x089ab3ccu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1164));
    ctx.r[17] = ctx.r[2] + 0u;
    ctx.r[2] = (int32_t(ctx.r[3]) < 2) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[4] = g_mem->read32(ctx.r[29] + uint32_t(1160)); if (_take) { goto L_089aabdc; } }
L_089ab3e0:;
    ctx.r[7] = ctx.r[3] + 0u;
    ctx.r[2] = 0u + uint32_t(1);
    { bool _take = (ctx.r[7] != ctx.r[2]); ctx.r[16] = ctx.r[3] + uint32_t(-1); if (_take) { goto L_089aac20; } }
    g_mem->write32(ctx.r[17] + uint32_t(4), 0u);
    ctx.r[16] = 0u + 0u;
    { ctx.r[3] = g_mem->read32(ctx.r[29] + uint32_t(1164)); goto L_089aac20; }
L_089ab400:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(1160)); ctx.r[31] = 0x089ab410u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(1172)); goto L_089aad14; }
L_089ab418:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = g_mem->read32(ctx.r[29] + uint32_t(1156)); ctx.r[31] = 0x089ab428u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[2] = 0x08c90000u; goto L_089aacfc; }
L_089ab430:;
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[17] + 0u; ctx.r[31] = 0x089ab440u; g_hle->dispatchCall(ctx, _tgt); }
    { ctx.r[6] = 0x08c90000u; goto L_089aace4; }
}

void sub_089ab448(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[4]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[5] + 0u; if (_take) { goto L_089ab578; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[20] = 0u + 0u; goto L_089ab4d8; }
L_089ab4a4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ab4b8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089ab558; } }
L_089ab4d0:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089ab574; } }
L_089ab4d8:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089ab4d0; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089ab4a4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30784);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089ab518u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ab540u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089ab4d0; } }
L_089ab558:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089ab560u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089ab4d8; } }
L_089ab574:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089ab578:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089ab610; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089ab5a0; }
L_089ab594:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089ab598:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ab60c; } }
L_089ab5a0:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089ab594; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089ab5dc; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089ab598; }
L_089ab5d8:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089ab5dc:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089ab5d8; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ab5a0; } }
L_089ab60c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089ab610:;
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

void sub_089ab63c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089ab768; } }
    ctx.r[20] = ctx.r[2] + uint32_t(8);
    ctx.r[22] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[18] = ctx.r[2] << 2; if (_take) { goto L_089ab768; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[19] = 0u + 0u; goto L_089ab6cc; }
L_089ab698:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ab6acu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089ab74c; } }
L_089ab6c4:;
    { bool _take = (ctx.r[22] == ctx.r[19]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089ab768; } }
L_089ab6cc:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_089ab6c4; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] + ctx.r[18]; if (_take) { goto L_089ab698; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30768);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089ab70cu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ab734u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089ab6c4; } }
L_089ab74c:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089ab754u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[19]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089ab6cc; } }
L_089ab768:;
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

void sub_089ab798(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[2] == 0u); ctx.r[19] = ctx.r[4] + 0u; if (_take) { goto L_089ab8c0; } }
    ctx.r[21] = ctx.r[2] + uint32_t(8);
    ctx.r[23] = uint32_t(g_mem->read16(ctx.r[21] + uint32_t(4)));
    ctx.r[2] = ctx.r[23] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[20] = 0u + 0u; if (_take) { goto L_089ab8c0; } }
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[2] = 0x08c00000u;
    { ctx.r[30] = ctx.r[2] + uint32_t(-30756); goto L_089ab828; }
L_089ab7f4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x089ab808u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089ab8a0; } }
L_089ab820:;
    { bool _take = (ctx.r[23] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089ab8c0; } }
L_089ab828:;
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[22] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089ab820; } }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089ab7f4; } }
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089ab860u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[21] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(12));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x089ab888u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[22] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089ab820; } }
L_089ab8a0:;
    ctx.r[2] = ctx.r[2] + uint32_t(-30772);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089ab8acu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[23] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089ab828; } }
L_089ab8c0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[22] = ctx.r[2] + uint32_t(-30756);
    ctx.r[21] = ctx.r[3] + uint32_t(-30772);
    ctx.r[20] = ctx.r[19] + uint32_t(168);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
L_089ab8d8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_089ab948; } }
L_089ab8e0:;
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089aba88; } }
L_089ab8f8:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x089ab910u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4))); goto L_089ab8d8; }
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[21]); ctx.r[31] = 0x089ab930u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_089ab8e0; } }
L_089ab948:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[22] = ctx.r[2] + uint32_t(-30756);
    ctx.r[21] = ctx.r[3] + uint32_t(-30772);
    ctx.r[20] = ctx.r[19] + uint32_t(176);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(4));
L_089ab960:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_089ab9d0; } }
L_089ab968:;
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089abaa0; } }
L_089ab980:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x089ab998u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(4)); goto L_089ab960; }
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[21]); ctx.r[31] = 0x089ab9b8u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(4));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_089ab968; } }
L_089ab9d0:;
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = 0x08c00000u;
    ctx.r[22] = ctx.r[2] + uint32_t(-30756);
    ctx.r[21] = ctx.r[3] + uint32_t(-30772);
    ctx.r[20] = ctx.r[19] + uint32_t(520);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
L_089ab9e8:;
    { bool _take = (ctx.r[2] == 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_089aba58; } }
L_089ab9f0:;
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089abab8; } }
L_089aba08:;
    ctx.r[2] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(28));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[19] + 0u; ctx.r[31] = 0x089aba20u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[18] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    if (ctx.r[2] == 0u) { ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4))); goto L_089ab9e8; }
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[21]); ctx.r[31] = 0x089aba40u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[2] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    { bool _take = (ctx.r[2] != 0u); ctx.r[18] = 0x08c90000u; if (_take) { goto L_089ab9f0; } }
L_089aba58:;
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
L_089aba88:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[22]); ctx.r[31] = 0x089aba90u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_089ab8f8; }
L_089abaa0:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[22]); ctx.r[31] = 0x089abaa8u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_089ab980; }
L_089abab8:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[22]); ctx.r[31] = 0x089abac0u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    { g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); goto L_089aba08; }
}

void sub_089abad0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089abbfc; } }
    ctx.r[20] = ctx.r[2] + uint32_t(8);
    ctx.r[22] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[18] = ctx.r[2] << 2; if (_take) { goto L_089abbfc; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[19] = 0u + 0u; goto L_089abb60; }
L_089abb2c:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abb40u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089abbe0; } }
L_089abb58:;
    { bool _take = (ctx.r[22] == ctx.r[19]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089abbfc; } }
L_089abb60:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_089abb58; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] + ctx.r[18]; if (_take) { goto L_089abb2c; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30744);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089abba0u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(16));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abbc8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089abb58; } }
L_089abbe0:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089abbe8u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[19]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089abb60; } }
L_089abbfc:;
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

void sub_089abc2c(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089abd58; } }
    ctx.r[20] = ctx.r[2] + uint32_t(8);
    ctx.r[22] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[18] = ctx.r[2] << 2; if (_take) { goto L_089abd58; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[19] = 0u + 0u; goto L_089abcbc; }
L_089abc88:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abc9cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089abd3c; } }
L_089abcb4:;
    { bool _take = (ctx.r[22] == ctx.r[19]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089abd58; } }
L_089abcbc:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_089abcb4; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] + ctx.r[18]; if (_take) { goto L_089abc88; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30728);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089abcfcu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(20));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abd24u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089abcb4; } }
L_089abd3c:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089abd44u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[19]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089abcbc; } }
L_089abd58:;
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

void sub_089abd88(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[2] = g_mem->read32(ctx.r[4] + uint32_t(220));
    { bool _take = (ctx.r[2] == 0u); ctx.r[23] = ctx.r[4] + 0u; if (_take) { goto L_089abeb4; } }
    ctx.r[20] = ctx.r[2] + uint32_t(8);
    ctx.r[22] = uint32_t(g_mem->read16(ctx.r[20] + uint32_t(4)));
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[18] = ctx.r[2] << 2; if (_take) { goto L_089abeb4; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[19] = 0u + 0u; goto L_089abe18; }
L_089abde4:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abdf8u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089abe98; } }
L_089abe10:;
    { bool _take = (ctx.r[22] == ctx.r[19]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089abeb4; } }
L_089abe18:;
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[19] = ctx.r[19] + uint32_t(1); if (_take) { goto L_089abe10; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[4] + ctx.r[18]; if (_take) { goto L_089abde4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30708);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089abe58u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[20] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[18];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(24));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abe80u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089abe10; } }
L_089abe98:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089abea0u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[19]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089abe18; } }
L_089abeb4:;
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

void sub_089abee4(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[5] + uint32_t(12), ctx.r[4]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[5] + 0u; if (_take) { goto L_089ac014; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[20] = 0u + 0u; goto L_089abf74; }
L_089abf40:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abf54u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089abff4; } }
L_089abf6c:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089ac010; } }
L_089abf74:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089abf6c; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089abf40; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30696);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089abfb4u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089abfdcu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089abf6c; } }
L_089abff4:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089abffcu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089abf74; } }
L_089ac010:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089ac014:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089ac0ac; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089ac03c; }
L_089ac030:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089ac034:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ac0a8; } }
L_089ac03c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089ac030; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089ac078; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089ac034; }
L_089ac074:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089ac078:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089ac074; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ac03c; } }
L_089ac0a8:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089ac0ac:;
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

void sub_089ac0d8(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[5] + uint32_t(8), ctx.r[4]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[5] + 0u; if (_take) { goto L_089ac208; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[20] = 0u + 0u; goto L_089ac168; }
L_089ac134:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ac148u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089ac1e8; } }
L_089ac160:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089ac204; } }
L_089ac168:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089ac160; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089ac134; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30684);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089ac1a8u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(4));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ac1d0u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089ac160; } }
L_089ac1e8:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089ac1f0u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089ac168; } }
L_089ac204:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089ac208:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089ac2a0; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089ac230; }
L_089ac224:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089ac228:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ac29c; } }
L_089ac230:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089ac224; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089ac26c; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089ac228; }
L_089ac268:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089ac26c:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089ac268; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ac230; } }
L_089ac29c:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089ac2a0:;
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

void sub_089ac2cc(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-48);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[19] = ctx.r[4] + uint32_t(512);
    g_mem->write32(ctx.r[29] + uint32_t(36), ctx.r[31]);
    g_mem->write32(ctx.r[29] + uint32_t(32), ctx.r[30]);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    g_mem->write32(ctx.r[5] + uint32_t(16), ctx.r[4]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[22] = ctx.r[7] & 0xffffu;
    ctx.r[2] = ctx.r[22] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[2]) < 0); ctx.r[23] = ctx.r[5] + 0u; if (_take) { goto L_089ac3fc; } }
    ctx.r[3] = 0x08c00000u;
    ctx.r[18] = ctx.r[2] << 2;
    ctx.r[30] = ctx.r[3] + uint32_t(-30772);
    { ctx.r[20] = 0u + 0u; goto L_089ac35c; }
L_089ac328:;
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ac33cu; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); /* nop */ if (_take) { goto L_089ac3dc; } }
L_089ac354:;
    { bool _take = (ctx.r[22] == ctx.r[20]); ctx.r[18] = ctx.r[18] + uint32_t(-4); if (_take) { goto L_089ac3f8; } }
L_089ac35c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[21] = 0x08c90000u;
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] == 0u); ctx.r[20] = ctx.r[20] + uint32_t(1); if (_take) { goto L_089ac354; } }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); ctx.r[2] = ctx.r[18] + ctx.r[4]; if (_take) { goto L_089ac328; } }
    ctx.r[2] = 0x08c00000u;
    ctx.r[2] = ctx.r[2] + uint32_t(-30672);
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[2]); ctx.r[31] = 0x089ac39cu; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]);
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[18] + ctx.r[4];
    ctx.r[4] = g_mem->read32(ctx.r[2] + uint32_t(0));
    ctx.r[3] = g_mem->read32(ctx.r[4] + uint32_t(0));
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(8));
    { uint32_t _tgt = ctx.r[2]; ctx.r[5] = ctx.r[23] + 0u; ctx.r[31] = 0x089ac3c4u; g_hle->dispatchCall(ctx, _tgt); }
    ctx.r[17] = g_mem->read32(ctx.r[21] + uint32_t(-3140));
    ctx.r[16] = g_mem->read32(ctx.r[17] + uint32_t(4));
    ctx.r[2] = g_mem->read32(ctx.r[17] + uint32_t(12));
    ctx.r[2] = (ctx.r[16] < ctx.r[2]) ? 1u : 0u;
    { bool _take = (ctx.r[2] == 0u); /* nop */ if (_take) { goto L_089ac354; } }
L_089ac3dc:;
    { g_mem->write32(ctx.r[16] + uint32_t(0), ctx.r[30]); ctx.r[31] = 0x089ac3e4u; g_hle->callNid(ctx, "ThreadManForUser", 0x369ed59du); }
    ctx.r[3] = ctx.r[16] + uint32_t(12);
    g_mem->write32(ctx.r[16] + uint32_t(4), ctx.r[2]);
    ctx.r[18] = ctx.r[18] + uint32_t(-4);
    { bool _take = (ctx.r[22] != ctx.r[20]); g_mem->write32(ctx.r[17] + uint32_t(4), ctx.r[3]); if (_take) { goto L_089ac35c; } }
L_089ac3f8:;
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
L_089ac3fc:;
    ctx.r[11] = ctx.r[7] & 0xffffu;
    ctx.r[10] = ctx.r[11] + uint32_t(-1);
    { bool _take = (int32_t(ctx.r[10]) < 0); ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36)); if (_take) { goto L_089ac494; } }
    ctx.r[8] = ctx.r[10] << 2;
    { ctx.r[9] = 0u + 0u; goto L_089ac424; }
L_089ac418:;
    ctx.r[9] = ctx.r[9] + uint32_t(1);
L_089ac41c:;
    { bool _take = (ctx.r[9] == ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ac490; } }
L_089ac424:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
    ctx.r[2] = ctx.r[4] + ctx.r[8];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(0));
    { bool _take = (ctx.r[3] != 0u); ctx.r[6] = ctx.r[10] - ctx.r[9]; if (_take) { goto L_089ac418; } }
    ctx.r[2] = ctx.r[7] + uint32_t(-1);
    ctx.r[2] = ctx.r[2] & 0xffffu;
    ctx.r[3] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    g_mem->write16(ctx.r[19] + uint32_t(4), uint16_t(ctx.r[2]));
    ctx.r[7] = ctx.r[2] + 0u;
    { bool _take = (ctx.r[3] != 0u); ctx.r[5] = ctx.r[8] + 0u; if (_take) { goto L_089ac460; } }
    { ctx.r[9] = ctx.r[9] + uint32_t(1); goto L_089ac41c; }
L_089ac45c:;
    ctx.r[4] = g_mem->read32(ctx.r[19] + uint32_t(0));
L_089ac460:;
    ctx.r[2] = ctx.r[5] + ctx.r[4];
    ctx.r[3] = g_mem->read32(ctx.r[2] + uint32_t(4));
    ctx.r[6] = ctx.r[6] + uint32_t(1);
    g_mem->write32(ctx.r[2] + uint32_t(0), ctx.r[3]);
    ctx.r[7] = uint32_t(g_mem->read16(ctx.r[19] + uint32_t(4)));
    ctx.r[2] = ctx.r[7] & 0xffffu;
    ctx.r[2] = (int32_t(ctx.r[6]) < int32_t(ctx.r[2])) ? 1u : 0u;
    { bool _take = (ctx.r[2] != 0u); ctx.r[5] = ctx.r[5] + uint32_t(4); if (_take) { goto L_089ac45c; } }
    ctx.r[9] = ctx.r[9] + uint32_t(1);
    { bool _take = (ctx.r[9] != ctx.r[11]); ctx.r[8] = ctx.r[8] + uint32_t(-4); if (_take) { goto L_089ac424; } }
L_089ac490:;
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(36));
L_089ac494:;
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

void sub_089ac4c0(PspCpuContext& ctx) {
    ctx.f[1] = ctx.f[12];
    ctx.f[12] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[12]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[3] = ctx.r[4] + 0u; if (_take) { goto L_089ac4e4; } }
    ctx.r[2] = 0x08c00000u;
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14944));
    ctx.f[12] = ctx.f[0] / ctx.f[1];
L_089ac4e4:;
    ctx.r[2] = g_mem->read32(ctx.r[3] + uint32_t(0));
    ctx.r[25] = g_mem->read32(ctx.r[2] + uint32_t(20));
    { uint32_t _tgt = ctx.r[25]; /* nop */ g_hle->dispatchCall(ctx, _tgt); return; }
}

void sub_089ac4f4(PspCpuContext& ctx) {
    { g_mem->writef32(ctx.r[4] + uint32_t(204), ctx.f[12]); return; }
}

void sub_089ac4fc(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_08a5a8ec(ctx); return; }
}

void sub_089ac50c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_08a5abb8(ctx); return; }
}

void sub_089ac51c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_08a5ae7c(ctx); return; }
}

void sub_089ac52c(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[5] + 0u;
    ctx.r[5] = ctx.r[6] + 0u;
    { ctx.r[6] = ctx.r[2] + 0u; sub_08a5acf4(ctx); return; }
}

void sub_089ac540(PspCpuContext& ctx) {
    ctx.r[2] = ctx.r[4] + uint32_t(16);
    ctx.r[4] = ctx.r[5] + 0u;
    { ctx.r[5] = ctx.r[2] + 0u; sub_08a5a9d0(ctx); return; }
    { ctx.r[4] = ctx.r[4] + uint32_t(80); sub_08a5a6f0(ctx); return; }
}

void sub_089ac558(PspCpuContext& ctx) {
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(204));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.f[7] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[5] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[6] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.r[2] = ctx.r[4] + uint32_t(208);
    ctx.f[7] = ctx.f[2] * ctx.f[7];
    ctx.f[5] = ctx.f[2] * ctx.f[5];
    ctx.f[6] = ctx.f[2] * ctx.f[6];
    ctx.f[2] = ctx.f[2] * ctx.f[0];
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(208));
    ctx.f[3] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[4] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = ctx.f[1] + ctx.f[5];
    ctx.f[3] = ctx.f[3] + ctx.f[6];
    ctx.f[4] = ctx.f[4] + ctx.f[2];
    ctx.f[0] = ctx.f[0] + ctx.f[7];
    g_mem->writef32(ctx.r[4] + uint32_t(208), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[3]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[4]); return; }
}

void sub_089ac5b4(PspCpuContext& ctx) {
    { g_mem->write8(ctx.r[4] + uint32_t(190), uint8_t(ctx.r[5])); return; }
}

void sub_089ac5bc(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(208);
    g_mem->writef32(ctx.r[4] + uint32_t(208), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]); return; }
}

void sub_089ac5e4(PspCpuContext& ctx) {
    ctx.f[3] = g_mem->readf32(ctx.r[5] + uint32_t(12));
    ctx.f[0] = g_mem->readf32(ctx.r[5] + uint32_t(0));
    ctx.f[1] = g_mem->readf32(ctx.r[5] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[5] + uint32_t(8));
    ctx.r[2] = ctx.r[4] + uint32_t(224);
    g_mem->writef32(ctx.r[4] + uint32_t(224), ctx.f[0]);
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[1]);
    { g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]); return; }
}

void sub_089ac60c(PspCpuContext& ctx) {
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(16));
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[23]);
    ctx.r[7] = ctx.r[4] + uint32_t(16);
    ctx.r[8] = ctx.r[5] + uint32_t(16);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[22]);
    ctx.r[2] = ctx.r[4] + uint32_t(32);
    ctx.r[3] = ctx.r[5] + uint32_t(32);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[21]);
    ctx.r[6] = ctx.r[4] + uint32_t(48);
    ctx.r[9] = ctx.r[5] + uint32_t(48);
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[20]);
    ctx.r[10] = ctx.r[4] + uint32_t(64);
    ctx.r[11] = ctx.r[5] + uint32_t(64);
    g_mem->write32(ctx.r[29] + uint32_t(12), ctx.r[19]);
    ctx.r[12] = ctx.r[4] + uint32_t(80);
    ctx.r[13] = ctx.r[5] + uint32_t(80);
    g_mem->write32(ctx.r[29] + uint32_t(8), ctx.r[18]);
    ctx.r[14] = ctx.r[4] + uint32_t(96);
    ctx.r[15] = ctx.r[4] + uint32_t(112);
    g_mem->write32(ctx.r[29] + uint32_t(4), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + uint32_t(128);
    ctx.r[18] = ctx.r[5] + uint32_t(128);
    g_mem->write32(ctx.r[29] + uint32_t(0), ctx.r[16]);
    ctx.r[16] = ctx.r[5] + uint32_t(112);
    ctx.r[19] = ctx.r[5] + uint32_t(144);
    g_mem->writef32(ctx.r[5] + uint32_t(16), ctx.f[0]);
    ctx.r[20] = ctx.r[4] + uint32_t(160);
    ctx.r[21] = ctx.r[4] + uint32_t(208);
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(4));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(12));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(32));
    g_mem->writef32(ctx.r[8] + uint32_t(4), ctx.f[0]);
    ctx.r[22] = ctx.r[5] + uint32_t(208);
    ctx.r[23] = ctx.r[4] + uint32_t(224);
    g_mem->writef32(ctx.r[8] + uint32_t(8), ctx.f[1]);
    ctx.r[24] = ctx.r[5] + uint32_t(224);
    g_mem->writef32(ctx.r[8] + uint32_t(12), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(32), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[2] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[2] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(48));
    g_mem->writef32(ctx.r[3] + uint32_t(12), ctx.f[0]);
    ctx.r[2] = ctx.r[5] + uint32_t(96);
    g_mem->writef32(ctx.r[3] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[3] + uint32_t(8), ctx.f[2]);
    ctx.r[3] = ctx.r[4] + uint32_t(144);
    g_mem->writef32(ctx.r[5] + uint32_t(48), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[6] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[6] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[6] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(64));
    g_mem->writef32(ctx.r[9] + uint32_t(12), ctx.f[0]);
    ctx.r[6] = ctx.r[5] + uint32_t(160);
    g_mem->writef32(ctx.r[9] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[9] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[5] + uint32_t(64), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[10] + uint32_t(4));
    ctx.f[0] = g_mem->readf32(ctx.r[10] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[10] + uint32_t(8));
    g_mem->writef32(ctx.r[11] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[11] + uint32_t(12), ctx.f[0]);
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(80));
    ctx.f[0] = g_mem->readf32(ctx.r[12] + uint32_t(4));
    g_mem->writef32(ctx.r[11] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[13] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(80), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[12] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[12] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(96));
    ctx.f[0] = g_mem->readf32(ctx.r[14] + uint32_t(4));
    g_mem->writef32(ctx.r[13] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[13] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[2] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(96), ctx.f[3]);
    ctx.f[1] = g_mem->readf32(ctx.r[14] + uint32_t(12));
    ctx.f[2] = g_mem->readf32(ctx.r[14] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(112));
    ctx.f[0] = g_mem->readf32(ctx.r[15] + uint32_t(4));
    g_mem->writef32(ctx.r[2] + uint32_t(12), ctx.f[1]);
    g_mem->writef32(ctx.r[2] + uint32_t(8), ctx.f[2]);
    g_mem->writef32(ctx.r[16] + uint32_t(4), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(112), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[15] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[15] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(128));
    ctx.f[3] = g_mem->readf32(ctx.r[17] + uint32_t(4));
    g_mem->writef32(ctx.r[16] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[16] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(128), ctx.f[2]);
    g_mem->writef32(ctx.r[18] + uint32_t(4), ctx.f[3]);
    ctx.f[0] = g_mem->readf32(ctx.r[17] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[17] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[3] + uint32_t(4));
    g_mem->writef32(ctx.r[18] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[18] + uint32_t(8), ctx.f[1]);
    ctx.f[0] = g_mem->readf32(ctx.r[3] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[3] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(144));
    g_mem->writef32(ctx.r[19] + uint32_t(4), ctx.f[3]);
    g_mem->writef32(ctx.r[19] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[19] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[5] + uint32_t(144), ctx.f[2]);
    ctx.f[0] = g_mem->readf32(ctx.r[20] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[20] + uint32_t(4));
    ctx.f[2] = g_mem->readf32(ctx.r[20] + uint32_t(8));
    ctx.f[3] = g_mem->readf32(ctx.r[4] + uint32_t(160));
    g_mem->writef32(ctx.r[6] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[5] + uint32_t(160), ctx.f[3]);
    g_mem->writef32(ctx.r[6] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[6] + uint32_t(8), ctx.f[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(174)));
    ctx.f[0] = g_mem->readf32(ctx.r[7] + uint32_t(160));
    ctx.f[1] = g_mem->readf32(ctx.r[7] + uint32_t(164));
    ctx.f[2] = g_mem->readf32(ctx.r[7] + uint32_t(168));
    ctx.r[3] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(172)));
    ctx.r[6] = uint32_t(g_mem->read8(ctx.r[7] + uint32_t(173)));
    g_mem->write8(ctx.r[8] + uint32_t(174), uint8_t(ctx.r[2]));
    g_mem->writef32(ctx.r[8] + uint32_t(164), ctx.f[1]);
    g_mem->writef32(ctx.r[8] + uint32_t(168), ctx.f[2]);
    g_mem->writef32(ctx.r[8] + uint32_t(160), ctx.f[0]);
    g_mem->write8(ctx.r[8] + uint32_t(172), uint8_t(ctx.r[3]));
    g_mem->write8(ctx.r[8] + uint32_t(173), uint8_t(ctx.r[6]));
    ctx.f[0] = g_mem->readf32(ctx.r[4] + uint32_t(208));
    ctx.f[3] = g_mem->readf32(ctx.r[21] + uint32_t(12));
    ctx.f[4] = g_mem->readf32(ctx.r[21] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(208), ctx.f[0]);
    ctx.f[1] = g_mem->readf32(ctx.r[21] + uint32_t(8));
    ctx.f[2] = g_mem->readf32(ctx.r[4] + uint32_t(224));
    g_mem->writef32(ctx.r[22] + uint32_t(12), ctx.f[3]);
    g_mem->writef32(ctx.r[22] + uint32_t(8), ctx.f[1]);
    g_mem->writef32(ctx.r[22] + uint32_t(4), ctx.f[4]);
    ctx.f[0] = g_mem->readf32(ctx.r[23] + uint32_t(12));
    ctx.f[1] = g_mem->readf32(ctx.r[23] + uint32_t(4));
    g_mem->writef32(ctx.r[5] + uint32_t(224), ctx.f[2]);
    ctx.f[2] = g_mem->readf32(ctx.r[23] + uint32_t(8));
    g_mem->writef32(ctx.r[24] + uint32_t(12), ctx.f[0]);
    g_mem->writef32(ctx.r[24] + uint32_t(4), ctx.f[1]);
    g_mem->writef32(ctx.r[24] + uint32_t(8), ctx.f[2]);
    ctx.r[2] = uint32_t(g_mem->read8(ctx.r[4] + uint32_t(9)));
    ctx.r[23] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[22] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[21] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[20] = g_mem->read32(ctx.r[29] + uint32_t(16));
    ctx.r[19] = g_mem->read32(ctx.r[29] + uint32_t(12));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(8));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(4));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(0));
    ctx.r[29] = ctx.r[29] + uint32_t(32);
    { g_mem->write8(ctx.r[5] + uint32_t(9), uint8_t(ctx.r[2])); return; }
}

void sub_089ac870(PspCpuContext& ctx) {
    ctx.f[1] = g_mem->readf32(ctx.r[4] + uint32_t(204));
    ctx.f[0] = u32_to_f32(0u);
    ctx.fcr31 = (ctx.f[1] == ctx.f[0]) ? (ctx.fcr31 | (1u << 23)) : (ctx.fcr31 & ~(1u << 23));
    /* nop */
    { bool _take = ((ctx.fcr31 & (1u << 23)) != 0); ctx.r[2] = 0x08c00000u; if (_take) { goto L_089ac890; } }
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14948));
    ctx.f[0] = ctx.f[0] / ctx.f[1];
L_089ac890:;
    { /* nop */ return; }
}

void sub_089ac898(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[3] = ctx.r[4] + uint32_t(208);
    ctx.r[8] = ctx.r[4] + uint32_t(224);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6568);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(224), 0u); ctx.r[31] = 0x089ac8fcu; sub_08a72080(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write8(ctx.r[17] + uint32_t(8), uint8_t(0u)); if (_take) { goto L_089ac984; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(0u));
    ctx.r[4] = ctx.r[17] + uint32_t(256);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(0u));
    ctx.r[3] = f32_to_u32(ctx.f[1]);
    g_mem->write32(ctx.r[17] + uint32_t(240), 0u);
    ctx.r[2] = ctx.r[3] & 0x000fu;
    g_mem->write8(ctx.r[17] + uint32_t(9), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[17] + uint32_t(240);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14952));
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(256), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(286), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(276), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089ac984:;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(9), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[17] + uint32_t(240);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14952));
    g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(0u));
    ctx.r[4] = ctx.r[17] + uint32_t(256);
    g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(240), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(256), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(286), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(276), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}

void sub_089ac9f0(PspCpuContext& ctx) {
    ctx.r[29] = ctx.r[29] + uint32_t(-32);
    ctx.r[2] = 0u + uint32_t(1);
    g_mem->write32(ctx.r[29] + uint32_t(24), ctx.r[18]);
    ctx.r[3] = ctx.r[4] + uint32_t(208);
    ctx.r[8] = ctx.r[4] + uint32_t(224);
    g_mem->write32(ctx.r[29] + uint32_t(20), ctx.r[17]);
    ctx.r[17] = ctx.r[4] + 0u;
    ctx.r[18] = ctx.r[5] + 0u;
    g_mem->write32(ctx.r[29] + uint32_t(16), ctx.r[16]);
    ctx.r[16] = ctx.r[7] & 0x00ffu;
    g_mem->write32(ctx.r[29] + uint32_t(28), ctx.r[31]);
    g_mem->write16(ctx.r[4] + uint32_t(6), uint16_t(ctx.r[2]));
    ctx.r[2] = 0x08c10000u;
    ctx.r[2] = ctx.r[2] + uint32_t(6568);
    g_mem->write32(ctx.r[17] + uint32_t(0), ctx.r[2]);
    ctx.r[4] = ctx.r[4] + uint32_t(16);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(208), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[8] + uint32_t(8), 0u);
    { g_mem->write32(ctx.r[17] + uint32_t(224), 0u); ctx.r[31] = 0x089aca54u; sub_08a72080(ctx); }
    g_mem->write32(ctx.r[17] + uint32_t(180), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(184), 0u);
    { bool _take = (ctx.r[16] == 0u); g_mem->write8(ctx.r[17] + uint32_t(8), uint8_t(0u)); if (_take) { goto L_089acadc; } }
    ctx.f[0] = g_mem->readf32(ctx.r[18] + uint32_t(0));
    g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(0u));
    ctx.r[4] = ctx.r[17] + uint32_t(256);
    { int32_t t = int32_t(ctx.f[0]); ctx.f[1] = u32_to_f32(uint32_t(t)); }
    g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(0u));
    ctx.r[3] = f32_to_u32(ctx.f[1]);
    g_mem->write32(ctx.r[17] + uint32_t(240), 0u);
    ctx.r[2] = ctx.r[3] & 0x000fu;
    g_mem->write8(ctx.r[17] + uint32_t(9), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[17] + uint32_t(240);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14956));
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(256), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(286), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(276), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
L_089acadc:;
    ctx.r[2] = 0u + uint32_t(-1);
    g_mem->write8(ctx.r[17] + uint32_t(9), uint8_t(ctx.r[2]));
    ctx.r[2] = 0x08c00000u;
    ctx.r[3] = ctx.r[17] + uint32_t(240);
    ctx.f[0] = g_mem->readf32(ctx.r[2] + uint32_t(14956));
    g_mem->write16(ctx.r[17] + uint32_t(10), uint16_t(0u));
    ctx.r[4] = ctx.r[17] + uint32_t(256);
    g_mem->write16(ctx.r[17] + uint32_t(12), uint16_t(0u));
    g_mem->write32(ctx.r[17] + uint32_t(240), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(4), 0u);
    g_mem->writef32(ctx.r[29] + uint32_t(0), ctx.f[0]);
    ctx.r[2] = uint32_t(int32_t(int16_t(g_mem->read16(ctx.r[29] + uint32_t(2)))));
    g_mem->write32(ctx.r[3] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[3] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(4), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(12), 0u);
    g_mem->write32(ctx.r[4] + uint32_t(8), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(256), 0u);
    g_mem->write16(ctx.r[17] + uint32_t(286), uint16_t(ctx.r[2]));
    g_mem->write32(ctx.r[17] + uint32_t(272), 0u);
    g_mem->write32(ctx.r[17] + uint32_t(276), 0u);
    ctx.r[31] = g_mem->read32(ctx.r[29] + uint32_t(28));
    ctx.r[18] = g_mem->read32(ctx.r[29] + uint32_t(24));
    ctx.r[17] = g_mem->read32(ctx.r[29] + uint32_t(20));
    ctx.r[16] = g_mem->read32(ctx.r[29] + uint32_t(16));
    { ctx.r[29] = ctx.r[29] + uint32_t(32); return; }
}
